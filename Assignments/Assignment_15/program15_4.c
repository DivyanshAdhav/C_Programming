#include <stdio.h>
int Multiply(int iNo1, int iNo2, int iNo3)
{
    return iNo1 * iNo2 * iNo3;
}
int main()
{
    int iValue1, iValue2, iValue3, iRet;
    printf("Please enter three numbers: ");
    scanf("%d %d %d", &iValue1, &iValue2, &iValue3);
    iRet = Multiply(iValue1, iValue2, iValue3);
    printf("Multiplication is %d", iRet);
    return 0;
}
