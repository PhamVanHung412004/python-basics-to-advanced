n,m,k=map(int,input().split())
a=list(map(int,input().split()))
ans=[]
count=0
for i in a :
    count+=1
    if count==k :
        ans.append(m)
    ans.append(i)
print(' '.join(map(str,ans)))