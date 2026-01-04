def fib(n):
    a,b=0,1
    ds=[]
    for i in range(n):
        a,b=b,a+b
        ds.append(a)
    return ds
n=int(input())
for x in fib(n):
    print(x)