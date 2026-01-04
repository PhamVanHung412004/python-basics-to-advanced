def run(n:str,ans)->str:
    if len(n)==1:
        return ans+' '+n[0]
    return run(n[1:],ans+' '+n[0])
n=input()
ans=run(n[1:],n[0])
print(ans,ans[::-1],sep='\n')