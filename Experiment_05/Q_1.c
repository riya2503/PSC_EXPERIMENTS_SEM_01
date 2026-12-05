//Find out sum and average of N numbers using arrays.
#include<stdio.h>
int main()
{
    int n,i,sum=0;
    int arr[10];
    float average=0;
    printf("Enter total number of digits to have sum and average: ");
    scanf("%d".&n);
    i=0;
    while(i<n)
    {
      printf("Enter %d digit: ",i+1);
      scanf("%d",arr[i));
      sum+=arr[i];
      i++;
    }
    printf("Sum of digits is %d \n",sum);
    average=(f*sum)/n;
    printf("Average of %d numbers is %d",n,average);
    return 0;
}

//Made by: Riya Panjroliwala --- IT Department --- DDU,Nadiad
