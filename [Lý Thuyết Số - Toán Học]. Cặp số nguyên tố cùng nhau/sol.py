def uoc(a:int,b:int)->int:
    while True :
        if a==b:
            return a
        if a<b:
            b-=a
        else:
            a-=b
a,b=map(int,input().split())
for i in range(a,b):
    for j in range(i+1,b+1):
        if uoc(i,j)==1:
            print(f'({i},{j})')