#include <stdio.h>
int main()
{
    printf("Enter no of rows : ");
    int row;
    scanf("%d",&row);
    printf("Enter no of columns : ");
    int col;
    scanf("%d",&col);
    int arr[row][col],res[row][col];
    int i,j,a,b;
    
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    
    printf("\n");
    
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            int count = 0;
            for(a=i-1;a<=i+1;a++)
            {
                for(b=j-1;b<=j+1;b++)
                {
                    if(a < 0 || b < 0 || a >= row || b >= col)
                    {
                        continue;
                    }
                    else if(arr[a][b] == 1 && !(i == a && j == b))
                    {
                        count++;
                    }
                }
            }
            if(arr[i][j] == 0 && count == 3)
            {
                res[i][j] = 1;
            }
            else if(arr[i][j] == 1 && (count == 2 || count == 3))
            {
                res[i][j] = 1;
            }
            else
            {
                res[i][j] = 0;
            }
        }
    }

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
