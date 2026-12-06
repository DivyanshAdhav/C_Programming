#include <stdio.h>
int OddFactorial(int iNo)
{
    int iCnt, iFact = 1;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 1; iCnt <= iNo; iCnt += 2)
        iFact = iFact * iCnt;
    return iFact;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = OddFactorial(iValue);
    printf("Odd Factorial is %d", iRet);
    return 0;
}
