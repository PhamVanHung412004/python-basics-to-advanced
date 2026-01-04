#hoang
N=int(input())
A=input().split()
Q=int(input())
for i in range(Q):
    X,s=input().split()
    if X=='1':
        A.append(s)
    elif X=='2':
        if s in A:
            A.remove(s)
    elif X=='3':
        if s in A :
            print("YES")
        else:
            print("NO")