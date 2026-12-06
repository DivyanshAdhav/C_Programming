#include <stdio.h>
float Percentage(int iTotal, int iObtained)
{
    if (iTotal == 0) return 0.0;
    return ((float)iObtained / iTotal) * 100;
}
int main()
{
    int iValue1, iValue2;
    float fRet;
    printf("Please enter total marks: ");
    scanf("%d", &iValue1);
    printf("Please enter obtained marks: ");
    scanf("%d", &iValue2);
    fRet = Percentage(iValue1, iValue2);
    printf("Percentage is %.2f%%", fRet);
    return 0;
}
