
import numpy as np
import matplotlib.pyplot as plt

nr_sim = 100000
np.random.seed(67)

def probabilitate(n, k):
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


# Valorile lui n
ns = np.arange(2, 101)

k_optime = []
p_teoretice = []
p_simulate = []

for n in ns:
    ks = np.arange(1, n)

    # Determinam pragul optim
    p = np.array([probabilitate(n, k) for k in ks])
    k_opt = ks[np.argmax(p)]

    k_optime.append(k_opt)
    p_teoretice.append(probabilitate(n, k_opt))
    p_simulate.append(simulare(n, k_opt, nr_sim))


k_optime = np.array(k_optime)
p_teoretice = np.array(p_teoretice)
p_simulate = np.array(p_simulate)


fig, ax = plt.subplots(1, 2, figsize=(13, 5))

ax[0].plot(ns, p_teoretice, "b-", label="Teoretic")
ax[0].plot(ns, p_simulate, "r.", label="Simulare")
ax[0].axhline(1 / np.e, color="green", linestyle="--",
              label="Limita 1/e")

ax[0].set_title("Probabilitatea optima in functie de n")
ax[0].set_xlabel("Numarul de apartamente (n)")
ax[0].set_ylabel("Probabilitatea de succes")
ax[0].legend()
ax[0].grid(alpha=0.3)


ax[1].plot(ns, k_optime / ns, "b-", label="k optim / n")
ax[1].axhline(1 / np.e, color="red", linestyle="--",
              label="Limita 1/e")

ax[1].set_title("Proportia optima de apartamente respinse")
ax[1].set_xlabel("Numarul de apartamente (n)")
ax[1].set_ylabel("k optim / n")
ax[1].legend()
ax[1].grid(alpha=0.3)

plt.tight_layout()
plt.show()


print("Limita teoretica:", 1 / np.e)
print("Pentru n =", ns[-1])
print("k optim =", k_optime[-1])
print("k optim / n =", k_optime[-1] / ns[-1])
print("Probabilitate teoretica =", p_teoretice[-1])
print("Probabilitate simulata =", p_simulate[-1])
