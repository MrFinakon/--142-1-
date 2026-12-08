#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief считывает с клавиатуры целое значение
 * @return считанное значение
 */
int get_non_negative_int();

/**
 * @brief вычисляет сумму членов k до n
 * @param n количество членов в последовательности
 * @return сумма первых n членов
 */
double calculate_sum_n(const int n);

/**
 * @brief считывает с клавиатуры положительное значение с плавающей точкой
 * @return считанное значение
 */
double get_positive_double();

/**
 * @brief вычисляет сумму членов, по модулю не меньших заданного числа e
 * @param e порог точности (e>0)
 * @return сумма членов
 */
double calculate_sum_e(const double e);

/**
 * @brief точка входа в программу
 * @return возвращает 0, если программа выполнена корректно
 */
int main()
{
    printf("Введите целое неотрицательное число n:\n");
    int n=get_non_negative_int();
    double result=calculate_sum_n(n);
    printf("Сумма первых членов при n=%d: %.4lf\n",n,result);

    printf("Введите положительное число e:\n");
    double e=get_positive_double();
    double result_e=calculate_sum_e(e);
    printf("Сумма членов ряда (|a_k| >= %lf): %.4lf\n",e,result_e);
    return 0;
}

int get_non_negative_int()
{
    int s=0;
    if (scanf("%d",&s)!=1)
    {
        printf("Ошибка: введите целое число\n");
        exit(1);
    }
    if (s<0)
    {
        printf("Ошибка: число должно быть неотрицательным\n");
        exit(1);
    }
    return s;
}

double calculate_sum_n(const int n)
{
    double min=1.0; //если подставить k=0, то будет 1
    double sum=min;
    for (int k=1;k<=n;k++)
    {
        min=-min*(k + 1.0)/((double)k*k);
        sum+=min;
    }
    return sum;
}

double get_positive_double()
{
    double s=0.0;
    if (scanf("%lf",&s)!=1)
    {
        printf("Ошибка: введите число\n");
        exit(1);
    }
    if (s<=0.0)
    {
        printf("Ошибка: число e должно быть больше 0\n");
        exit(1);
    }
double calculate_sum_e(const double e)
{
    double sum=0.0;
    const double a0=1.0;
    if (fabs(a0)>=e)
    {
        sum+=a0;
    }
    double min=-2.0; // первый член ряда при k=1:-2
    int k=1;
    while (fabs(min)>=e)
    {
        sum+=min;
        k++;
        min=-min*(k + 1.0)/((double)k*k);
    }
    return sum;
}
