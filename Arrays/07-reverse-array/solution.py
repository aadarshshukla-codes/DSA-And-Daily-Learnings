arr = [12, 5, 8, 2, 19, 3]

start = 0
end = len(arr) - 1

while start < end:
    temp = arr[start]
    arr[start] = arr[end]
    arr[end] = temp

    start = start + 1
    end = end - 1

for x in arr:
    print(x, end=" ")
