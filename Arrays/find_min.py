nums = [12, 5, 8, 2, 19, 3]
smallest = nums[0]
for x in nums:
    if x < smallest:
        smallest = x
print(smallest)
