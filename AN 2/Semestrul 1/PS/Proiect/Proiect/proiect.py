import numpy as np
import matplotlib.pyplot as plt

np.random.seed(67)

linii = []
for linie in open("tic-tac-toe.data"):
    linii.append(linie.strip().split(","))
date = np.array(linii)

X = date[:, :-1]
y = date[:, -1]
n, m = X.shape

perm = np.random.permutation(n)
X = X[perm]
y = y[perm]

prag = int(0.7 * n)
X_train = X[:prag]
y_train = y[:prag]
X_test = X[prag:]
y_test = y[prag:]
nt = y_test.size

clase = np.unique(y_train)

prior = {}
for c in clase:
    prior[c] = np.mean(y_train == c)


def antrenare_naiv():
    model = {}
    for i in range(m):
        valori = np.unique(X_train[:, i])
        for c in clase:
            col = X_train[y_train == c, i]
            prob = {}
            for v in valori:
                prob[v] = np.sum(col == v) / col.size
            model[(i, c)] = prob
    return model


def deviatie(a, b):
    total = 0.0
    for c in clase:
        masca = y_train == c
        A = X_train[masca, a]
        B = X_train[masca, b]
        nc = A.size
        comun = {}
        ca = {}
        cb = {}
        for u, v in zip(A, B):
            comun[(u, v)] = comun.get((u, v), 0) + 1
            ca[u] = ca.get(u, 0) + 1
            cb[v] = cb.get(v, 0) + 1
        s = 0.0
        for u in ca:
            for v in cb:
                p = comun.get((u, v), 0) / nc
                s += abs(p - (ca[u] / nc) * (cb[v] / nc))
        total += (nc / n) * s
    return total


def alege_pereche():
    cea_mai_buna = None
    maxim = -1
    for a in range(m):
        for b in range(a + 1, m):
            d = deviatie(a, b)
            if d > maxim:
                maxim = d
                cea_mai_buna = (a, b)
    return cea_mai_buna


def antrenare_nenaiv(a, b):
    model = antrenare_naiv()
    cond = {}
    for c in clase:
        masca = y_train == c
        for va in np.unique(X_train[masca, a]):
            col = X_train[(X_train[:, a] == va) & masca, b]
            prob = {}
            for w in np.unique(col):
                prob[w] = np.sum(col == w) / col.size
            cond[(c, va)] = prob
    return model, cond


def prezice_naiv(x, model):
    rez = None
    maxim = -1.0
    for c in clase:
        scor = prior[c]
        for i in range(m):
            scor *= model[(i, c)].get(x[i], 0.0)
        if scor > maxim:
            maxim = scor
            rez = c
    return rez


def prezice_nenaiv(x, model, cond, a, b):
    rez = None
    maxim = -1.0
    for c in clase:
        scor = prior[c]
        for i in range(m):
            if i == b and (c, x[a]) in cond:
                prob = cond[(c, x[a])]
            else:
                prob = model[(i, c)]
            scor *= prob.get(x[i], 0.0)
        if scor > maxim:
            maxim = scor
            rez = c
    return rez


model = antrenare_naiv()
a, b = alege_pereche()
model_n, cond = antrenare_nenaiv(a, b)

rezultate_naiv = np.empty(nt)
rezultate_nenaiv = np.empty(nt)
corecte_naiv = 0
corecte_nenaiv = 0

for i in range(nt):
    if prezice_naiv(X_test[i], model) == y_test[i]:
        corecte_naiv += 1
    if prezice_nenaiv(X_test[i], model_n, cond, a, b) == y_test[i]:
        corecte_nenaiv += 1
    rezultate_naiv[i] = corecte_naiv / (i + 1)
    rezultate_nenaiv[i] = corecte_nenaiv / (i + 1)

acc_naiv = rezultate_naiv[-1]
acc_nenaiv = rezultate_nenaiv[-1]

print(f"Pereche aleasa: casutele {a} si {b}")
print(f"Acuratete naiv:   {acc_naiv:.4f}")
print(f"Acuratete nenaiv: {acc_nenaiv:.4f}")
print(f"Greseli naiv:   {nt - corecte_naiv} din {nt}")
print(f"Greseli nenaiv: {nt - corecte_nenaiv} din {nt}")

plt.figure(figsize=(10, 5))
plt.plot(np.arange(1, nt + 1), rezultate_naiv, linewidth=1.5, color="royalblue", label="Naiv")
plt.plot(np.arange(1, nt + 1), rezultate_nenaiv, linewidth=1.5, color="darkorange", label="nenaiv")
plt.axhline(acc_naiv, color="navy", linestyle="--", label=f"{acc_naiv:.4f}")
plt.axhline(acc_nenaiv, color="saddlebrown", linestyle="--", label=f"{acc_nenaiv:.4f}")

plt.xlim(0, nt)
plt.ylim(0, 1)
plt.xlabel("Numar de table testate")
plt.ylabel("Acuratete")
plt.title("Clasificatori bayesieni - naiv vs nenaiv")
plt.legend()
plt.savefig("acuratete.png", dpi=150, bbox_inches="tight")
plt.show()