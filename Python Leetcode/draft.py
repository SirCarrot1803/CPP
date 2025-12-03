# sorted_items = [(2, 4), (3, 3), (1, 1)]
# # print(len(sorted_items))
# print(sorted_items[0][0])
# a=[sorted_items[item][0] for item in range(len(sorted_items) - 1,len(sorted_items) -1 - 2,-1)]
# # key_count = [count[i] for i in count]
# print(a)


strs = ["we","say",":","yes","!@#$%^&*()"]


encoded_string = [[j for j in i] for i in strs]
print(encoded_string)

decoded_string = ["".join(i) for i in encoded_string]
print(decoded_string)
# encoded_string = []
# for i in strs:
#     encoded = str(len(i)) + "#" + i
#     encoded_string.append(encoded)
# print(encoded_string)
# print("".join(encoded_string))

nums = [-1,0,1,2,3]
# temp = 1
# nums.remove(2)
# print(nums)
# output = [temp * i for i in nums]
# for i in nums:
#     temp = temp * i
# output.append(temp)
# print(output)

# output = []
# for i in range(len(nums)):
#     temp_array = nums[:i] + nums[i + 1:]
#     temp = 1
#     for j in temp_array:
#         temp = temp * j
#     output.append(temp)
#     print(nums)
# print(output)

# for i in range(9):
#     print(i)

my_dict = {}
my_dict['numbers'] = {0}
my_dict['numbers'] = {4}
print(my_dict)
if 3 in my_dict['numbers']:
    print("true")
