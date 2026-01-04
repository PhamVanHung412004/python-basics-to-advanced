n = int(input())

list_arr = [[None]]
for i in range(n):
    arr = list(map(int,input().split()))        
    arr.insert(0,0)
    list_arr.append(arr)



for i in range(1,len(list_arr)):
    if (i % 2 == 0):
        for j in range(len(list_arr[i]) - 1, -1,-1):
            if (j != 0):
                print(list_arr[i][j] , end = " ")
        print()
    else:
        for index in range(len(list_arr[i])):
            if (index != 0):
                print(list_arr[i][index] , end = " ")
        print()