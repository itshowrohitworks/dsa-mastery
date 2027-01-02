def containsDuplicate(nums):
    arr = set(nums)

    if len(arr) == len(nums):
        return False
    return True

print(containsDuplicate([1,2,3,1]))