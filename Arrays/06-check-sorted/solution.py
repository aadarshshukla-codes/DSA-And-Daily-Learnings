arr = [1, 3, 5, 7, 9]
sorted_flag = 1
for i in range(len(arr) - 1):
    if arr[i] > arr[i + 1]:
        sorted_flag = 0
        break
if sorted_flag == 1:
    print("Yes")
else:
    print("No")
