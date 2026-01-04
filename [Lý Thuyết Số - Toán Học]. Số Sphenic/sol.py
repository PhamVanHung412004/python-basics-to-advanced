def run(n:int)->int:
    d={}
    c=n
    while n%2==0:
        if d.get(2,0):
            return 0
        n//=2
        d[2]=1
    while n%3==0:
        if d.get(3,0):
            return 0
        n//=3
        d[3]=1
    for i in range(5,10**(6),6):
        while n%i==0:
            if d.get(i,0):
                return 0
            n//=i
            d[i]=1
        while n%(i+2)==0:
            if d.get(i+2,0):
                return 0
            n//=i+2
            d[i+2]=1
    if n>3:
        d[n]=1

    if len(d)==3:
        return 1
    else:
        return 0
n=int(input())
if n>=30:
    print(run(n))
else:
    print(0)