#ngày tháng
t,n=map(int,input().split())
if 1<=t<=12 and n>0:
 if t in (1, 3, 5, 7, 8, 10, 12): print(31)
 elif t in (4, 6, 9, 11): print(30)
 elif n%400==0 or (n%4==0 and n%100!=0) and t==2: print(29)
 elif n%400!=0 or (n%4!=0 and n%100==0) and t==2: print(28)
else :
 print("INVALID")