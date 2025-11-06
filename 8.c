#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
double Step(double a, int n) // ¬ведем в тело Step программу по возведению числа в степень 
{
    double r = 1.0;
    int i, abs = (n < 0) ? -n : n; //провер€ем знак значени€ степени  

    for (i = 0; i < abs; i++) r *= a;
    return (n < 0) ? 1.0 / r : r;
}

int main() 
{
    setlocale(LC_CTYPE, "RUS");
    double a;
    int n;

    printf("a = "); 
    scanf("%lf", &a);
    printf("n = "); 
    scanf("%d", &n);
    printf("%.2f^%d = %.6f\n", a, n, Step(a, n));

    return 0;
}