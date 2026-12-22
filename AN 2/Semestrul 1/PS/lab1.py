import numpy as np
import matplotlib.pyplot as plt

# def draw_circle_and_triangle(ax):
#     """
#     Deseneaza un cerc de raza 1 si triunghiul echilateral inscris in el, a carui varfuri sunt definite folosind coordonate polare.
#     """
#     # Deseneaza cercul ca un petic (patch) aplicat axelor figurii curente
#     circle = plt.Circle((0, 0), 1, color='white', fill=False)
#     ax.add_patch(circle)

#     # Deseneaza cele trei laturi ale triunghiului ce unesc varfurile acestuia reprezentate in coordonate polare
#     plt.plot([np.cos(-np.pi/6), np.cos(np.pi/2)],
#              [np.sin(-np.pi/6), np.sin(np.pi/2)], color='green')
#     plt.plot([np.cos(7 * np.pi/6), np.cos(np.pi/2)],
#              [np.sin(7 * np.pi/6), np.sin(np.pi/2)], color='green')
#     plt.plot([np.cos(-np.pi/6), np.cos(7 * np.pi/6)],
#              [np.sin(-np.pi/6), np.sin(7 * np.pi/6)], color='green')


# # Initializare desen
# plt.style.use('dark_background') # Dark mode pentru o vizualizare mai buna
# ax = plt.gca() # Initializarea sistemului de coordonate al figurii (axes, de aici denumirea comuna de ax) cu ajutorul caruia vom construi orice grafic
# ax.set_aspect('equal', 'box') # Vom reprezenta tot timpul axele de aceleasi dimensiune
# ax.set_xlim((-1, 1)) # Intervalul pentru x pe axa Ox
# ax.set_ylim((-1, 1)) # Intervalul pentru y pe axa Oy
# draw_circle_and_triangle(ax) # Functie care ne deseneaza cercul si triunghiul din problema lui Bertrand


num_corzi = 10000
count = 0
probabilities = []

for i in np.arange(num_corzi):
    # aleg aleator o coarda, i.e. doua puncte pe cercul de raza 1
    theta1 = np.random.random() * 2 * np.pi
    theta2 = np.random.random() * 2 * np.pi
    x1 = np.cos(theta1)
    x2 = np.cos(theta2)
    y1 = np.sin(theta1)
    y2 = np.sin(theta2)

    length = np.sqrt((x2 - x1)**2 + (y2 - y1) ** 2)
    if length > np.sqrt(3):
        count += 1
        # plt.plot([x1, x2], [y1, y2], alpha=0.1, color='yellow')
        # plt.pause(0.001)
    # else:
        # plt.plot([x1, x2], [y1, y2], alpha=0.1, color='magenta')
        # plt.pause(0.001)

    probabilities.append(count / (i + 1))

plt.plot(np.arange(1, num_corzi + 1), probabilities)
plt.axhline(y = 1/3, color='r', linestyle='--')
plt.title('Evolutia probabilitatii')
plt.grid(True)












# A doua metoda de simulare
# num_chords = 10000
# count = 0
# for k in range(num_chords):
#     theta = np.random.random() * 2 * np.pi
#     r = np.random.random()
#     x0 = r * np.cos(theta)
#     y0 = r * np.sin(theta)
#     phi = np.arccos(r)
#     x = [np.cos(phi + theta), np.cos(-phi + theta)]
#     y = [np.sin(phi + theta), np.sin(-phi + theta)]
#     length = np.sqrt((x[1] - x[0])**2 + (y[1] - y[0])**2)
#     if length > np.sqrt(3):
#         count += 1
#         if k < 1000:  # only plot the first 1000 chords
#             plt.plot(x, y, color='yellow', alpha=0.1)
#             plt.pause(0.001)
#     else:
#         if k < 1000:  # only plot the first 1000 chords
#             plt.plot(x, y, color='magenta', alpha=0.1)
#             plt.pause(0.001)
#     print("Probability = {:.4f}".format(count / (k + 1)))  # Display probability after each simulation


# A treia metoda de simulare
# num_chords = 10000
# count = 0
# for k in range(num_chords):
#     # Equivalent to:
#     # theta = np.random.random() * 2 * np.pi
#     # r = np.sqrt(np.random.random())  # sqrt for uniform distribution in disk
#     x0 = (np.random.random() - 0.5) * 2  # coordonata x a punctului de mijloc
#     y0 = (np.random.random() - 0.5) * 2  # coordonata y a punctului de mijloc
#     while x0**2 + y0**2 > 1:  # punctul trebuie sa fie in interiorul cercului
#         x0 = (np.random.random() - 0.5) * 2
#         y0 = (np.random.random() - 0.5) * 2
#     r = np.sqrt(x0**2 + y0**2)
#     theta = np.arctan2(y0, x0)
#     phi = np.arccos(r)
#     x = [np.cos(phi + theta), np.cos(-phi + theta)]
#     y = [np.sin(phi + theta), np.sin(-phi + theta)]
#     length = np.sqrt((x[1] - x[0])**2 + (y[1] - y[0])**2)
#     if length > np.sqrt(3):
#         count += 1
#         if k < 1000:  # only plot the first 1000 chords
#             plt.plot(x, y, color='yellow', alpha=0.1)
#             plt.pause(0.001)
#     else:
#         if k < 1000:  # only plot the first 1000 chords
#             plt.plot(x, y, color='magenta', alpha=0.1)
#             plt.pause(0.001)
#     print("Probability = {:.4f}".format(count / (k + 1)))  # Display probability after each simulation

plt.show()