#include <stdio.h>
#include <stdlib.h>

int main()
{
    int matrix_1[3][3], matrix_2[3][3], addition[3][3], product[3][3], transpose[3][3];

//input for the first matrix

    for (int i = 0; i<3 ;i++)
    {
        for (int j = 0;j<3;j++)
        {
            printf("Enter the %d row %d column element for Matrix 1: ",i+1 ,j+1);
            scanf("%d",&matrix_1[i][j]);
        }
    }
//input for the 2nd matrix

        for (int i = 0; i<3 ;i++)
    {
        for (int j = 0;j<3;j++)
        {
            printf("Enter the %d row %d column element for Matrix 2: ",i+1 ,j+1);
            scanf("%d",&matrix_2[i][j]);
        }
    }

// printing the 1st matrix

    printf("The Matrix 1 is: \n ");
    for (int i = 0;i<3;i++)
    {
        for(int j = 0; j<3;j++)
        {
            printf("%d ",matrix_1[i][j]);
        }

    printf("\n");
    }
//printing the 2nd matrix

    printf("The Matrix 2 is: \n ");

    for (int i = 0;i<3;i++)
    {
        for(int j = 0; j<3;j++)
        {
            printf("%d ",matrix_2[i][j]);
        }

    printf("\n");
    }
//addition of matrix

    for (int i = 0; i<3 ;i++)
    {
        for (int j = 0;j<3;j++)
        {
            addition[i][j]=matrix_1[i][j]+matrix_2[i][j];
        }
    }
//printing the addition of matrix
    printf("The sum is: \n ");

    for (int i = 0;i<3;i++)
    {
        for(int j = 0; j<3;j++)
        {
            printf("%d ",addition[i][j]);
        }

    printf("\n");
    }

//multiplication of the matrix

    for (int i = 0; i<3;i++)
    {
        for(int j = 0;j<3;j++)
        {
            product[i][j]= 0;

            for(int k = 0;k<3;k++   )
            {
                product[i][j] += matrix_1[i][k] * matrix_2[k][j];
            }
        }
    }

//printing the product

    printf("The product is : \n ");

    for (int i = 0;i<3;i++)
    {
        for(int j = 0; j<3;j++)
        {
            printf("%d ",product[i][j]);
        }

    printf("\n");
    }

//Transpose of the matrix

    for(int i = 0; i<3 ;i++)
    {
        for(int j = 0;j<3;j++)
            transpose[i][j]  = matrix_1[j][i];
    }

//printing the transpose

    printf("The transpose of matrix 1 is : ");

    for(int i = 0;i<3;i++ )
    {
        for(int j = 0;j<3;j++)
        {
            printf("%d ",transpose[i][j]);
        }

        printf("\n");
    }

    return 0;
}
