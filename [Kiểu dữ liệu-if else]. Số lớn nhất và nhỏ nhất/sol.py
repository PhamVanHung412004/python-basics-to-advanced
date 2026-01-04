a,b=map(int,input().split())
if a%b==0:
    print(a//b*b,a//b*b)
else:
    print(a//b*b,a//b*b+b)