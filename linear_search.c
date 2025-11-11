// Linear Search
#include <stdio.h>
int main() {
    int a[20],n,i,flag,key;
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
    for(i=0;i<n;i++)
    {
    	if(a[i]==key)
		{
    		flag=1;
    		break;
    	}
    	
	}
	if(flag==1)
		printf("\n%d is found at %d",key,i+1);
	else
		printf("\n%d does not exist",key,i+1);
    return 0;
}
