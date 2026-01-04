n = input().strip()
if n.isalpha():
    if ord(n)<97:
        print(n.lower())
    else:
        print(n.upper())
else:
    print(n)