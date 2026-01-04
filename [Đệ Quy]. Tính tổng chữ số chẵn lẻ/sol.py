def tinh(a:str,c=0,l=0)->int:
    if int(a[0])%2:
        l+=int(a[0])
    else:
        c+=int(a[0])
    if len(a)==1:
        return c,l
    return tinh(a[1:],c,l)
c,l=tinh(input())
print(c,l,sep='\n')