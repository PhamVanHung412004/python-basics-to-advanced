a,b,n = map(int,input().split())


if a%n==0 and b%n==0:
    print(a//n*b//n)
elif a%n!=0 and b%n!=0:
    print((a//n+1)*(b//n+1))
else:
    if a%n==0:
        print(a//n*(b//n+1))
    else:
        print(b//n*(a//n+1))