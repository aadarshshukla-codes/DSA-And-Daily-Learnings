arr = [1, 2, 3, 4, 5]
n = len(arr)
first = arr[0]

for i in range(n - 1):
    arr[i] = arr[i + 1]
arr[n - 1] = first

for x in arr:
    print(x, end=" ")
