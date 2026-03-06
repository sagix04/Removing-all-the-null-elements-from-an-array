#include <stdlib.h>
#include <stdio.h>

void my_switch(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp; 
}

void read(int * *v, int n)
{
	int i;
	for(i=0; i < n; i++)
		scanf("%d", &((*v)[i]));
}

void remove0s(int * *v, int *n){
	scanf("%d", n);
	*v = (int *)malloc(sizeof(int)*(*n));
	int i, j, k=0;
	read(v, *n);
	for(i=0; i < *n - 1; i++)
	{
		if((*v)[i] == 0)
		for(j=i+1; j<*n; j++)
			if((*v)[j])
			{
				my_switch(&((*v)[i]), &((*v)[j]));
				break;
			}
		if((*v)[i])
			k++;
		else break;
	}
	*n = k;
	*v = (int *)realloc(*v, sizeof(int)*(*n));
}

void print(int * *v, int n)
{
	int i;
	for(i=0; i< n; i++)
		printf("%d ", (*v)[i]);
	printf("\n");
}

int main(){
	int *v, dim;
	remove0s(&v, &dim);
	print(&v, dim);
	free(v);
	return 0;	
}
