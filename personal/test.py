import numpy as np
import matplotlib.pyplot as plt
import math

# Hàm e^x gốc
def f(x):
    return np.exp(x)

# Hàm tính đa thức Maclaurin bậc n của e^x
def maclaurin_e_x(x, n):
    result = 0
    for k in range(n + 1):
        result += x[k]**k / math.factorial(k)
    return result

# Tạo miền giá trị x
x = [-2, -1, 0, 1, 2]

# Các bậc đa thức cần vẽ
orders = [1, 2, 3, 4, 5]

# Vẽ hàm e^x thật
# plt.plot(x, f(x), 'k', label='e^x (hàm gốc)', linewidth=2)

# Vẽ các đa thức Maclaurin xấp xỉ
for n in orders:
    plt.plot(x, maclaurin_e_x(x, n), label=f'Bậc {n}')

# Trang trí đồ thị
plt.title("Khai triển Maclaurin của e^x", fontsize=14)
plt.xlabel("x", fontsize=12)
plt.ylabel("Giá trị", fontsize=12)
plt.legend()
plt.grid(True)
plt.show()
