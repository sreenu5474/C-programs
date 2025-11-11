// Deleting an element
#include <stdio.h>
int main() {
    int a[20],n,i,pos;
    float avg;
    // reading range of array
    scanf("%d",&n);
    //Input n values into array
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	printf("Enter position of deleted element ");
	scanf("%d",&pos);
    for(i=pos-1;i<n;i++)
    {
    	a[i]=a[i+1];
	}
	n=n-1;
	for(i=0;i<n;i++)
    {
    	printf("%d ",a[i]);
	}
    return 0;
}
