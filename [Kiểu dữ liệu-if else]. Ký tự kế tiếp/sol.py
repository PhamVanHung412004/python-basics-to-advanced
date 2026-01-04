n = input().lower()

if n == "z":
    print("a")
else:
    index = ord(n.lower())
    print(chr(index+1))