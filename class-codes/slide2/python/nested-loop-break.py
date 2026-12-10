temp = 0
i = 0
j = 0
flag = False
for i in range(10):
    for j in range(10):
        temp = i * j
        if temp > 20:
            flag = True
            break
    if flag:
        break
print(f'temp = {temp}')