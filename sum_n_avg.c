// Sum and average
#include <stdio.h>
int main() {
    int a[20],n,i,s;
    float avg;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	s=0;
    for(i=0;i<n;i++)
    {
    	s=s+a[i];
	}
	avg=(float)s/n;
	printf("\nSum=%d, Average=%0.2f",s,avg);
    return 0;
}
