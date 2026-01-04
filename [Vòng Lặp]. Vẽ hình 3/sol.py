n=int(input())
for i in range(1,n**2+1,n):
    for j in range(i,i+n):
        print(j,end=" ")
    print()
print("")
for i in range(1,n+1):
    for j in range(i,i+n):
        print(j,end=" ")
    print()
print("")
for i in range(1,n+1):
    print("~"*(n-i)+str(i)*i)
print("")
for i in range(1, n + 1):
    num = i
    diff = n-1
    for j in range(i):
        print(num, end=" ")
        num += diff
        diff -= 1
    print()