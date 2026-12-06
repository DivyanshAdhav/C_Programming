#include <stdio.h>
int MultDigits(int iNo)
{
    int iDigit, iMult = 1;
    if (iNo < 0) iNo = -iNo;
    if (iNo == 0) return 0;
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        iMult *= iDigit;
        iNo /= 10;
    }
    return iMult;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = MultDigits(iValue);
    printf("%d", iRet);
    return 0;
}
