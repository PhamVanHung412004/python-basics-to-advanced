def main():
    n = int(input())
    if (n == 1):
        print("*")
        print("*")
        print("*")
        print(1)
    else:
        string_new = "*" * n
        for i in range(n):
            print(string_new)
        print()

        length = n - 2

        t_new = "*" + " " * length + "*"
        print(string_new)
        for i in range(length):
            print(t_new)
        print(string_new)
        print()
        t_new1 = "*" + "#" * length + "*"
        print(string_new)
        for i in range(length):
            print(t_new1)
        print(string_new)

        hangbegin = "1 " * n
        print()
        print(hangbegin)
        hanglast = (str(n) + " ") * n
        begin = 2
        length_new = length * 2 - 1
        while(begin <= n - 1):
            string_center = str(begin) + " " + " "*length_new + " " + str(begin)
            print(string_center)
            begin += 1 
        print(hanglast)
main()