#include<stdio.h>
int main()
{
int A[20],i,j,n,c=0;
printf("Enter the no. of elemnts in Array A : ");
scanf("%d",&n);
printf("Enter the value of elements for array A : ");
for(i=0;i<n;i++)
{
    scanf("%d",&A[i]);
}
printf("Enter the element whose frequency u want to find : ");
scanf("%d",&j);
for(i=0;i<n;i++)
{
    if(A[i]==j)
    {
        c+=1;
    }
}
printf("The Frequency of element %d is :  %d",j,c);
}