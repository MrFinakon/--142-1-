#include <stdio.h>
#include <math.h>

/**
 * @brief вычисляет значение функции y(x)
 * @param x точка вычисления
 * @return значение y(x)
 */
double get_y(const double x);

/**
 * @brief вычисляет сумму функционального ряда в точке x с точностью e
 * @param x точка вычисления
 * @param e точность вычислений
 * @return значение суммы ряда S(x)
 */
double get_sum(const double x, const double e);

/**
 * @brief табулирует функцию и ряд на интервале [a;b] с шагом step
 * @param a начало интервала
 * @param b конец интервала
 * @param step шаг табулирования
 * @param e точность вычисления
 */
void tabulate(const double a, const double b, const double step, const double e);

/**
 * @brief точка входа в программу
 * @return возвращает 0, если программа выполнена корректно
 */
int main()
{
    const double a=0.1;
    const double b=1.0;
    const double step=0.1;
    const double e=pow(20.0,-4);
    printf("Табуляция функции и суммы ряда (eps=%.2e):\n",e);
    tabulate(a,b,step,e);
    return 0;
}

double get_y(const double x)
{
    return (exp(x) - exp(-x)) / 2.0;
}

double get_sum(const double x, const double e)
{
    double element=x;
    double sum=0.0;
    int n=0;
    while (fabs(element)>=e)
    {
        sum+=element;
        n++;
        element=element*(x*x)/(2.0*n*(2.0*n+1.0));
    }
    return sum;
}

void tabulate(const double a, const double b, const double step, const double e)
{
    printf("x\ty\t\tS\n");
    for (double x=a;x<=b+step/2.0;x+=step)
    {
        const double y=get_y(x);
        const double s=get_sum(x,e);
        printf("%.1f\t%10.6f\t%10.6f\n",x,y,s);
    }
}