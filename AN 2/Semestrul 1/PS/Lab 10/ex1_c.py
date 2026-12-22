import numpy as np
import matplotlib.pyplot as plt

np.random.seed(67)

# Parametrii foii dictando
t = 2.0        # distanta dintre linii
l = 1.0        # lungimea acului (l <= t)
N = 50000      # numarul de aruncari simulate


# Simularea de la (b): intersectie daca x <= (l/2) * sin(theta),
# cu theta ~ Uniform(0, pi/2) si x ~ Uniform(0, t/2).
def simulare(n, l, t):
    theta = np.random.uniform(0, np.pi / 2, n)
    x = np.random.uniform(0, t / 2, n)

    intersectii = x <= (l / 2) * np.sin(theta)
    pN = np.cumsum(intersectii) / np.arange(1, n + 1)

    return pN


# (c) Din (a) stim p = 2*l/(pi*t). De aici scoatem pi:
#         pi = 2*l / (t*p)
#     Inlocuind p cu frecventa relativa pN de la (b) obtinem o aproximare
#     a lui pi:
#         piN = 2*l / (t*pN)
def aproximeaza_pi(pN, l, t):
    # unde inca nu am avut nicio intersectie (pN = 0) lasam valoarea nedefinita
    return np.where(pN > 0, 2 * l / (t * np.where(pN > 0, pN, 1)), np.nan)


pN = simulare(N, l, t)
piN = aproximeaza_pi(pN, l, t)

print(f"Parametrii: t = {t}, l = {l}, N = {N}")
print("(c) Aproximarea lui pi  piN =", piN[-1])
print("    Valoarea reala      pi  =", np.pi)


# -------------------------------------------------------------------------
# piN in functie de N, comparat cu valoarea reala a lui pi
# -------------------------------------------------------------------------
Ns = np.arange(1, N + 1)

fig, ax = plt.subplots(figsize=(9, 5))
ax.plot(Ns, piN, "b-", label="piN (aproximare)")
ax.axhline(np.pi, color="red", linestyle="--", label=f"pi = {np.pi:.4f}")
ax.set_title("Aproximarea lui pi din frecventa relativa")
ax.set_xlabel("Numarul de aruncari (N)")
ax.set_ylabel("piN")
ax.set_xscale("log")
ax.set_ylim(np.pi - 1, np.pi + 1)
ax.legend()
ax.grid(alpha=0.3)

plt.tight_layout()
plt.show()
