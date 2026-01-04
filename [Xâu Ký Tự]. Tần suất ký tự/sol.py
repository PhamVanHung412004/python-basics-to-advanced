s=input()
d=dict({})
for x in s:
    if x in d:
        d[x]+=1
    else:
        d[x]=1
for kitu in sorted(d):
    print(kitu,d[kitu])
print()
for kitu in d:
    print(kitu,d[kitu])