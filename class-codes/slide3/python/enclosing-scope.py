#Enclosing scope example
x = 100
def outer_function():
    x = 10

    def inner_function():
        #global x
        #nonlocal x   
        x = 20
        print("x inside inner_function:", x)

    inner_function()
    print("x inside outer_function:", x)

outer_function()
print(x)