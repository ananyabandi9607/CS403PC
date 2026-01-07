#include<stdio.h>
int main(){
	int n;
	printf("enter the number of rows:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
	printf("					");
		for(int j=i;j<=n-1;j++){
			printf(" ");
		}
		for(int k=0;k<i;k++){
			printf(" * ");	
		}
		printf("\n");
	}
	
}	
