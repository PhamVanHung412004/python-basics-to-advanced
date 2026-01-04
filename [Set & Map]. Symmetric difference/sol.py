n, m = map(int, input().split())
A = list(map(int, input().split()))
B = list(map(int, input().split()))

s1 = set(A)
s2 = set(B)

s4 = s1 ^ s2  # đối xứng: phần tử chỉ có ở 1 trong 2 tập hợp

for i in sorted(s4):  # sắp xếp tăng dần cho đẹp (tuỳ bài)
    print(i, end=" ")