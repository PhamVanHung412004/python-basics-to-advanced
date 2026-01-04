c1, c2 , c3, c4, c5 = map(int, input().split())
if c1 + c2 + c3 + c4 + c5 ==0:
    print("-1")
else: 
    if (c1 + c2 + c3 + c4 + c5)%5 != 0:
        print("-1")
    else:
        if (c1 + c2 + c3 + c4 + c5) // 5 == c1 == c2 == c3 == c4 == c5:
            print("-1")
        else:
            print((c1 + c2 + c3 + c4 + c5) // 5)