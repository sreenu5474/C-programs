// Binary Search
#include <stdio.h>
int main() {
    int a[20],n,i,flag,key,low,high,mid;
    float avg;
    // reading range of array
    scanf("%d",&n);
    //Input n values into array
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	printf("Enter search element ");
	scanf("%d",&key);
	flag=0;
	low=0;
	high=n-1;
    for(i=0;i<=n/2;i++)
    {
    	mid=(low+high)/2;
    	if(a[mid]==key)
		{
    		flag=1;
    		break;
    	}
    	else if(key>a[mid])
    	{
    		low=mid+1;
		}
		else
		{
			high=mid-1;
		}	
	}
	if(flag==1)
		printf("\n%d is found at %d",key,mid+1);
	else
		printf("\n%d does not exist",key);
    return 0;
}
