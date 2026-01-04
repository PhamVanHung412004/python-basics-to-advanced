h16=['0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F']
def np(n:int)->str:
    if n<16:
        return h16[n]
    return f'{h16[n%16]}{np(n//16)}'
print(np(int(input()))[::-1])