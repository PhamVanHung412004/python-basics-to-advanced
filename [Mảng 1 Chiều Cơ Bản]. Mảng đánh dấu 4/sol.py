from collections import Counter
n=int(input())
d=Counter(list(map(int,input().split())))
im=-1
km=-1
for i in d:
    if d[i]>km :
        km=d[i]
        im=i
    elif d[i]==km and i<im:
        km=d[i]
        im=i
print(im,km)