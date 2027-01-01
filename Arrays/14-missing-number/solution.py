arr = [1, 2, 4, 5, 6]
n = 6
total_sum = n * (n + 1) // 2
arr_sum = 0

for x in arr:
    arr_sum += x

print(total_sum - arr_sum)
