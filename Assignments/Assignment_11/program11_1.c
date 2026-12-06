#include <stdio.h>
void RangeDisplay(int iStart, int iEnd)
{
    int iCnt;
    if (iStart > iEnd) { printf("Invalid range"); return; }
    for (iCnt = iStart; iCnt <= iEnd; iCnt++) printf("%d ", iCnt);
}
int main()
{
    int iValue1, iValue2;
    printf("Enter starting and ending point: ");
    scanf("%d %d", &iValue1, &iValue2);
    RangeDisplay(iValue1, iValue2);
    return 0;
}
