def kt(x):
    y=0
    for i in range(1,x+1):
        y+=1/i
    return y
n=int(input())
print('%.3f' %kt(n))