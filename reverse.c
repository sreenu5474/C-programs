// Runtime Initialisation
#include <stdio.h>
int main() {
    int a[20],n,i,t;
    // reading range of array
    scanf("%d",&n);
    //Input n values into array
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	// Accessing half of Array elements to reverse 
    for(i=0;i<n/2;i++)
    {
    	t=a[i];
    	a[i]=a[n-i-1];
    	a[n-i-1]=t;
	}
	//Reversed Array
	for(i=0;i<n;i++)
    {
    	printf("%d ",a[i]);
	}
	printf("\nTq");
    return 0;
}
