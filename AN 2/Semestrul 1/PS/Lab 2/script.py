# varianta in care facem cu 1/2

# import numpy as np
# import matplotlib.pyplot as plt

# np.random.seed(67)

# n = 10000
# aruncari = 0
# capuri = 0

# rezultate = np.empty(n)

# for i in range(n):
#     res = np.random.randint(0, 2)
#     capuri += res
#     rezultate[i] = capuri / (i + 1)

# print(f"Cap: {capuri} din {n} ({rezultate[-1]:.4f})")

# plt.figure(figsize=(10, 5))
# plt.plot(np.arange(1, n + 1), rezultate, linewidth=0.8)
# plt.axhline(0.5, color="red", linestyle="--", label="0.5")

# plt.xlim(0, n)
# plt.ylim(0, 1)
# plt.xlabel("Numar de simulari")
# plt.ylabel("Procent aruncari cap")
# plt.title("Estimarea probabilitatii de a pica cap")
# plt.legend()
# plt.show()


# varianta in care vedem cum evolueaza 0.5 - P

# import time
# import numpy as np
# import matplotlib.pyplot as plt

# n = 1000000

# def version1():
#     start = time.time()
#     aruncari = 0
#     capuri = 0

#     rezultate = np.empty(n)

#     for i in range(n):
#         res = np.random.randint(0, 2)
#         capuri += res
#         rezultate[i] = (i + 1) / 2 - capuri
#     end = time.time()
#     res1 = end - start
#     print(f"Versiunea cu for normal: {res1:.4f}")
#     return res1

# def version2():
#     start = time.time()
#     aruncari = np.random.random(n) < 0.5
#     capuri = np.cumsum(aruncari)
#     raport = capuri / np.arange(1, n + 1)
#     end = time.time()
#     res2 = end - start
#     print(f"Versiunea cu vectorizare din numpy: {res2:.4f}")
#     return res2

# res1 = version1()
# res2 = version2()
# pct = res1 / res2 * 100

# print(f"Varianta 1 e cu {pct:.2f} % mai inceata")

# varianta cu tot array-ul generat

# import numpy as np
# import matplotlib.pyplot as plt

# n = 10000

# aruncari = np.random.random(n) < 0.5
# capuri = np.cumsum(aruncari)
# raport = capuri / np.arange(1, n + 1)

# print(f"Rezultat: {np.sum(capuri)} din {n} ({raport[-1]:.4f})")

# plt.figure(figsize=(10, 5))
# plt.plot(np.arange(1, n + 1), raport, linewidth=0.8)
# plt.axhline(0.5, color="red", linestyle="--", label="0.5")

# plt.xlim(0, n)
# plt.ylim(0, 1)
# plt.xlabel("Numar de simulari")
# plt.ylabel("Procent aruncari cap")
# plt.title("Estimarea probabilitatii de a pica cap")
# plt.legend()
# plt.show()

import numpy as np

n = 1000000

def arunca(mic, mare, p_mare):
    aux = np.random.random(n) < p_mare
    return mic + (mare - mic) * aux

rosu  = arunca(2, 5, 1/2)
verde = arunca(3, 6, 1/2)
negru = arunca(1, 4, 1/2)

print("verde > rosu :", np.mean(verde > rosu))  
print("negru > verde:", np.mean(negru > verde)) 
print("rosu  > negru:", np.mean(rosu  > negru)) 

print("rosu :", np.mean((rosu  > verde) & (rosu  > negru)))
print("verde:", np.mean((verde > rosu)  & (verde > negru)))
print("negru:", np.mean((negru > rosu)  & (negru > verde)))