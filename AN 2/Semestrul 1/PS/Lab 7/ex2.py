import numpy as np
import matplotlib.pyplot as plt

nr_sim = 100000
np.random.seed(67)

def discreta(x, p, size):
    x = np.array(x)
    cum = np.cumsum(p)
    cum[-1] = 1
    u = np.random.random(size)
    return x[np.searchsorted(cum, u, side="right")]

def functie_masa_discreta(k, x, p):
    return p[k]

def plot_histogram(ax, data, ks, fm, title):
    edges = np.arange(ks[0], ks[-1] + 2) - 0.5
    ax.hist(data, bins=edges, density=True, alpha=0.6, label="simulare")
    ax.plot(ks, [fm(k) for k in ks], "ro-", ms=4, label="functie masa teoretica")
    ax.set_title(title)
    ax.set_xlabel("k")
    ax.legend()

x = [1, 3, 5, 8]
p = [0.1, 0.4, 0.3, 0.2]

fix, ax = plt.subplots(figsize=(7, 5))

d = discreta(x, p, nr_sim)
idx = np.searchsorted(x, d)
ks = list(range(len(x)))
plot_histogram(ax, idx, ks, lambda k : functie_masa_discreta(k, x, p), f"Discreta(x={x}, p={p})")
ax.set_xticks(ks)
ax.set_xticklabels(x)

plt.tight_layout()
plt.show()