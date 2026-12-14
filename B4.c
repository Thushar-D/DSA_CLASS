#include <stdio.h>

#define MAX 100

typedef struct
{
    int row;
    int col;
    int value;
} term;

void fast_transpose(term a[], term b[])
{
    int row_terms[MAX] = {0};
    int starting_pos[MAX] = {0};

    int i, j, num_cols, num_terms;

    num_cols = a[0].col;
    num_terms = a[0].value;

    b[0].row = a[0].col;
    b[0].col = a[0].row;
    b[0].value = num_terms;

    // Count non-zero elements in each column
    for (i = 1; i <= num_terms; i++)
    {
        row_terms[a[i].col]++;
    }

    // Calculate starting positions
    starting_pos[0] = 1;

    for (i = 1; i < num_cols; i++)
    {
        starting_pos[i] =
            starting_pos[i - 1] + row_terms[i - 1];
    }

    printf("\nRow terms array:\n");

    for (i = 0; i < num_cols; i++)
        printf("%d ", row_terms[i]);

    printf("\nStarting position array:\n");

    for (i = 0; i < num_cols; i++)
        printf("%d ", starting_pos[i]);

    // Perform fast transpose
    for (i = 1; i <= num_terms; i++)
    {
        j = starting_pos[a[i].col];

        b[j].row = a[i].col;
        b[j].col = a[i].row;
        b[j].value = a[i].value;

        starting_pos[a[i].col]++;
    }
}

void display(term a[])
{
    int i;

    printf("\nRow\tColumn\tValue\n");

    for (i = 0; i <= a[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               a[i].row,
               a[i].col,
               a[i].value);
    }
}

int main()
{
    term a[MAX], b[MAX];
    int i, j;
    int rows = 3, cols = 3;
    int matrix[3][3] =
    {
        {5, 0, 0},
        {0, 0, 3},
        {2, 0, 7}
    };

    int k = 1;

    // Create header
    a[0].row = rows;
    a[0].col = cols;
    a[0].value = 0;

    // Convert matrix into triples
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (matrix[i][j] != 0)
            {
                a[k].row = i;
                a[k].col = j;
                a[k].value = matrix[i][j];

                k++;
                a[0].value++;
            }
        }
    }

    printf("Original Matrix Triples:");
    display(a);

    fast_transpose(a, b);

    printf("\n\nTransposed Matrix Triples:");
    display(b);

    printf("\nTransposed triples are in row-major order.\n");

    return 0;
}