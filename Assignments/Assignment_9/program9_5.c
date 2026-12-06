#include <stdio.h>
int FactorialDiff(int iNo)
{
    int iCnt, iEven = 1, iOdd = 1;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 2; iCnt <= iNo; iCnt += 2) iEven *= iCnt;
    for (iCnt = 1; iCnt <= iNo; iCnt += 2) iOdd *= iCnt;
    return iEven - iOdd;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = FactorialDiff(iValue);
    printf("Factorial difference is %d", iRet);
    return 0;
}
