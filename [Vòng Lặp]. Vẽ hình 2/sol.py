n=int(input())
for i in range(1,n+1):
    print("*"*i)
print("")
for i in range(n,0,-1):
    print("*"*i)
print("")
for i in range(1,n+1):
    print(" "*(n-i)+"*"*i)
print("")
for i in range(n,0,-1):
    print(" "*(n-i)+"*"*i)
print("")
for i in range(1,n+1):
    if i<3:
        print("*"*i)
    elif i<n:
        print("*"* 1 + " "* (i-2) + "*"*1)
    elif i==n:
        print("*"*i)