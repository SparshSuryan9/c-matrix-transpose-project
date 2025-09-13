#include <stdio.h>

// Define maximum dimensions for the matrices to prevent buffer overflows.
// This is a good practice for array-based programs.
#define MAX_ROWS 10
#define MAX_COLS 10

int main() {
    // Declare the original matrix, the transpose matrix, and variables for dimensions.
    int matrix[MAX_ROWS][MAX_COLS];
    int transpose[MAX_COLS][MAX_ROWS]; // Note: Dimensions are swapped for the transpose
    int r, c, i, j;

    // --- 1. Get Matrix Dimensions from User ---
    printf("Enter the number of rows (1-%d): ", MAX_ROWS);
    scanf("%d", &r);
    printf("Enter the number of columns (1-%d): ", MAX_COLS);
    scanf("%d", &c);
    
    // Basic validation to ensure dimensions are within our defined limits
    if (r <= 0 || r > MAX_ROWS || c <= 0 || c > MAX_COLS) {
        printf("Error: Invalid dimensions.\n");
        return 1; // Exit with an error code
    }

    // --- 2. Read Matrix Elements from User ---
    printf("\nEnter the elements of the matrix:\n");
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            printf("Enter element at position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // --- 3. Display the Original Matrix (for verification) ---
    printf("\nOriginal Matrix:\n");
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            printf("%d  ", matrix[i][j]);
        }
        printf("\n");
    }

    // --- 4. Calculate the Transpose ---
    // The core logic: The element at matrix[i][j] moves to transpose[j][i].
    for (i = 0; i < r; ++i) {
        for (j = 0; j < c; ++j) {
            transpose[j][i] = matrix[i][j];
        }
    }

    // --- 5. Display the Transposed Matrix ---
    // Note that we loop through 'c' rows and 'r' columns now.
    printf("\nTranspose of the Matrix:\n");
    for (i = 0; i < c; ++i) {
        for (j = 0; j < r; ++j) {
            printf("%d  ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0; // Indicates successful execution
}
