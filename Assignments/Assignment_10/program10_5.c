#include <stdio.h>
double SquareMeter(int iValue)
{
    return iValue * 0.092903;
}
int main()
{
    int iValue;
    double dRet;
    printf("Enter area in square feet: ");
    scanf("%d", &iValue);
    dRet = SquareMeter(iValue);
    printf("Area in square metres is %lf", dRet);
    return 0;
}
