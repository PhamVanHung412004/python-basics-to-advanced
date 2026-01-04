import math

n, m = map(int, input().split())

def min_moves(n, m):
    x = math.ceil(n / 2)
    y = n
    ans = math.ceil(x / m) * m
    return ans if ans <= y else -1

print(min_moves(n, m))