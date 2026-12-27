arr = [0, 1, 0, 3, 12]
n = len(arr)
pos = 0

for i in range(n):
    if arr[i] != 0:
        arr[pos] = arr[i]
        pos = pos + 1

while pos < n:
    arr[pos] = 0
    pos = pos + 1

for x in arr:
    print(x, end=" ")
