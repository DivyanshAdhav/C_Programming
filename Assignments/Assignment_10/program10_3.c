#include <stdio.h>
int KMtoMeter(int iNo)
{
    return iNo * 1000;
}
int main()
{
    int iValue, iRet;
    printf("Enter distance in kilometres: ");
    scanf("%d", &iValue);
    iRet = KMtoMeter(iValue);
    printf("Distance in metres is %d", iRet);
    return 0;
}
