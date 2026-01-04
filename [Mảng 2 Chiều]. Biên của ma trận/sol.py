from sys import stdin,stdout
input=stdin.readline
print=stdout.write
n=int(input())
arr=[]
for i in range(n):
    arr.append(list(map(int,input().split())))
print(' '.join(map(str,arr[0]))+' ')
for i in range(1,n-1):
    print(str(arr[i][0])+' '+str(arr[i][-1])+' ')
print(' '.join(map(str,arr[-1])))