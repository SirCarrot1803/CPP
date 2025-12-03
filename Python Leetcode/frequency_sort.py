# from collections import Counter

# class Solution:
#     def Sort_frequency(self, nums):
#         count = Counter(nums)
#         print(count)

#         def custom_sort(n):
#             # print(n)
#             print(f"{n} : {count[n]}")
#             return (count[n], n)        #Dòng này trả về một tuple (count[n], n)  (tần số, giá trị)
#             # Nếu nums = [1,3,3,4,1,5,4,7,6,6,5,5,5,7],
#             # custom_sort(3) trả về (2, 3) tức là (tần số = 2, giá trị = 3),
#             # custom_sort(4) trả về (2, 4) tức là (tần số = 2, giá trị = 4),
#             # custom_sort(5) trả về (4, 5) tức là (tần số = 4, giá trị = 5)
#             # nên 2 sẽ đứng trước 3 trong kết quả.

#         nums.sort(key = custom_sort)    #sắp xếp theo tần số. Xong tần số thì đến giá trị từ nhỏ đến lớn
#         return nums
    

# num = [1, 3,3,4,1,5,4,7,6,6,5,5,5,7]
# solution = Solution().Sort_frequency(num)
# print(solution)

s = "sttray"
t = "staryt"
countS, countT = {}, {}

for i in range(len(s)):
    countS[s[i]] = 1 + countS.get(s[i], 0)
    countT[t[i]] = 1 + countT.get(t[i], 0)
    print(countT)