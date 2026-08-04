#############################################################
##########   Binary search -- Prime series   ##############


import numpy as np
import matplotlib.pyplot as plt
from scipy.optimize import curve_fit

datafile = 'binary_search.data'

#Define the quadratic function
def f(x, a, b):
    return a * (np.log(x)) + b

# Load data from the file
data = np.loadtxt(datafile, skiprows=1)
x_data = data[:, 0]
y_data = data[:, 1]
y_err = data[:, 2]

# Fit the quadratic function to the data
params, _ = curve_fit(f, x_data, y_data)

# Create the plot
plt.figure(figsize=(7, 4))
plt.title("Binary search -- Prime series")
plt.xlabel("N elements")
plt.ylabel("t [us]")
plt.xlim(30, 1001000)
plt.ylim(0, 2)
# Plot the data with errorbars
plt.errorbar(x_data, y_data, yerr=y_err, fmt='o', label="Prime integers")

# Plot the fit
x_fit = np.linspace(30, 1001000, 1000)
y_fit = f(x_fit, *params)
plt.plot(x_fit, y_fit, label="O(log(n))", color='r')

plt.legend()
plt.savefig('binary_search_plot.png', dpi=300)
plt.show()





##############################################################
###########   Selection sort -- Random series   ##############

import numpy as np
import matplotlib.pyplot as plt
from scipy.optimize import curve_fit

datafile = 'binary_search_tree.data'

# Define the quadratic function
def f(x, a, b):
    return a * (np.log(x)) + b

# Load data from the file
data = np.loadtxt(datafile, skiprows=1)
x_data = data[:, 0]
y_data = data[:, 1]
y_err = data[:, 2]

# Fit the quadratic function to the data
params, _ = curve_fit(f, x_data, y_data)

# Create the plot
plt.figure(figsize=(7, 4))
plt.title("Binary search tree -- Prime series")
plt.xlabel("N elements")
plt.ylabel("t [us]")
plt.xlim(30, 1010000)
plt.ylim(0, 1)


# Plot the data with errorbars
plt.errorbar(x_data, y_data, yerr=y_err, fmt='o', label="Prime integers")

# Plot the fit
x_fit = np.linspace(30, 1000000, 1000)
y_fit = f(x_fit, *params)
plt.plot(x_fit, y_fit, label="O(log(n))", color='r')

plt.legend()
plt.savefig('binary_search_tree_plot.png', dpi=300)
plt.show()


##############################################################
###########   Selection sort -- Constant series   ############
import numpy as np
import matplotlib.pyplot as plt
from scipy.optimize import curve_fit

datafile = 'hash_table.data'

# define the quadratic function
def f(x, a, b):
    return a * x + b

# load data from the file
data = np.loadtxt(datafile, skiprows=1)
x_data = data[:, 0]
y_data = data[:, 1]
y_err = data[:, 2]

# fit the quadratic function to the data
params, _ = curve_fit(f, x_data, y_data)

# create the plot
plt.figure(figsize=(7, 4))
plt.title("Hash table -- Prime series")
plt.xlabel("n elements")
plt.ylabel("t [us]")
plt.xlim(300, 1000000)
plt.ylim(0, 1)


# plot the data with errorbars
plt.errorbar(x_data, y_data, yerr=y_err, fmt='o', label="Prime integers")

# plot the fit
x_fit = np.linspace(300, 1000000, 1000)
y_fit = f(x_fit, *params)
plt.plot(x_fit, y_fit, label="o(1)",  color='r')

plt.legend()
plt.savefig('hash_table_plot.png', dpi=300)
plt.show()




##############################################################
###########  Selection sort -- Increasing series  ############
import numpy as np
import matplotlib.pyplot as plt
from scipy.optimize import curve_fit

datafile = 'sequential_search.data'

# Define the quadratic function
def f(x, a, b):
    return a * x + b

# Load data from the file
data = np.loadtxt(datafile, skiprows=1)
x_data = data[:, 0]
y_data = data[:, 1]
y_err = data[:, 2]

# Fit the quadratic function to the data
params, _ = curve_fit(f, x_data, y_data)

# Create the plot
plt.figure(figsize=(7, 4))
plt.title("Sequential search -- Prime series")
plt.xlabel("N elements")
plt.ylabel("t [us]")
plt.xlim(300, 1000000)

# Plot the data with errorbars
plt.errorbar(x_data, y_data, yerr=y_err, fmt='o', label="Prime integers")

# Plot the fit
x_fit = np.linspace(300, 1000000, 1000)
y_fit = f(x_fit, *params)
plt.plot(x_fit, y_fit, label="O(n)", color='r')

plt.legend()
plt.savefig('sequential_search_plot.png', dpi=300)
plt.show()

