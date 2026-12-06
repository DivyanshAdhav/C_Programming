#include <stdio.h>
int EvenFactorial(int iNo)
{
    int iCnt, iFact = 1;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 2; iCnt <= iNo; iCnt += 2)
        iFact = iFact * iCnt;
    return iFact;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = EvenFactorial(iValue);
    printf("Even Factorial is %d", iRet);
    return 0;
}
