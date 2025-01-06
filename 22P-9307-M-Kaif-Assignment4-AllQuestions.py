import numpy as np
import matplotlib.pyplot as p
import sympy as sp
import math

# Function to plot a given function
def plot_function(x, y, xl, yl, title):
    p.plot(x, y)
    p.xlabel(xl)
    p.ylabel(yl)
    p.title(title)
    p.show()

# Function for Monte Carlo integration and statistics
def montecarlo(func, b, a, d):
    area = 0
    results = []
    for _ in range(1000):
        dart_hits = 0
        for _ in range(d):
            x = np.random.uniform(b, a)
            y = np.random.uniform(0, func(x))
            if y <= func(x):
                dart_hits += 1
        area_estimate = (dart_hits / d) * (a - b) * func(x)
        area += area_estimate
        results.append(area_estimate)
    mean = np.mean(results)
    std_dev = np.std(results)
    return mean, std_dev

# Function to calculate the analytical solution
def analytical_integration(func, b, a):
    x = sp.symbols('x')
    integral = sp.integrate(func, (x, b, a))
    return integral.evalf()

# Function for plotting, integrating, and computing statistics
def plot_integrate_and_stats(func, b, a, analytical_func, title, d=10000):
    x = np.linspace(b, a, 100)
    y = func(x)
    plot_function(x, y, 'x', 'f(x)', title)

    analytical_solution = analytical_integration(analytical_func, b, a)
    print(f"Analytical solution: {analytical_solution}")

    mean, std_dev = montecarlo(func, b, a, d)
    print(f"Monte Carlo mean: {mean}")
    print(f"Monte Carlo standard deviation: {std_dev}")

    percentage_error = abs(mean - analytical_solution) / analytical_solution * 100
    print(f"Percentage error: {percentage_error}%")

# Define functions for the given questions
def function_1(x):
    return np.sqrt(np.sin(2 * x) + 1)

def function_2(x):
    return x ** 3

def function_3(x):
    return 2 * np.cos(x ** 2)

# Question 1: f(x) = sqrt(sin(2x) + 1)
plot_integrate_and_stats(function_1, 0, 2, sp.sqrt(sp.sin(2 * x) + 1), "f(x) = sqrt(sin(2x) + 1)")

# Question 2: f(x) = x^3
plot_integrate_and_stats(function_2, 2, 3, x ** 3, "f(x) = x^3")

# Question 3: f(x) = 2 * cos(x^2)
plot_integrate_and_stats(function_3, 2, 3, 2 * sp.cos(x ** 2), "f(x) = 2 * cos(x^2)")
