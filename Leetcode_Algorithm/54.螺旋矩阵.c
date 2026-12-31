#include <stdlib.h>

int* spiralOrder(int** matrix, int matrixSize,
                 int* matrixColSize, int* returnSize)
{
    int m = matrixSize;
    int n = matrixColSize[0];

    // 创建答案数组
    int* ans = malloc(sizeof(int) * m * n);

    int k = 0;

    // 生成倒序矩阵
    int rmatrix[m][n];

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            rmatrix[i][j] = matrix[m - 1 - i][n - 1 - j];
        }
    }

    // 当前矩阵的行数和列数
    int new_m = m;
    int new_n = n;

    // 行下标
    int m_k = 0;

    // 矩阵偏移量
    int offset = 0;

    // 建立外循环，更新矩阵
    while(new_m > 0 && new_n > 0)
    {
        // 特殊情况：只剩下一行
        if(new_m == 1)
        {
            for(int j = 0; j < new_n; j++)
            {
                ans[k++] = matrix[offset][offset + j];
            }

            break;
        }

        // 特殊情况：只剩下一列
        if(new_n == 1)
        {
            for(int i = 0; i < new_m; i++)
            {
                ans[k++] = matrix[offset + i][offset];
            }

            break;
        }

        // 正数组倒L形遍历
        m_k = 0;

        for(int j = 0; j < new_n; j++)
        {
            if(j == new_n - 1)
            {
                while(m_k <= new_m - 2)
                {
                    ans[k++] =
                        matrix[offset + m_k++][offset + j];
                }
            }
            else
            {
                ans[k++] =
                    matrix[offset + m_k][offset + j];
            }
        }

        // 逆数组倒L形遍历
        m_k = 0;

        for(int j = 0; j < new_n; j++)
        {
            if(j == new_n - 1)
            {
                while(m_k <= new_m - 2)
                {
                    ans[k++] =
                        rmatrix[offset + m_k++][offset + j];
                }
            }
            else
            {
                ans[k++] =
                    rmatrix[offset + m_k][offset + j];
            }
        }

        // 矩阵更新，去除最外层
        new_m -= 2;
        new_n -= 2;
        offset++;
    }

    *returnSize = k;

    return ans;
}



int main()
{







    



    return 0;
}










