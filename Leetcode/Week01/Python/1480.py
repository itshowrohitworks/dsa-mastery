def runningSum(nums):
    ans = []
    i = 0
    result = 0
    while i < len(nums):
        result += nums[i]
        ans.append(result)
        i += 1
    return ans

print(runningSum([1,2,3,4]))