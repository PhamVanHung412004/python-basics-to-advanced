dp=[0]*int(1e6+7)
mod=10**9+7
def fib(n):
    dp[0]=0
    dp[1]=1
    for i in range(2,int(1e6+1)):
        dp[i]=(dp[i-1]+dp[i-2])%mod
    return dp
n=int(input())
dp=fib(n)
for i in range(n) :
    k=int(input())
    print(dp[k])