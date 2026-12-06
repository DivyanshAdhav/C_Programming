#include <stdio.h>
int SumNonFact(int iNo)
{
    int iCnt, iSum = 0;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 1; iCnt < iNo; iCnt++)
        if (iNo % iCnt != 0) iSum += iCnt;
    return iSum;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = SumNonFact(iValue);
    printf("%d", iRet);
    return 0;
}
