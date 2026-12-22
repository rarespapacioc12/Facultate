import numpy as np
import matplotlib.pyplot as plt
from math import comb

nr_sim = 100000
np.random.seed(67)

def bernoulli(p, size):
    return (np.random.random(size) < p).astype(int)

def binomiala(n, p, size):
    return bernoulli(p, (size, n)).sum(axis=1)

def geometrica(p, size):
    if p == 1:
        return np.ones(size, dtype=int)
    u = np.random.random(size)
    return np.maximum(np.ceil(np.log(1 - u) / np.log(1 - p)), 1).astype(int)

def functie_masa_bernoulli(k, p):
    return p if k == 1 else 1 - p

def functie_masa_binomiala(k, n, p):
    return comb(n, k) * p ** k * (1 - p) ** (n - k)

def functie_masa_geometrica(k, p):
    return (1 - p) ** (k - 1) * p

def plot_histogram(ax, data, ks, fm, title):
    edges = np.arange(ks[0], ks[-1] + 2) - 0.5
    ax.hist(data, bins=edges, density=True, alpha=0.6, label="simulare")
    ax.plot(ks, [fm(k) for k in ks], "ro-", ms=4, label="functie masa teoretica")
    ax.set_title(title)
    ax.set_xlabel("k")
    ax.legend()


fig, axs = plt.subplots(2, 3, figsize=(15, 8))

# bernoulli
for ax, p in zip(axs[0, :1], [0.3]):
    d = bernoulli(p, nr_sim)
    plot_histogram(ax, d, [0, 1], lambda k : functie_masa_bernoulli(k, p), f"Bernoulli(p={p})")
    ax.set_xticks([0, 1])

# binomiala
for ax, (n, p) in zip(axs[0, 1:], [(10, 0.5), (30, 0.2)]):
    d = binomiala(n, p, nr_sim)
    plot_histogram(ax, d, list(range(n + 1)), lambda k : functie_masa_binomiala(k, n, p), f"Bin(n={n}, p={p})")

# geometrica
for ax, p in zip(axs[1], [0.5, 0.2, 0.05]):
    d = geometrica(p, nr_sim)
    kmax = int(np.percentile(d, 99.5))
    ks = list(range(1, kmax + 1))
    plot_histogram(ax, d[d <= kmax], ks, lambda k : functie_masa_geometrica(k, p), f"Geom(p={p})")

plt.tight_layout()
plt.show()