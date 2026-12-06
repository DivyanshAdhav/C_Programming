#include <stdio.h>
int CountFour(int iNo)
{
    int iDigit, iCount = 0;
    if (iNo < 0) iNo = -iNo;
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit == 4) iCount++;
        iNo /= 10;
    }
    return iCount;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = CountFour(iValue);
    printf("%d", iRet);
    return 0;
}
