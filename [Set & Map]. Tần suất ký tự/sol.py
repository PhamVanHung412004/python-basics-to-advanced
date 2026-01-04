from collections import Counter

# Nhập số lượng ký tự
n = int(input())

# Nhập N ký tự cách nhau bởi khoảng trắng
chars = input().split()

# Đếm tần suất xuất hiện của từng ký tự
counter = Counter(chars)

# 1. In ra ký tự nhỏ nhất theo thứ tự từ điển và tần suất của nó
min_char = min(counter.keys())
print(f"{min_char} {counter[min_char]}")

# 2. In ra ký tự lớn nhất theo thứ tự từ điển và tần suất của nó
max_char = max(counter.keys())
print(f"{max_char} {counter[max_char]}")

# 3. In các ký tự theo thứ tự tăng dần kèm tần suất
for ch in sorted(counter.keys()):
    print(f"{ch} {counter[ch]}")
print()

# 4. In các ký tự theo thứ tự giảm dần kèm tần suất
for ch in sorted(counter.keys(), reverse=True):
    print(f"{ch} {counter[ch]}")