#include <stdio.h>
int CountOdd(int iNo)
{
    int iDigit, iCount = 0;
    if (iNo < 0) iNo = -iNo;
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit % 2 != 0) iCount++;
        iNo /= 10;
    }
    return iCount;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = CountOdd(iValue);
    printf("%d", iRet);
    return 0;
}
