mod=1000000007
def run(a:int,b:int):
    if b==0 :
        return 1
    x=run(a,b//2)
    if b%2==0:
        return x%mod*x%mod%mod
    else:
        return x%mod*x%mod%mod*a%mod%mod
a,b=map(int,input().split())
print(run(a,b))