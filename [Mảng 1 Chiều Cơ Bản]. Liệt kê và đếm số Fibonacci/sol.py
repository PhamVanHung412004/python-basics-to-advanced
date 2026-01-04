def fibonaci(n) :
    a,b=0,1
    for i in range(n) :
        a,b=b,a+b
    return a
ds=set([fibonaci(i) for i in range(0,200)])
n=int(input())
a=list(map(int,input().split()))
check=False
index=-1
for i in a :
    index+=1
    if i in ds :
        print(i,end=' ')
        check=True 
if check==False   :
    print('NONE')