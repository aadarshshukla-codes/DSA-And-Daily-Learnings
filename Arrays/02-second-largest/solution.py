arr = [-5, -2, -9]
n = len(arr)

largest = arr[0]
second = arr[1]

if second > largest:
    temp = largest
    largest = second
    second = temp

for i in range(2, n):
    if arr[i] > largest:
        second = largest
        largest = arr[i]
    elif arr[i] > second and arr[i] != largest:
        second = arr[i]

print(second)
