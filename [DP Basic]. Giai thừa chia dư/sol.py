mod = int(1e9+7)
dp = [0]*(int(1e6)+7)
def giaithua():
    dp[0] = 1
    for i in range(1, 10**6+1):
        dp[i] = (dp[i-1] * i) % mod
    return dp
fact = giaithua()
t = int(input())
for _ in range(t):
    n = int(input())
    print(fact[n])