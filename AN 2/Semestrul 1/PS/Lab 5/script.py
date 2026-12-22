# ex 1

# import numpy as np
# import matplotlib.pyplot as plt

# p = 1 / 6
# w = 10000
# target = 10 * w
# sims = 10000
# prices = [1, 2, 3, 4, 5, 10, 15, 20, 50, 100]

# def play(price_per_game):
#     wealth = w
#     while price_per_game <= wealth < target:
#         wealth -= price_per_game
#         prize = 1
#         while np.random.random() > p:
#             prize *= 2
#         wealth += prize
#     return wealth < price_per_game

# rezultate = []

# for c in prices:
#     faliment = sum(play(c) for i in range(sims))
#     rezultate.append(faliment / sims)
#     print(f"c = {c:>2}: P(faliment) = {faliment / sims:.4f}")

# plt.figure(figsize=(10, 5))
# plt.plot(prices, rezultate, marker="o")
# plt.xlabel("Pretul pe joc")
# plt.ylabel("P(faliment)")
# plt.title("Probabilitatea de faliment")
# plt.ylim(0, 0.001)
# plt.grid(True)
# plt.show()

import numpy as np
import matplotlib.pyplot as plt

castiguri = np.array([1, 2, 6, 22, 200, 1000000])
w = 100000
target = 10 * w
sims = 10000

def bev(valori):
    return np.exp(np.mean(np.log(valori)))

def play(price_per_game):
    wealth = w
    while price_per_game <= wealth < target:
        wealth -= price_per_game
        wealth += np.random.choice(castiguri)
    return wealth < price_per_game

def bisectie(f, a, b, eps=1e-12):
    while b - a > eps:
        m = (a + b) / 2
        if f(a) * f(m) <= 0:
            b = m
        else:
            a = m
    return (a + b) / 2

# (a)

bev_x = bev(castiguri)
print("Cerinta (a)")
print(f"E[x] = {castiguri.mean():.4f}")
print(f"BEV[x] = {bev_x:.4f}")

for c in [50000, bev_x]:
    faliment = sum(play(c) for i in range(sims))
    print(f"c = {c:>10.2f}: P(faliment) = {faliment / sims:.4f}")

def f(alpha):
    return bev((1 - alpha) * w + castiguri) - w

alpha = bisectie(f, 0, 1)
print("Cerinta (b)")
print(f"alpha = {alpha:.4f} plateste {alpha * w:.2f} ruble pt joc")

alphas = np.linspace(0, 1, 200)
plt.figure(figsize=(10, 5))
plt.plot(alphas, [f(a) for a in alphas])
plt.axhline(0, color="red", linestyle="--")
plt.axvline(alpha, color="green", linestyle="--")
plt.xlabel("alpha")
plt.ylabel("BEV[(1 - alpha) * w + X] - w")
plt.title("Sankt petersburg simplificat")
plt.legend()
plt.grid(True)
plt.show()