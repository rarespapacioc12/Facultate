# exercitiul 1
# (a)

# def complement(x):
#     return 1 - x

# p_bug = 0.75
# p_accept_bugs = 0.05
# p_accept_no_bugs = 0.98

# p1 = p_bug * p_accept_bugs
# p2 = complement(p_bug) * p_accept_no_bugs
# pi = p1 / (p2 + p1)


# print(p1)
# print(p2)
# print(f"Probabilitatea ca acest cod sa aiba buguri fiind acceptat de alin este {pi * 100:.2f}%")

# p3 = complement(p_bug) * p_accept_no_bugs
# p4 = p_bug * p_accept_bugs

# print(f"Probabilitatea ca acest cod sa nu aiba buguri, fiind acceptat de alin este {100 * p3 / (p3 + p4):.2f}%")

# p5 = p_bug * complement(p_accept_bugs)
# p6 = complement(p_bug) * complement(p_accept_no_bugs)

# print(f"Probabilitatea ca acest cod sa aiba buguri, fiind respins de alin este {100 * p5 / (p5 + p6):.2f}%")

# p7 = complement(p_bug) * complement(p_accept_no_bugs)
# p8 = p_bug * complement(p_accept_bugs)

# print(f"Probabilitatea ca acest cod sa nu aiba buguri, fiind respins de alin este {100 * p7 / (p7 + p8):.2f}%")


# (b)

# simulare (i)

# import matplotlib.pyplot as plt
# import numpy as np

# n = 100000

# np.random.seed(67)

# has_bug = np.random.random(n) < 0.75
# random_total = np.random.random(n)
# acceptat = np.where(has_bug, random_total < 0.05, random_total < 0.98)

# bug_accept = np.cumsum(has_bug & acceptat)
# total_accept = np.cumsum(acceptat)

# ratio = bug_accept / np.maximum(total_accept, 1)

# valoare_teoretica = 0.1327

# print(f"Rezultat P(Bug|Acceptat): {bug_accept[-1]} din", end=" ")
# print(f"{total_accept[-1]} acceptate ({ratio[-1]:.4f})")

# print(f"Valoare teoretica: {valoare_teoretica:.4f}")

# plt.figure(figsize=(10,5))
# plt.plot(np.arange(1, n + 1), ratio, linewidth=0.8, label="Simulare")
# plt.axhline(valoare_teoretica, color="red", linestyle="--", label=f"Teoretic ({valoare_teoretica:.4f})")

# plt.xlim(0, n)
# plt.ylim(0, 0.3)
# plt.xlabel("Numar simulari")
# plt.ylabel("Procent P(Bug | Acceptat)")
# plt.title("Estimarea probabilitatii")
# plt.legend()
# plt.show()



# (ii)

# import matplotlib.pyplot as plt
# import numpy as np

# n = 100000
# np.random.seed(67)

# has_no_bug = np.random.random(n) < 0.25
# random_total = np.random.random(n)

# acceptat = np.where(has_no_bug, random_total < 0.98, random_total < 0.05)

# no_bug_accept = np.cumsum(has_no_bug & acceptat)
# total_accept = np.cumsum(acceptat)

# ratio = no_bug_accept / np.maximum(total_accept, 1)

# valoare_teoretica = 0.8673

# print(f"Rezultat P(Fara Bug | Acceptat): {no_bug_accept[-1]} din {total_accept[-1]} acceptate ({ratio[-1]:.4f})")
# print(f"Valoare teoretica: {valoare_teoretica:.4f}")

# plt.figure(figsize=(10, 5))
# plt.plot(np.arange(1, n + 1), ratio, linewidth=0.8, label="Simulare")
# plt.axhline(valoare_teoretica, color="red", linestyle="--", label=f"Teoretic ({valoare_teoretica:.4f})")

# plt.xlim(0, n)
# plt.ylim(0.7, 1)
# plt.xlabel("Numar simulari")
# plt.ylabel("Procent P(Fara Bug | Acceptat)")
# plt.title("Estimarea probabilitatii P(Fara Bug | Acceptat)")
# plt.legend()
# plt.grid(True, linestyle="--", alpha=0.5)
# plt.show()


# (iii)

# import matplotlib.pyplot as plt
# import numpy as np

# n = 100000
# np.random.seed(67)

# has_bug = np.random.random(n) < 0.75
# random_total = np.random.random(n)

# respins = np.where(has_bug, random_total < 0.95, random_total < 0.02)

# no_bug_accept = np.cumsum(has_bug & respins)
# total_accept = np.cumsum(respins)

# ratio = no_bug_accept / np.maximum(total_accept, 1)

# valoare_teoretica = 0.9927

# print(f"Rezultat P(Bug | Respins): {no_bug_accept[-1]} din {total_accept[-1]} respinse ({ratio[-1]:.4f})")
# print(f"Valoare teoretica: {valoare_teoretica:.4f}")

# plt.figure(figsize=(10, 5))
# plt.plot(np.arange(1, n + 1), ratio, linewidth=0.8, label="Simulare")
# plt.axhline(valoare_teoretica, color="red", linestyle="--", label=f"Teoretic ({valoare_teoretica:.4f})")

# plt.xlim(0, n)
# plt.ylim(0.9, 1)
# plt.xlabel("Numar simulari")
# plt.ylabel("Procent P(Bug | Respins)")
# plt.title("Estimarea probabilitatii P(Bug | Respins)")
# plt.legend()
# plt.grid(True, linestyle="--", alpha=0.5)
# plt.show()

import matplotlib.pyplot as plt
import numpy as np

n = 100000
np.random.seed(67)

has_no_bug = np.random.random(n) < 0.25
random_total = np.random.random(n)

respins = np.where(has_no_bug, random_total < 0.02, random_total < 0.95)

no_bug_accept = np.cumsum(has_no_bug & respins)
total_accept = np.cumsum(respins)

ratio = no_bug_accept / np.maximum(total_accept, 1)

valoare_teoretica = 0.0073

print(f"Rezultat P(Fara Bug | Respins): {no_bug_accept[-1]} din {total_accept[-1]} respinse ({ratio[-1]:.4f})")
print(f"Valoare teoretica: {valoare_teoretica:.4f}")

plt.figure(figsize=(10, 5))
plt.plot(np.arange(1, n + 1), ratio, linewidth=0.8, label="Simulare")
plt.axhline(valoare_teoretica, color="red", linestyle="--", label=f"Teoretic ({valoare_teoretica:.4f})")

plt.xlim(0, n)
plt.ylim(0, 0.1)
plt.xlabel("Numar simulari")
plt.ylabel("Procent P(Fara Bug | Respins)")
plt.title("Estimarea probabilitatii P(Fara Bug | Respins)")
plt.legend()
plt.grid(True, linestyle="--", alpha=0.5)
plt.show()



# Problema 2

# import numpy as np
# import matplotlib.pyplot as plt

# n = 200

# L = [0] * n 

# for i in range(3, n):
#     L[i] = 0.5 * L[i - 1] + 0.25 * L[i - 2] + 0.125 * L[i - 3] + 0.125

# for i in range(n):
#     print(f"n = {i}, atunci P(A_n) = {100 * L[i]}%")