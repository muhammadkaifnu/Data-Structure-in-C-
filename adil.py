import numpy as np
import matplotlib.pyplot as plt
import sympy as sp
import math
x = np.linspace(0, 2, 100)
y = np.sqrt(np.sin(2 * x) + 1)

plt.figure(1)
plt.plot(x, y)
plt.xlabel('x')
plt.ylabel('f(x)')
plt.title('f(x) = sqrt(sin(2x) + 1)')
plt.show()
def monte_carlo_area_q1(num_darts):
    area = 0
    for _ in range(num_darts):
        x = np.random.uniform(0, 2)
        y = np.random.uniform(0, math.sqrt(2))
        if y <= np.sqrt(np.sin(2 * x) + 1):
            area += 1
    area = area / num_darts * 2 * math.sqrt(2)
    return area
def monte_carlo_stats_q1(num_darts):
    results = []
    for _ in range(1000):
        result = monte_carlo_area_q1(num_darts)
        results.append(result)
    mean = np.mean(results)
    std_dev = np.std(results)
    return mean, std_dev
x = sp.symbols('x')
f = sp.sqrt(sp.sin(2 * x) + 1)
area_q1 = sp.integrate(f, (x, 0, 2))
#print(f"\nQuestion 1: Analytical solution: {area_q1}")
mean, std_dev = monte_carlo_stats_q1(10000)
print(f"Monte Carlo mean: {mean}")
print(f"Monte Carlo standard deviation: {std_dev}")

analytical_solution = area_q1.evalf()
percentage_error = abs(mean - analytical_solution) / analytical_solution * 100
print(f"Percentage error: {percentage_error}%")
x = np.linspace(2, 3, 100)
y = x ** 3

plt.figure(2)
plt.plot(x, y)
plt.xlabel('x')
plt.ylabel('f(x)')
plt.title('f(x) = x^3')
plt.show()
def monte_carlo_area_q2(num_darts):
    area = 0
    for _ in range(num_darts):
        x = np.random.uniform(2, 3)
        y = np.random.uniform(0, 27)
        if y <= x ** 3:
            area += 1
    area = area / num_darts * 27
    return area
def monte_carlo_stats_q2(num_darts):
    results = []
    for _ in range(1000):
        result = monte_carlo_area_q2(num_darts)
        results.append(result)
    mean = np.mean(results)
    std_dev = np.std(results)
    return mean, std_dev
x = sp.symbols('x')
f = x ** 3
area_q2 = sp.integrate(f, (x, 2, 3))
#print(f"\nQuestion 2: Analytical solution: {area_q2}")
mean, std_dev = monte_carlo_stats_q2(10000)
print(f"Monte Carlo mean: {mean}")
print(f"Monte Carlo standard deviation: {std_dev}")

analytical_solution = area_q2.evalf()
percentage_error = abs(mean - analytical_solution) / analytical_solution * 100
print(f"Percentage error: {percentage_error}%")
x = np.linspace(2, 3, 100)
y = 2 * np.cos(x ** 2)

plt.figure(3)
plt.plot(x, y)
plt.xlabel('x')
plt.ylabel('f(x)')
plt.title('f(x) = 2 * cos(x^2)')
plt.show()
def monte_carlo_area_q3(num_darts):
    area = 0
    for _ in range(num_darts):
        x = np.random.uniform(2, 3)
        y = np.random.uniform(-2, 2)
        if abs(y) <= 2 * math.cos(x ** 2):
            area += y
    area = area / num_darts
    return area
def monte_carlo_stats_q3(num_darts):
    results = []
    for _ in range(1000):
        result = monte_carlo_area_q3(num_darts)
        results.append(result)
    mean = np.mean(results)
    std_dev = np.std(results)
    return mean, std_dev
x = sp.symbols('x')
f = 2 * sp.cos(x ** 2)
area_q3 = sp.integrate(f, (x, 2, 3))
#print(f"\nQuestion 3: Analytical solution: {area_q3}")
mean, std_dev = monte_carlo_stats_q3(10000)
print(f"Monte Carlo mean: {mean}")
print(f"Monte Carlo standard deviation: {std_dev}")

analytical_solution = area_q3.evalf()
percentage_error = abs(mean - analytical_solution) / analytical_solution * 100
print(f"Percentage error: {percentage_error}%")
plt.show()
