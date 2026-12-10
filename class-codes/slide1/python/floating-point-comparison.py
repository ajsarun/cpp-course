'''
### Python Floating Point
** Python floating-point numbers have significant limitations on both their size and their decimal precision.
** Unlike Python's integers, which can grow as large as memory allows, float numbers are stored in a fixed amount of space.
** Python's float type is implemented using the IEEE 754 double-precision standard.
'''
a = 0.1
b = 0.2
c = a + b
if (c == 0.3):
    print("Hello")
else:
    print("Hi")
#print("c =", c)
#print(f"c = {c:.17f}")
'''
epsilon = 1e-10
if (abs(c - 0.3) < epsilon):
    print("Hello")
else:
    print("Hi")
'''