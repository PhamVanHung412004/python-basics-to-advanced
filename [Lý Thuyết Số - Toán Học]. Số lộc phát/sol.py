n=list(input())
ds=['6','8','0']
for x in n :
    if x in ds :
        c=1
    else :
        c=0
    if c==0:
        break
print(c)