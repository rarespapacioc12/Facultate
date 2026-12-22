import numpy as np

# Parametrii foii dictando
t = 2.0        # distanta dintre linii
l = 1.0        # lungimea acului (l <= t)


# (a) Probabilitatea teoretica ca acul sa intersecteze o linie
#
# Modelam o aruncare prin:
#   x     = distanta de la centrul acului pana la cea mai apropiata linie,
#           uniforma pe [0, t/2]
#   theta = unghiul acului fata de linii, uniform pe [0, pi/2]
#
# Acul atinge o linie daca jumatate din proiectia lui pe verticala
# depaseste distanta x, adica:   x <= (l/2) * sin(theta)
#
# p = P(x <= (l/2) sin(theta))
#   = (2/t) * integral_0^{pi/2} (l/2) sin(theta) * (2/pi) d(theta)
#   = 2 * l / (pi * t)
def probabilitate_teoretica(l, t):
    return 2 * l / (np.pi * t)


p_exact = probabilitate_teoretica(l, t)

print(f"Parametrii: t = {t}, l = {l}")
print("(a) Probabilitatea teoretica p = 2*l/(pi*t) =", p_exact)
