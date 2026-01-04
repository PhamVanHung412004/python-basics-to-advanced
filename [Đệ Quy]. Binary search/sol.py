def run(r:int,l:int)->int:
    mid=(r+l)//2
    if a[mid]==x:
        return 1
    if r>l:
        return 0
    if a[mid]<x:
        return run(r,mid-1)
    return run(mid+1,l)
n=int(input())
a=list(map(int,input().split()))
x=int(input())
print(run(0,n-1))