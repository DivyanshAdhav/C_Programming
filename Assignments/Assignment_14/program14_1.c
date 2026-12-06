#include <stdio.h>
int MultFact(int iNo)
{
    int iCnt, iMult = 1;
    if (iNo < 0) iNo = -iNo;
    if (iNo <= 1) return 0;
    for (iCnt = 1; iCnt < iNo; iCnt++)
        if (iNo % iCnt == 0) iMult *= iCnt;
    return iMult;
}
int main()
{
    int iValue, iRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    iRet = MultFact(iValue);
    printf("%d", iRet);
    return 0;
}
