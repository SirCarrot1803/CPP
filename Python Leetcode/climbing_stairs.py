# Bắt đầu từ bậc thứ x, tìm số cách để leo lên bậc thứ n. Biết leo cầu thang chỉ được di chuyển 1 or 2 bước. 

# class Solution():
#     def climbing_stairs(self,end, start):
#         steps = end - start
#         if steps == 0 or steps == 1:
#             return 1
#         return self.climbing_stairs(steps - 1, 0) + self.climbing_stairs(steps - 2, 0)

# solve = Solution().climbing_stairs(9, 4)
# print(solve)

# Thuật toán Fibonacci: để cách lên bậc thứ n = số cách lên bậc thứ (n - 1) + số cách lên bậc thứ (n - 2)
# Ví dụ: f(100) = f(99) + f(98)

# OR
class Solution():
    def climbing_stairs(self,n):
        one = 1
        two = 1

        for i in range(n-1):
            temp = one
            one += two
            two = temp
        return one

solve = Solution().climbing_stairs(4)
print(solve)

# Cách này sử dung biến nhớ đệm (cache) để lưu giá trị của của số trước đó 
# rồi lần lượt cộng tiếp lên mà không phải lặp lại các trường hợp đã có giá trị từ trước.