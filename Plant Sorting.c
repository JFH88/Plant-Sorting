#include <stdio.h>
#include <string.h>

struct data
{
	long int R;
	char M[41];
};

void swap(struct data *a, struct data *b)
{
	struct data temp = *a;
	*a = *b;
	*b = temp;
}

void quicksort(struct data arr[], int L, int R)
{
	int i,j;
	if(L<R)
	{
		i = L;
		j = R+1;
		do{
			do{
				i++;
			}while( strcmp(arr[i].M, arr[L].M)<0 );
			do{
				j--;
			}while( strcmp(arr[j].M, arr[L].M)>0 );
			if(i<j)
			{
				swap(&arr[i], &arr[j]);
			}
		}while(i <= j);
		swap(&arr[L], &arr[j]);
		quicksort(arr, L, j-1);
		quicksort(arr, j+1, R);
	}
}

int main()
{
	FILE *file = fopen("testdata.in", "r");
	
	if(file == NULL)
	{
		printf("failed to open the file\n");
		return 1;
	}
	
	int T,i;
	fscanf(file, "%d", &T);
	struct data plants[T];
	for(i=0;i<T;i++)
	{
		fscanf(file, "%ld#%[^\n]", &plants[i].R, plants[i].M);
	}

	quicksort(plants, 0, T-1);
	
	for(i=0;i<T;i++)
	{
		printf("%ld %s\n", plants[i].R, plants[i].M);
	}
	
	return 0;
}
