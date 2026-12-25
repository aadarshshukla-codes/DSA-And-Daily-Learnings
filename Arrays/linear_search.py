arr = [12, 5, 8, 2, 19, 3]
target = 19
index = -1
for i in range(len(arr)):
    if arr[i] == target:
        index = i
        break
print(index)
