#include <stdio.h>
void FactRev(int iNo)
{
    int iCnt;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = iNo - 1; iCnt >= 1; iCnt--)
        if (iNo % iCnt == 0) printf("%d ", iCnt);
}
int main()
{
    int iValue;
    printf("Enter number: ");
    scanf("%d", &iValue);
    FactRev(iValue);
    return 0;
}
