// #include <stdio.h>

// int main() {
//     int size;

//     printf("Enter the array's size: ");
//     scanf("%d", &size);

//     int a[size];

//     printf("\nEnter array's elements:\n");
//     for (int i = 0; i < size; i++) {
//         printf("a[%d] = ", i);
//         scanf("%d", &a[i]);
//     }
//     printf("\nNegative elements from an Array: ");
//     for (int i = 0; i < size; i++) {
//         if (a[i] < 0) {
//             printf("%d", a[i]);

//         }
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int rows, cols;
//     printf("Enter number of rows : ");
//     scanf("%d", &rows);
//     printf("Enter number of columns: ");
//     scanf("%d ", &cols);

//     int elements[rows][cols];

//     printf("Enter elements of the matrix:\n");
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             printf("Element [%d][%d]: ", i, j);
//             scanf("%d", &elements[i][j]);
//         }
//     }
//     int max = elements[0][0];

//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             if (elements[i][j] > max) {
//                 max = elements[i][j];
//             }
//         }
//     }
//     printf("\nThe largest element in the 2D array is: %d\n", max);

//     return 0;
// }
#include <stdio.h>

int main() {
    int rows, cols, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols], transpose[cols][rows];

    printf("\nEnter elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Enter element a%d%d: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nTranspose of the matrix:\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++) {
            printf("%d  ", transpose[i][j]);
            if (j == rows - 1)
                printf("\n");
        }
    }

    return 0;
}