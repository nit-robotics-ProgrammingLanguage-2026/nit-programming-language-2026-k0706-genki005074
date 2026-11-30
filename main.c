#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

double rad_to_deg(double rad)
{
    return rad * 180.0 / M_PI;
}

int main(void)
{
    double x;
    if (scanf("%lf", &x) != 1)
    {
        return 0;
    }
    if (x < 0.0)
    {
        printf("NG");
        return 0;
    }
    printf("%.2f", rad_to_deg(atan(x)));
    return 0;
}
