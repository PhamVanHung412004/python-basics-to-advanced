from collections import Counter
n = int(input())
a = list(map(int, input().split()))
cnt = Counter(a)
for x in sorted(cnt):
    print(x, cnt[x])
print()
seen=set()
result=[]
for i in a :
    if i not in seen :
        seen.add(i)
        result.append(i)
for x in result:
    print(x, cnt[x])