import numpy as np
import matplotlib.pyplot as plt

np.random.seed(67)

t = 2.0        
l = 1.0        
N = 1000000      

def probabilitate_teoretica(l, t):
    return 2 * l / (np.pi * t)

def simulare(n, l, t):
    theta = np.random.uniform(0, np.pi / 2, n)
    x = np.random.uniform(0, t / 2, n)

    intersectii = x <= (l / 2) * np.sin(theta)

    pN = np.cumsum(intersectii) / np.arange(1, n + 1)

    return intersectii, pN


p_exact = probabilitate_teoretica(l, t)
intersectii, pN = simulare(N, l, t)

print(f"Parametrii: t = {t}, l = {l}, N = {N}")
print("Probabilitatea teoretica p  =", p_exact)
print("Frecventa relativa simulata =", pN[-1])

nr_ace = 100

latime = 10.0
nr_linii = 4
inaltime = (nr_linii - 1) * t

cx = np.random.uniform(0, latime, nr_ace)
cy = np.random.uniform(0, inaltime, nr_ace)
phi = np.random.uniform(0, 2 * np.pi, nr_ace)

x1 = cx - (l / 2) * np.cos(phi)
x2 = cx + (l / 2) * np.cos(phi)
y1 = cy - (l / 2) * np.sin(phi)
y2 = cy + (l / 2) * np.sin(phi)

fig1, ax1 = plt.subplots(figsize=(10, 5))

for k in range(nr_linii):
    ax1.axhline(k * t, color="black", linewidth=1)

for i in range(nr_ace):
    atinge = np.floor(y1[i] / t) != np.floor(y2[i] / t)
    culoare = "red" if atinge else "steelblue"
    ax1.plot([x1[i], x2[i]], [y1[i], y2[i]], color=culoare, linewidth=1.5)

ax1.set_title(f"Primele {nr_ace} ace pe foaia dictando "
              f"(rosu = intersecteaza o linie)")
ax1.set_xlabel("x")
ax1.set_ylabel("y")
ax1.set_aspect("equal")
plt.tight_layout()

Ns = np.arange(1, N + 1)

fig2, ax2 = plt.subplots(figsize=(9, 5))
ax2.plot(Ns, pN, "b-", label="pN (frecventa relativa)")
ax2.axhline(p_exact, color="red", linestyle="--",
            label=f"p exact = {p_exact:.4f}")
ax2.set_title("Frecventa relativa a intersectiilor in functie de N")
ax2.set_xlabel("Numarul de aruncari (N)")
ax2.set_ylabel("pN")
ax2.set_xscale("log")
ax2.legend()
ax2.grid(alpha=0.3)

plt.tight_layout()
plt.show()
