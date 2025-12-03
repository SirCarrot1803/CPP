from typing import List
class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        anagrams = {}
        for word in strs:
            key = str(sorted(word)) # Có thể dùng các kiểu cữ liệu bất biến như tuple, str, bool, int để làm key trong dict
            print(key)
            if key in anagrams:
                anagrams[key].append(word)
                print(anagrams)
            else:
                anagrams[key] = [word]
        return list(anagrams.values())

string =["act","pots","tops","cat","stop"]
s = Solution().groupAnagrams(string)
print(s)



# from collections import defaultdict
# strs = ["act","pots","tops","cat","stop"]
# anagrams = defaultdict(list)

# for word in strs:
#     # anagrams[key] = [word]
#     key = tuple(sorted(word))  # Sắp xếp ký tự để tạo key cho nhóm anagram
#     anagrams[key].append(word) # Thêm từ vào nhóm tương ứng
#     print(anagrams)

# final_string = list(anagrams.values())
# print(final_string)