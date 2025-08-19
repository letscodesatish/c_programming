#include <stdio.h>

#define row 2
#define col 3

int main() {
    int array[row][col], temp;

    // Input the elements of the array
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("Enter the array element at [%d][%d]: ", i, j);
            scanf("%d", &array[i][j]);
        }
    }

    // Compare and swap elements within valid bounds
    for (int i = 0; i < row - 1; i++) { // Loop till the second last row
        for (int j = 0; j < col - 1; j++) { // Loop till the second last column
            if (array[i][j] > array[i + 1][j + 1]) {
                // Swap adjacent elements
                temp = array[i][j];
                array[i][j] = array[i + 1][j + 1];
                array[i + 1][j + 1] = temp;
            }
        }
    }

    // Output the modified array
    printf("The modified array is:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }

    return 0;
}
