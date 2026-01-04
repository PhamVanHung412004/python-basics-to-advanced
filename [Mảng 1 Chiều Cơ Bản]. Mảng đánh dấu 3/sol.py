from collections import Counter
n=int(input())
a=input().split()

d=Counter(a)
for i in d:
    print(i,d[i])