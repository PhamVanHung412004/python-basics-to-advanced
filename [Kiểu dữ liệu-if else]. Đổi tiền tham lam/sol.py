n = int(input())  
a = [1, 5, 10, 20, 100]
count = 0

for i in range(len(a) - 1, -1, -1):  
    count += n // a[i] 
    n %= a[i]           

print(count)