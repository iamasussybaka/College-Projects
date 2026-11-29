#include<stdio.h>
int main()
{
int n,i,j,mx,mn;
printf("Enter the number of elements u want in Array A : ");
scanf("%d",&n);
int A[10];
printf("\nEnter the value of elements for Array A : ");
for(i=0;i<n;i++)
{
    scanf("%d",&A[i]);
}
printf("\nArray A : ");
for(i=0;i<n;i++)
{
    printf("\t%d",A[i]);
}
mx=A[0];
mn=A[0];
for(i=0;i<n;i++)
{
    if(mx<A[i])
    {
        mx=A[i];
    }
    if(mn>A[i])
    {
        mn=A[i];
    }

}
printf("\nThe greatest element in Array is : %d\n",mx);
printf("\nThe smallest element in Array is : %d\n",mn);
}