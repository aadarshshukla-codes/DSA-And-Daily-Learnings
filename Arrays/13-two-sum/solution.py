arr = [2, 7, 11, 15]
n = len(arr)
target = 9
found = False

for i in range(n):
    for j in range(i + 1, n):
        if arr[i] + arr[j] == target:
            print(i, j)
            found = True
            break
    if found:
        break
