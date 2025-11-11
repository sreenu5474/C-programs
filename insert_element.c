// Inserting an element
#include <stdio.h>
int main() {
    int a[20],n,i,pos,key;
    float avg;
    // reading range of array
    scanf("%d",&n);
    //Input n values into array
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	printf("Enter element to be inserted ");
	scanf("%d",&key);
	printf("Enter position to be inserted ");
	scanf("%d",&pos);
    for(i=n;i>=pos;i--)
    {
    	a[i]=a[i-1];
	}
	a[pos-1]=key;
	n=n+1;
	for(i=0;i<n;i++)
    {
    	printf("%d ",a[i]);
	}
    return 0;
}
