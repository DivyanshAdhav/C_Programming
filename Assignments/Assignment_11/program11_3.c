#include <stdio.h>
int RangeSum(int iStart, int iEnd)
{
    int iCnt, iSum = 0;
    if (iStart < 0 || iEnd < 0 || iStart > iEnd) return -1;
    for (iCnt = iStart; iCnt <= iEnd; iCnt++) iSum += iCnt;
    return iSum;
}
int main()
{
    int iValue1, iValue2, iRet;
    printf("Enter starting and ending point: ");
    scanf("%d %d", &iValue1, &iValue2);
    iRet = RangeSum(iValue1, iValue2);
    if (iRet == -1) printf("Invalid range");
    else printf("Addition is %d", iRet);
    return 0;
}
