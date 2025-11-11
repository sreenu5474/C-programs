// Largest and Smallest
#include <stdio.h>
int main() {
    int a[20],n,i,max,min;
    float avg;
    // reading range of array
    scanf("%d",&n);
    //Input n values into array
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	max=min=a[0];
    for(i=0;i<n;i++)
    {
    	if(a[i]>max)
		{
    		max=a[i];
    	}
    	
    	if(a[i]<min)
    	{
    		min=a[i];
    	}
	}
	printf("\nLargest=%d, Smallest=%d",max,min);
    return 0;
}
