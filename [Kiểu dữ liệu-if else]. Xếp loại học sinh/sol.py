a,b,c,d=map(float,input().split())
tb=(a+b+2*c+3*d)/7
if tb>=8:
 print("GIOI")
elif 6.5<=tb<8:
 print("KHA")
elif 5<=tb<6.5:
 print("TRUNG BINH")
elif tb<5:
 print("YEU")