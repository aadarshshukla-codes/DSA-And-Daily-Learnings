arr = [5, 5, 3]
first = float('-inf')
second = float('-inf')

for x in arr:
    if x > first:
        second = first
        first = x
    elif x > second and x != first:
        second = x

print(second)
