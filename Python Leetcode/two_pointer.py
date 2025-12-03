
height1 = [1, 8, 6, 2, 5, 4, 8, 3, 7]
height2 = [20, 7, 16, 3, 30, 5, 4, 8, 15, 10]
def maxVol(arr):
    left = 0
    right = len(arr)-1
    res = 0
    while left < right:
        res = max(min(arr[left], arr[right]) * (right - left), res)
        if arr[left] < arr[right]:
            left +=1
        else:
            right -=1
    return res
print(maxVol(height1))
print(maxVol(height2))


