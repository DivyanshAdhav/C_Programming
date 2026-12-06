#include <stdio.h>
int CountDiff(int iNo)
{
    int iDigit, iEven = 0, iOdd = 0;
    if (iNo < 0) iNo = -iNo;
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit % 2 == 0) iEven += iDigit;
        else iOdd += iDigit;
        iNo /= 10;
    }
    return iEven - iOdd;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = CountDiff(iValue);
    printf("%d", iRet);
    return 0;
}
