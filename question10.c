#include <stdio.h>

int main() {
	
	int i, j;
	int arr1[3][3], arr2[3][3], resultarr[3][3];

	printf("Enter the elements of the first 3x3 matrix.\n");
//Read the first matrix
	for(i = 0; i < 3; i++) {
		for(j = 0; j < 3; j++) {
			printf("Enter element [%d][%d]: ", i + 1, j + 1);
			scanf("%d", &arr1[i][j]);
		}
	}
	printf("\n");
//Read the second matrix
	printf("Enter the elements of the second 3x3 matrix.\n");
	for(i = 0; i < 3; i++) {
                for(j = 0; j < 3; j++) {
                        printf("Enter element [%d][%d]: ", i + 1, j + 1);
                        scanf("%d", &arr2[i][j]);
                }
        }
	printf("\n");
//Add the matrices
	printf("Adding the 3x3 matrices.\n");
	for(i = 0; i < 3; i++) {
                for(j = 0; j < 3; j++) {
                        resultarr[i][j] = arr1[i][j] + arr2[i][j];
                }
        }
//Print the matrices
	printf("Matrix 1:\n");
	for(i = 0; i < 3; i++) {
                for(j = 0; j < 3; j++) {
                        printf("%d ", arr1[i][j]);
                }
		printf("\n");
        }
	printf("\n");

	printf("Matrix 2:\n");
        for(i = 0; i < 3; i++) {
                for(j = 0; j < 3; j++) {
                        printf("%d ", arr2[i][j]);
                }
                printf("\n");
        }
	printf("\n");

	printf("Result matrix:\n");
        for(i = 0; i < 3; i++) {
                for(j = 0; j < 3; j++) {
                        printf("%d ", resultarr[i][j]);
                }
                printf("\n");
        }
	return 0;
}
