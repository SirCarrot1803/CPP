from typing import List
class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        key = sorted(nums)
        count = {}
        # return_value = []
        for i in range(len(key)):
            if key[i] in count:
                count[key[i]] += 1
            else:
                count[key[i]] = key[i]
                count[key[i]] = 1
        sorted_items = sorted(count.items(), key=lambda x: x[1]) 
        print(count.items())
        #key=lambda x: x[1] là sắp xếp các phần tử trong count.items() theo giá trị ở vị trí thứ 1, tưc`1 là sắp xếp theo tần suất của tuple`
        print(sorted_items) #[(1, 1), (3, 3), (2, 4)]
        # sorted_item = sorted(key_count)
        
        return [sorted_items[item][0] for item in range(len(sorted_items) - 1,len(sorted_items) -1 - k,-1)]

#OR        

# class Solution:
#     def topKFrequent(self, nums: List[int], k: int) -> List[int]:
#         key = sorted(nums)
#         count = {}
#         # return_value = []
#         for i in range(len(key)):
#             count[key[i]] = count.get(key[i],0) + 1
#             # scount.get(key[i], a) lấy giá trị hiện tại của key[i] trong count. 
#             # Nếu chưa có thì đặt là 0, nếu có rồi thì += a
#         print(count.items())
#         sorted_items = sorted(count.items(), key=lambda x: x[1]) 
#         #key=lambda x: x[1] là sắp xếp các phần tử trong count.items() theo giá trị ở vị trí thứ 1, tưc`1 là sắp xếp theo tần suất của tuple`
#         print(sorted_items) #[(1, 1), (3, 3), (2, 4)]
#         # sorted_item = sorted(key_count)
        
#         return [sorted_items[item][0] for item in range(len(sorted_items) - 1,len(sorted_items) -1 - k,-1)]

string =[1,2,2,2,2,3,3,3]
s = Solution().topKFrequent(string,2)
print(s)
