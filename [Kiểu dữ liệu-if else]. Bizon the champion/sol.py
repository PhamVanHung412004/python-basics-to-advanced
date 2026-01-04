a1, a2, a3, b1, b2, b3  = map(int, input().split())

n = int(input())
cup = a1+a2+a3
huychuong = b1+b2+b3

cnt = 0
if cup %5 == 0:
    cnt += cup//5
else:
    cnt += (cup//5 + 1)
if huychuong % 10 ==0:
    cnt += huychuong//10
else:
    cnt += (huychuong//10 + 1)

if cnt <=n:
    print("YES")
else:
    print("NO")