from sys import stdin,stdout
input=stdin.readline
print=stdout.write
def run(i:int,j:int)->bool:
    if j<=i:
        return True
    if a[i]==a[j]:
        return run(i+1,j-1)
    return False 
        
n=int(input())
a=list(map(int,input().split()))
if run(0,n-1):
    print('YES')
else:
    print('NO')