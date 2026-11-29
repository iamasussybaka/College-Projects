#include<stdio.h>
int main()
{
int A[20],i,j,c=0,n;
printf("Enter the number of elements for Array A : ");
scanf("%d",&n);
printf("Enter the value of elements for Array A : ");
for(i=0;i<n;i++)
{
    scanf("%d",&A[i]);
}
printf("frequency of all values :");
for(i=0;i<n;i++)
{   c=0;
    for(j=0;j<n;j++)
    {   
        if(A[i]==A[j])
        {
            c+=1;
            
        }
    }
    printf("\nThe frequency of element %d is : %d\n",A[i],c);
}
}