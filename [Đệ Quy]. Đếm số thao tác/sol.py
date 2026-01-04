from sys import stdin,stdout
input=stdin.readline
print=stdout.write
def run(n:int)->int:
    if n==1:
        return 0
    if n%2==0 and n%3:
        return 1+min(run(n-1),run(n//2))
    elif n%2 and n%3==0:
        return 1+min(run(n-1),run(n//3))
    elif n%2==0 and n%3==0:
        return 1+min(run(n-1),run(n//2),run(n//3))
    return 1+run(n-1)
n=int(input())
print(str(run(n)))