arr = [12, 5, 8, 2, 19, 3]
largest = -1
second = -1
for x in arr:
    if x > largest:
        second = largest
        largest = x
    elif x > second and x != largest:
        second = x
print(second)
