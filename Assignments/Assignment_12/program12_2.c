#include <stdio.h>
typedef int BOOL;
#define TRUE 1
#define FALSE 0
BOOL ChkZero(int iNo)
{
    int iDigit;
    if (iNo < 0) iNo = -iNo;
    if (iNo == 0) return TRUE;
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        if (iDigit == 0) return TRUE;
        iNo = iNo / 10;
    }
    return FALSE;
}
int main()
{
    int iValue;
    BOOL bRet;
    printf("Enter number: ");
    scanf("%d", &iValue);
    bRet = ChkZero(iValue);
    if (bRet == TRUE) printf("It Contains Zero");
    else printf("There is no Zero");
    return 0;
}
