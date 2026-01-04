from math import isqrt

ans = [6,28,496,8128,33550336,8589869056,137438691328,2305843008139952128]

def solve():
    n = int(input())
    check = False
    for i in ans:
        if (i == n):
            check = True
            break
    if (check):
        print("YES")
    else:
        print("NO")
def main():
    solve()
main()