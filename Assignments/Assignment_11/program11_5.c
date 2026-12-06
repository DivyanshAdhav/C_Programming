#include <stdio.h>
void RangeDisplayRev(int iStart, int iEnd)
{
    int iCnt;
    if (iStart > iEnd) { printf("Invalid range"); return; }
    for (iCnt = iEnd; iCnt >= iStart; iCnt--) printf("%d ", iCnt);
}
int main()
{
    int iValue1, iValue2;
    printf("Enter starting and ending point: ");
    scanf("%d %d", &iValue1, &iValue2);
    RangeDisplayRev(iValue1, iValue2);
    return 0;
}
