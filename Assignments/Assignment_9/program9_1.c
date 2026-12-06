#include <stdio.h>
void Display(int iNo)
{
    int iCnt;
    if (iNo < 0) iNo = -iNo;
    for (iCnt = 1; iCnt <= iNo; iCnt++) printf("* ");
    for (iCnt = 1; iCnt <= iNo; iCnt++) printf("# ");
}
int main()
{
    int iValue;
    printf("Enter number: ");
    scanf("%d", &iValue);
    Display(iValue);
    return 0;
}
