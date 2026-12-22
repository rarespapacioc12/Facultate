import numpy as np
from scipy.integrate import quad

np.random.seed(67)

epsilon = 1e-2
alpha = 0.05
numar_simulari = 1000
n_sim_var = 10**6

def valoare_exacta_a():
    val, _ = quad(lambda x : np.sin(1 / (x + 0.01)), 0, 1, limit = 500)
    return val

def valoare_exacta_b():
    val, _ = quad(np.sin, 0, np.pi / 2)
    return val

def valoare_exacta_c():
    val, _ = quad(lambda x : np.cos(x) * np.exp(-x), 0, np.inf)
    return val

probleme = {
    "a": dict(
        gen = lambda n: np.random.random(n),
        f = lambda x: np.sin(1 / (x + 0.01)),
        var_max = 1.0,
        exact = valoare_exacta_a()
    ),
    "b": dict(
        gen = lambda n: np.random.random(n) * np.pi / 2,
        f = lambda x : (np.pi / 2) * np.sin(x),
        var_max = (np.pi / 2) ** 2 / 4,
        exact = valoare_exacta_b()
    ),
    "c": dict(
        gen = lambda n: np.random.exponential(1.0, n),
        f = lambda x : np.cos(x),
        var_max = 1.0,
        exact = valoare_exacta_c()
    )
}

def n_cebasev(var, eps, alpha):
    return int(np.ceil(var / (alpha * eps ** 2)))

def proportie(gen, f, n, exact, nr_sim, eps):
    ok = 0
    for _ in range(nr_sim):
        Sn_bar = f(gen(n)).mean()
        ok += abs(Sn_bar - exact) < eps
    return ok / nr_sim

for nume, p in probleme.items():
    gen = p["gen"]
    f = p["f"]
    exact = p["exact"]

    print(f"\n{nume}: valoare exacta integrala = {exact:.6f}")

    n = n_cebasev(p["var_max"], epsilon, alpha)
    print(f"margine Var <= {p['var_max']:.4f} -> n = {n}")

    prop = proportie(gen, f, n, exact, numar_simulari, epsilon)
    print(f"proportie |Sn_bar - valoare integrala| < eps: {prop:.3f}")

    var = f(gen(n_sim_var)).var()
    n_nou = n_cebasev(var, epsilon, alpha)
    print(f"Varianta estimata = {var:.4f} => n = {n_nou}")

    prop_nou = proportie(gen, f, n_nou, exact, numar_simulari, epsilon)
    print(f"proportie |Sn_bar - valoare integrala| < eps: {prop_nou:.3f}")
    