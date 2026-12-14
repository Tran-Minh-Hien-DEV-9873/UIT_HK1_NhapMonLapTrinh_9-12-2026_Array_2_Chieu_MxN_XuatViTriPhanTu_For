#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int m;
	int n;
	int a[80][90];
	
	printf("Nhap m vao day: ");
	scanf("%d", &m);
	
	printf("Nhap n vao day: ");
	scanf("%d", &n);
	
	// Nhap gia tri vao day
	for(int i =0; i < m; i++)
	{
		for(int j = 0; j < n ;j++)
		{
			printf("Nhap a[%d][%d]: ", i,j);
			scanf("%d", &a[i][j]);
		}
	}
	
	// xuat vi tri ra 
	for(int i =0; i < m; i++)
	{
		for(int j = 0; j < n ;j++)
		{
			printf("Xuay vi tri phan tu a[%d][%d]:  \n", i,j);
		}
		
	}
	return 0;
}
