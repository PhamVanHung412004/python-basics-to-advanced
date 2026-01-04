n=int(input())
if n==1:print(-1)
elif n%2:
    print(n//2)
    print('2 '*(n//2-1)+'3')
else:
    print(n//2)
    print('2 '*(n//2))