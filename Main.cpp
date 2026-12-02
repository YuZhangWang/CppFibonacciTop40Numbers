/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:03:28
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

int main()
{
    int F1 = 1, F2 = 1;
    int I;  // 循环控制变量
    for (I = 1; I <= 20; I++)
    {
        printf("%12d%12d", F1, F2);  // 输出当前的2个数
        if (I % 2 == 0)
        {
            printf("\n");
        }  // 控制换行
        F1 = F1 + F2;  // 求下两个数中的第一个给f1
        F2 = F2 + F1;  // 求下两个数中的第二个给f2
    }
    return 0;
}
