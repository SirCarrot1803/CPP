string = "1234  6789"
def Parity(str):
    str = "".join(str.split()) #OR str.replace(" ","")
    for i in range(0, len(str) - 1):
        check_temp = int(str[i]) + int(str[i+1])
        if check_temp % 2 != 1:
            return "NO"
    return "YES"
print(Parity(string))
# Check xem các kí tự có chẵn lẻ xen kẽ nhau không