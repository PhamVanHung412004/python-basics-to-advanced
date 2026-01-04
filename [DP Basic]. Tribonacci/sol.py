mod = 10**9 + 7
def tribonacci(limit):
    dp = [0] * (limit + 1)
    dp[0], dp[1], dp[2] = 0, 0, 1
    for i in range(3, limit + 1):
        dp[i] = (dp[i-1] + dp[i-2] + dp[i-3]) % mod
    return dp
trib = tribonacci(10**6)
t = int(input())
for _ in range(t):
    n = int(input())
    print(trib[n])