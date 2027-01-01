arr = [12, 5, 8, 2, 19, 3]
max_val = arr[0]
min_val = arr[0]

for x in arr:
    if x > max_val:
        max_val = x
    if x < min_val:
        min_val = x

print(max_val - min_val)
