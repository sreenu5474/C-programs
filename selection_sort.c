// Selection sort
#include <stdio.h>
int main() 
{
    int a[20],n,i,j,min,t;
    //printf("Enter size of array :");
    scanf("%d",&n);
    //printf("Enter %d values",n);
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	printf("Array elements Before ...");
    for(i=0;i<n;i++)
    {
    	printf("\n%d",a[i]);
	}
	for(i=0;i<n;i++)
    {
    	min=i;
    	for(j=i+1;j<n;j++)
    	{
    		if(a[j]<a[min])
    		{
    			min=j;	
			}
		}
		t=a[i];
    	a[i]=a[min];
    	a[min]=t;
	}
	printf("\nArray elements After ...");
    for(i=0;i<n;i++)
    {
    	printf("\n%d",a[i]);
	}	
    return 0;
}
