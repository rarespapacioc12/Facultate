# import numpy as np
# import matplotlib.pyplot as plt

# marfa = 10000
# bani_la_saltea = 3000
# asigurare = 800

# bani_total = np.array([marfa + bani_la_saltea, bani_la_saltea])
# prob = np.array([0.95, 0.05])

# def medie(valori, p):
#     return np.sum(p * valori)

# def bev(valori, p):
#     return np.exp(np.sum(p * np.log(valori)))

# def bisectie(f, a, b, epsilon = 1e-12):
#     while b - a > epsilon:
#         m = (a + b) / 2
#         if f(a) * f(m) <= 0:
#             b = m
#         else:
#             a = m
#     return (a + b) / 2

# bani_asig = np.array([marfa + bani_la_saltea - asigurare])
# prob_asig = np.array([1.0])

# print("Media aritmetica")
# print(f"fara asigurare: {medie(bani_total, prob):.2f}")
# print(f"cu asigurare: {medie(bani_asig, prob_asig):.2f}")

# print("Media geometrica")
# print(f"fara asigurare: {bev(bani_total, prob):.2f}")
# print(f"cu asigurare: {bev(bani_asig, prob_asig):.2f}")

# def f_aritm(c):
#     return medie(np.array([marfa + bani_la_saltea - c]), prob_asig) - medie(bani_total, prob)

# def f_geom(c):
#     return bev(np.array([marfa + bani_la_saltea - c]), prob_asig) - bev(bani_total, prob)

# print(f"pret maxim(aritmetica): {bisectie(f_aritm, 0, marfa):.2f}")
# print(f"pret maxim(geometrica): {bisectie(f_geom, 0, marfa):.2f}")

# preturi = np.linspace(0, 1500, 200)
# plt.figure(figsize=(10, 5))
# plt.plot(preturi, [f_aritm(c) for c in preturi], label="medie aritmetica")
# plt.plot(preturi, [f_geom(c) for c in preturi], label="medie geometrica")
# plt.axhline(0, color="red", linestyle="--")
# plt.axvline(asigurare, color="green", linestyle="--", label="pret real (800)")
# plt.xlabel("pret asigurare")
# plt.ylabel("bani cu asigurare - bani fara asigurare")
# plt.title("Negustorul din Sankt Petersburg")
# plt.legend()
# plt.grid(True)
# plt.show()

import numpy as np
import matplotlib.pyplot as plt

rezultate = np.array([0.5, 0.05, -0.5])
prob = np.array([1/6, 4/6, 1/6])
n = 300
rulari = 1000

def medie(valori, p):
    return np.sum(p * valori)

def bev(valori, p):
    return np.exp(np.sum(p * np.log(valori)))

def simuleaza(fractie):
    r = np.random.choice(rezultate, size = (rulari, n), p = prob)
    factori = 1 + fractie * r
    bani = np.cumprod(factori, axis = 1)
    return factori, bani

def calculeaza_rez(fractie):
    factori, bani = simuleaza(fractie)
    finale = bani[:, -1]
    print(f"teoretic: E[factor]={medie(1 + fractie*rezultate, prob):.4f}")
    print(f"BEV[factor]={bev(1 + fractie*rezultate, prob):.4f}")
    print(f"simulare: medie aritmetica={factori.mean():.4f}")
    print(f"medie geometrica={np.exp(np.mean(np.log(factori))):.4f}")
    print(f"avere finala (mediana din {rulari} rulari, pornind de la 1): {np.median(finale):.6f}")
    print(f"rulari cu avere finala < 1: {np.mean(finale < 1) * 100:.1f}%")
    return bani

print("Cerinta (a): f = 1")
res_a = calculeaza_rez(1)
print("Cerinta(b): f = 0.4")
res_b = calculeaza_rez(0.4)

fig, axs = plt.subplots(2, 1, figsize=(10, 9))
for ax, bani, fractie in zip(axs, [res_a, res_b], [1, 0.4]):
    ax.plot(bani.T, color="blue", alpha=0.05)
    ax.plot(np.median(bani, axis=0), color="red", label="mediana")
    ax.axhline(1, color="black", linestyle="--")
    ax.set_yscale("log")
    ax.set_xlabel("pariu")
    ax.set_ylabel("bani (scara log)")
    ax.set_title(f"evolutia banilor, f = {fractie} ({rulari} rulari)")
    ax.legend()
    ax.grid(True)
plt.tight_layout()
plt.show()