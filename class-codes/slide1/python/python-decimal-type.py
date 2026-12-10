from decimal import Decimal
a = Decimal("0.1")
b = Decimal("0.2")
c = a + b
print(c)
if (c == Decimal("0.3")):
    print("Hello")
else:
    print("Hi")