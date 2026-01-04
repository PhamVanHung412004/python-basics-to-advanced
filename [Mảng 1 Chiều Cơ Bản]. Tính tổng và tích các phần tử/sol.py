n=int(input())
A=list(map(int,input().split()))
mod=1e9 + 7
Tong=0
Tich=1

for i in range(n):
    Tong+=A[i]
    Tong%=mod
    Tich*=A[i]
    Tich%=mod
print(int(Tong))
print(int(Tich))