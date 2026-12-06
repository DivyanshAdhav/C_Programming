#include <stdio.h>
double RectArea(float fWidth, float fHeight)
{
    return fWidth * fHeight;
}
int main()
{
    float fWidth, fHeight;
    double dRet;
    printf("Enter width and height: ");
    scanf("%f %f", &fWidth, &fHeight);
    dRet = RectArea(fWidth, fHeight);
    printf("Area is %lf", dRet);
    return 0;
}
