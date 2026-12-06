#include <stdio.h>
int Factorial(int iNo)
{
    int iCnt, iFact = 1;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = iNo; iCnt >= 1; iCnt--)
        iFact = iFact * iCnt;
    return iFact;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = Factorial(iValue);
    printf("Factorial is %d", iRet);
    return 0;
}
