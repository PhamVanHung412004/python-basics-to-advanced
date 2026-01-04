def checkfib(n):
    a,b=0,1
    ds=[]
    for x in range(100):
        a,b=b,a+b
        ds.append(a)
    if n in ds :
        return "YES"
    return "NO"
n=int(input())
if n==0 :
    print("YES")
else :
    print(checkfib(n))