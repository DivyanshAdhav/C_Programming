#include <stdio.h>
int FactDiff(int iNo)
{
    int iCnt, iFactSum = 0, iNonFactSum = 0;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 1; iCnt < iNo; iCnt++)
    {
        if (iNo % iCnt == 0) iFactSum += iCnt;
        else iNonFactSum += iCnt;
    }
    return iFactSum - iNonFactSum;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = FactDiff(iValue);
    printf("%d", iRet);
    return 0;
}
