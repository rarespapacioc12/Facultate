import numpy as np
import matplotlib.pyplot as plt

np.random.seed(67)

# Parametrii foii dictando
t = 2.0        # distanta dintre linii
l = 1.0        # lungimea acului (l <= t)
N = 50000      # numarul de aruncari simulate


# (d) La (b) si (c) directia acului s-a generat cu theta ~ Uniform(0, pi/2),
#     deci am folosit pi ca sa aproximam pi (un pic circular).
#
#     Generam directia FARA pi, prin metoda respingerii:
#       - aruncam un punct (a, b) uniform in patratul [0,1] x [0,1]
#       - il pastram doar daca este in sfertul de disc (a^2 + b^2 <= 1)
#       - atunci unghiul fata de orizontala este uniform pe [0, pi/2], deci
#             sin(theta) = b / sqrt(a^2 + b^2)
#     Nicaieri nu apare valoarea lui pi.
def genereaza_sin_fara_pi(n):
    rezultat = np.empty(n)
    scrise = 0

    while scrise < n:
        a = np.random.uniform(0, 1, n)
        b = np.random.uniform(0, 1, n)
        masca = a ** 2 + b ** 2 <= 1

        a = a[masca]
        b = b[masca]

        k = min(len(a), n - scrise)
        rezultat[scrise:scrise + k] = b[:k] / np.sqrt(a[:k] ** 2 + b[:k] ** 2)
        scrise += k

    return rezultat


def simulare(n, l, t):
    sin_theta = genereaza_sin_fara_pi(n)
    x = np.random.uniform(0, t / 2, n)

    intersectii = x <= (l / 2) * sin_theta
    pN = np.cumsum(intersectii) / np.arange(1, n + 1)

    return pN


# aproximarea lui pi, la fel ca la (c): piN = 2*l / (t*pN)
def aproximeaza_pi(pN, l, t):
    return np.where(pN > 0, 2 * l / (t * np.where(pN > 0, pN, 1)), np.nan)


pN = simulare(N, l, t)
piN = aproximeaza_pi(pN, l, t)

print(f"Parametrii: t = {t}, l = {l}, N = {N}")
print("(d) Aproximarea lui pi fara a folosi pi  piN =", piN[-1])
print("    Valoarea reala                       pi  =", np.pi)


# -------------------------------------------------------------------------
# piN in functie de N, comparat cu valoarea reala a lui pi
# -------------------------------------------------------------------------
Ns = np.arange(1, N + 1)

fig, ax = plt.subplots(figsize=(9, 5))
ax.plot(Ns, piN, "g-", label="piN (directie fara pi)")
ax.axhline(np.pi, color="red", linestyle="--", label=f"pi = {np.pi:.4f}")
ax.set_title("Aproximarea lui pi cu directia generata fara pi")
ax.set_xlabel("Numarul de aruncari (N)")
ax.set_ylabel("piN")
ax.set_xscale("log")
ax.set_ylim(np.pi - 1, np.pi + 1)
ax.legend()
ax.grid(alpha=0.3)

plt.tight_layout()
plt.show()
