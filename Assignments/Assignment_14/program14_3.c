#include <stdio.h>
void NonFact(int iNo)
{
    int iCnt;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 1; iCnt < iNo; iCnt++)
        if (iNo % iCnt != 0) printf("%d ", iCnt);
}
int main()
{
    int iValue;
    printf("Enter number: ");
    scanf("%d", &iValue);
    NonFact(iValue);
    return 0;
}
