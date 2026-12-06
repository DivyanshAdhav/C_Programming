#include <stdio.h>
void RangeDisplayEven(int iStart, int iEnd)
{
    int iCnt;
    if (iStart > iEnd) { printf("Invalid range"); return; }
    for (iCnt = iStart; iCnt <= iEnd; iCnt++)
        if (iCnt % 2 == 0) printf("%d ", iCnt);
}
int main()
{
    int iValue1, iValue2;
    printf("Enter starting and ending point: ");
    scanf("%d %d", &iValue1, &iValue2);
    RangeDisplayEven(iValue1, iValue2);
    return 0;
}
