n = input().strip()
if n.isdigit():
    print("DIGIT")
elif n.isalpha():
    if ord(n)<97:
        print("UPPER")
    else:
        print("LOWER")
else:
    print("SPECIAL")