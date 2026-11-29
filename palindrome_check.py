s=str(input("Enter a string to check if it is a palindrome : "))
print("The word inpput by user is:",s)
S1= s.lower()
l1=list(S1)
l2=[]
for i in range (0,len(l1)):
    j=l1[i]
    l2.append(j)
l2.reverse()
if (l1==l2):

    print("The word provided by the user ",s," is a palindrome")
else:
    print("The word provided by the user",s,"is not a palindrome")
