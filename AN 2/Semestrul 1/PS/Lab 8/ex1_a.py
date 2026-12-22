import numpy as np
import matplotlib.pyplot as plt

nr_sim = 100000
np.random.seed(67)

def probabilitate(n, k):
    if k == 0:
        return 0

    return k / n * sum(1 / j for j in range(k, n))


def simulare(n, k, nr_sim):
    succese = 0

    for _ in range(nr_sim):
        apartamente = np.random.permutation(n) + 1
        minim = min(apartamente[:k])

        ales = None

        for j in range(k, n):
            if apartamente[j] < minim:
                ales = apartamente[j]
                break

        if ales is None:
            ales = apartamente[-1]

        if ales == 1:
            succese += 1

    return succese / nr_sim


n = 30

ks = np.arange(1, n)

p_teoretic = np.array([probabilitate(n, k) for k in ks])
p_simulat = np.array([simulare(n, k, nr_sim) for k in ks])

k_opt = ks[np.argmax(p_teoretic)]
p_opt = probabilitate(n, k_opt)

print(f"Numar apartamente {n}")
print(f"Pragul optim {k_opt}")
print(f"Probabilitate teoretica {p_opt}")
print(f"Probabilitate simulata {p_simulat[k_opt - 1]}")

fig, ax = plt.subplots(figsize=(9, 5))
ax.plot(ks, p_teoretic, "b-o", ms=4, label="Probabilitate teoretica")
ax.plot(ks, p_simulat, "r.", ms=6, label="Simulare")
ax.axvline(k_opt, color="green", linestyle="--", label=f"Prag optim k={k_opt}")
ax.set_title(f"{n} apartamente")
ax.set_xlabel("Numarul apartamente respinse(k)")
ax.set_ylabel("Probabilitatea de succes")

ax.set_xticks(ks)
ax.grid(alpha=0.3)
ax.legend()

plt.tight_layout()
plt.show()