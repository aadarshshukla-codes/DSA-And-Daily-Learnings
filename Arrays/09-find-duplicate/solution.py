arr = [1, 3, 5, 3, 7]
n = len(arr)
duplicate = 0

for i in range(n):
    for j in range(i + 1, n):
        if arr[i] == arr[j]:
            duplicate = 1
            break
    if duplicate == 1:
        break

if duplicate == 1:
    print("Yes")
else:
    print("No")
