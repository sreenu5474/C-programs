#include<stdio.h>
int main()
{
	int m,n,i,j,p,q,k;
	scanf("%d%d",&m,&n);
	int a[m][n];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	scanf("%d%d",&p,&q);
	int b[p][q];
	for(i=0;i<p;i++){
		for(j=0;j<q;j++){
			scanf("%d",&b[i][j]);
		}
	}
	if(n==p)
	{
		int c[m][q];
		for(i=0;i<m;i++){
			for(j=0;j<q;j++){
				c[i][j]=0;
				for(k=0;k<n;k++){
					c[i][j]=c[i][j]+a[i][k]*b[k][j];
				}
			}
		}
		printf("matrix multiplication\n");
		for(i=0;i<m;i++){
			printf("\n");
			for(j=0;j<q;j++){
				printf("%d ",c[i][j]);
			}
		}
	}//if end
	else{
		printf("Not possible");
	}
	return 0;	
}
