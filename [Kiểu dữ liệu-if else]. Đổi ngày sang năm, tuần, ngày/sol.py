n=int(input())
nam=0
tuan=0
ngay=0
if n==365:
 nam=1
 tuan=0
 ngay=0
if n>365:
 nam=int(n/365)
 k=n-(nam*365)
 if k==7:
  tuan=7
  ngay=0
 if k>7:
  tuan=int(k/7)
  ngay=k-(tuan*7)
 if k<7:
  tuan=0
  ngay=k
if n<365:
 nam=0
 tuan=int(n*52/364)
 ngay=n-(tuan*7)
print(nam,tuan,ngay,end=' ')