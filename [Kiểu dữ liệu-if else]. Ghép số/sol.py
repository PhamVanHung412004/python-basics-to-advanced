k2, k3, k5, k6 = map(int,input().split())
mi1 = min(k2,k5,k6)
mi2 = min(k3,k2-mi1)
result = mi1*256 + mi2*32
print(result)