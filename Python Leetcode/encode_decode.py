from typing import List
class Solution:

    def encode(self, strs: List[str]) -> str:
        encoded_string = []
        for i in strs:
            encoded = str(len(i)) + "#" + i
            encoded_string.append(encoded)
        return ("".join(encoded_string))

    def decode(self, s: str) -> List[str]:
        decoded_string = []
        i = 0
        while i < len(s):
            j = i
            # Find the position of '#'
            while s[j] != '#':
                j += 1
            length = int(s[i:j])
            word = s[j+1:j+1+length]
            decoded_string.append(word)
            i = j + 1 + length
        return decoded_string

strs = ["we","say",":","yes","!@#$%^&*()"]
s = Solution().encode(strs)
print(s)

res = Solution().decode(s)
print(res)

print(int(10))

a = "t10#abcde11#"
print(a[3 + 1: 3 + 1 + 5])