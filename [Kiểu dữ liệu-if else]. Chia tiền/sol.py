a, b, c, n = map(int,input().split())
if (a + b + c + n) % 3 != 0:
    print("NO")
else:
    ma = max(a,b,c)
    a1 = ma - a
    b1 = ma - b
    c1 = ma - c
    if n < a1 +b1 +c1:
        print("NO")
    elif (n - (a1 +b1 +c1)) % 3==0:
        print("YES")
    else:
        print("NO")