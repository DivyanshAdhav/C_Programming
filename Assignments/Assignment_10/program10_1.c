#include <stdio.h>
double CircleArea(float fRadius)
{
    return 3.14 * fRadius * fRadius;
}
int main()
{
    float fValue;
    double dRet;
    printf("Enter radius: ");
    scanf("%f", &fValue);
    dRet = CircleArea(fValue);
    printf("Area is %lf", dRet);
    return 0;
}
