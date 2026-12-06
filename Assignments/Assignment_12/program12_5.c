#include <stdio.h>
int Count(int iNo)
{
    int iDigit, iCount = 0;
    if (iNo < 0) iNo = -iNo;
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit < 6) iCount++;
        iNo /= 10;
    }
    return iCount;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = Count(iValue);
    printf("%d", iRet);
    return 0;
}
