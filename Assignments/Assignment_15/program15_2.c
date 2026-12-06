#include <stdio.h>
typedef int BOOL;
#define TRUE 1
#define FALSE 0
BOOL ChkGreater(int iNo)
{
    if (iNo > 100) return TRUE;
    return FALSE;
}
int main()
{
    int iValue;
    BOOL bRet;
    printf("Please enter number: ");
    scanf("%d", &iValue);
    bRet = ChkGreater(iValue);
    if (bRet == TRUE) printf("Greater");
    else printf("Smaller");
    return 0;
}
