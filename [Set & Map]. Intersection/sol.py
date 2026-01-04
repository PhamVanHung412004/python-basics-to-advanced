from collections import Counter

n, m = map(int, input().split())
a = list(map(int, input().split()))
b = list(map(int, input().split()))

d_a, d_b = dict(Counter(a).items()), dict(Counter(b).items())
for x in d_a:
    if x in d_b:
        print(x, end = ' ')