n = int(input())
a = list(map(int, input().split()))
for i in range(n):
    if (i > 0 and a[i] * a[i-1] < 0) or (i < n-1 and a[i] * a[i+1] < 0):
        print(a[i], end=' ')