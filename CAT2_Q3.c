#include<stdio.h>
int main()
{
int numbers;
int sum, average;
FILE *fptr;
fptr = fopen("C:\\Desktop\\C\\week three assignments\\CAT2_Q3.txt", "w");

	if (fptr == NULL(){
		printf("Error opening the file");
		return 1;
	}
	printf("Enter ten integers: \n");
	scanf("%d", &numbers);
	fprintf(fptr, "The user has entered numbers : %d\n", numbers);
	
	
	
		
	return 0;
}