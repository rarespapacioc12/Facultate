import numpy as np
import matplotlib.pyplot as plt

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
        plt.plot([x1, x2], [y1, y2], alpha=0.1, color='yellow')
        plt.pause(0.001)
    else:
        plt.plot([x1, x2], [y1, y2], alpha=0.1, color='magenta')
        plt.pause(0.001)

    print("Probabilitate: {:.4f}".format(count / (i + 1)))



# import numpy as np
# import matplotlib.pyplot as plt

# num_corzi = 10000
# count = 0
# probabilities = []

# for i in np.arange(num_corzi):
#     # aleg aleator o coarda, i.e. doua puncte pe cercul de raza 1
#     theta1 = np.random.random() * 2 * np.pi
#     theta2 = np.random.random() * 2 * np.pi
#     x1 = np.cos(theta1)
#     x2 = np.cos(theta2)
#     y1 = np.sin(theta1)
#     y2 = np.sin(theta2)

#     length = np.sqrt((x2 - x1)**2 + (y2 - y1) ** 2)
#     if length > np.sqrt(3):
#         count += 1

#     probabilities.append(count / (i + 1))

# plt.plot(np.arange(1, num_corzi + 1), probabilities)
# plt.axhline(y = 1/3, color='r', linestyle='--')
# plt.title('Evolutia probabilitatii')
# plt.grid(True)
# plt.show()

# import numpy as np
# import matplotlib.pyplot as plt

# num_corzi = 10000
# count = 0
# probabilities = []

# for i in np.arange(num_corzi):
#     # aleg aleator mijlocul corzii
#     r = np.random.random()
#     theta = np.random.random() * 2 * np.pi

#     x0 = r * np.cos(theta)
#     y0 = r * np.sin(theta)

#     theta1 = theta - np.arccos(r)
#     theta2 = theta + np.arccos(r)

#     x1 = np.cos(theta1)
#     y1 = np.sin(theta1)
#     x2 = np.cos(theta2)
#     y2 = np.sin(theta2)

#     length = np.sqrt((x2 - x1)**2 + (y2 - y1) ** 2)
#     if length > np.sqrt(3):
#         count += 1
#         plt.plot([x1, x2], [y1, y2], alpha=0.1, color='yellow')
#         plt.pause(0.001)
#     else:
#         plt.plot([x1, x2], [y1, y2], alpha=0.1, color='magenta')
#         plt.pause(0.001)

#     print("Probabilitate: {:.4f}".format(count / (i + 1)))