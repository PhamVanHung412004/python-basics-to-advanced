def run(h:str,t:str,n:str,a:dict):
    g=t.lower()+''.join(i[0].lower() for i in h)
    if a.get(g,0):
        print(f'{g}{a[g]+1}@xyz.edu.vn')
        a[g]+=1
    else:
        print(f'{g}@xyz.edu.vn')
        a[g]=1
    print(''.join(map(str,map(int,n.split('/')))))
    return a
a={}
for i in range(int(input())):
    h=input().split()
    n=h.pop(-1)
    t=h.pop(-1)
    a=run(h,t,n,a)