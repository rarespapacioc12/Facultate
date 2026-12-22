# am 3 usi si deschid una

# import numpy as np
# import matplotlib.pyplot as plt

# np.random.seed(67)

# n = 10000

# rezultate = np.empty(n)
# castiguri = 0

# for i in range(n):
#     player_choice = np.random.randint(1, 4)
#     hidden = np.random.randint(1, 4)

#     optiuni = [d for d in (1, 2, 3) if d != player_choice and d != hidden]
#     opened = optiuni[np.random.randint(len(optiuni))]

#     final_choice = 6 - player_choice - opened

#     if final_choice == hidden:
#         castiguri += 1

#     rezultate[i] = castiguri / (i + 1)

# print(f"Castiguri: {castiguri} din {n} ({rezultate[-1]:.4f})")

# plt.figure(figsize=(10, 5))
# plt.plot(np.arange(1, n + 1), rezultate, linewidth=0.8)
# plt.axhline(2 / 3, color="red", linestyle="--", label="2/3")

# plt.xlim(0, n)
# plt.ylim(0, 1)
# plt.xlabel("Numar de simulari")
# plt.ylabel("Procent castiguri")
# plt.title("Monty Hall - strategia de schimbare a usii")
# plt.legend()
# plt.show()


# am n usi si deschid n - 2

# import numpy as np
# import matplotlib.pyplot as plt
# import random

# np.random.seed(67)

# n = 100

# rezultate = np.empty(n)
# castiguri = 0

# for i in range(n):
#     player_choice = np.random.randint(1, n + 1)
#     hidden = np.random.randint(1, n + 1)

#     optiuni = [d for d in range(1, n + 1) if d != player_choice and d != hidden]
#     opened = random.sample(optiuni, n - 2)

#     final_choice = n * (n + 1) // 2 - sum(opened) - player_choice

#     if final_choice == hidden:
#         castiguri += 1

#     rezultate[i] = castiguri / (i + 1)

# print(f"Castiguri: {castiguri} din {n} ({rezultate[-1]:.4f})")

# plt.figure(figsize=(10, 5))
# plt.plot(np.arange(1, n + 1), rezultate, linewidth=0.8)
# plt.axhline(1, color="red", linestyle="--", label="1")

# plt.xlim(0, n)
# plt.ylim(0.999, 1.001)
# plt.xlabel("Numar de simulari")
# plt.ylabel("Procent castiguri")
# plt.title("Monty Hall - strategia de schimbare a usii")
# plt.legend()
# plt.show()


import numpy as np
import matplotlib.pyplot as plt
import random

n, k = map(int, input().split())

sim = 10000

rezultate = np.empty(sim)
castiguri = 0

for i in range(sim):
    player_choice = np.random.randint(1, n + 1)
    hidden = np.random.randint(1, n + 1)

    optiuni = [d for d in range(1, n + 1) if d != player_choice and d != hidden]
    opened = set(random.sample(optiuni, k))

    ramase = [d for d in range(1, n + 1) if d != player_choice and d not in opened]
    final_choice = random.choice(ramase)

    if final_choice == hidden:
        castiguri += 1

    rezultate[i] = castiguri / (i + 1)

teoretic = (n - 1) / (n * (n - 1 - k))

print(f"Castiguri: {castiguri} din {sim} ({rezultate[-1]:.4f}), teoretic: {teoretic:.4f}")

plt.figure(figsize=(10, 5))
plt.plot(np.arange(1, sim + 1), rezultate, linewidth=0.8)
plt.axhline(teoretic, color="red", linestyle="--", label=f"{teoretic:.4f}")

plt.xlim(0, sim)
plt.ylim(0, 1)
plt.xlabel("Numar de simulari")
plt.ylabel("Procent castiguri")
plt.title("Monty Hall - n usi, k deschise, strategia de schimbare")
plt.legend()
plt.show()