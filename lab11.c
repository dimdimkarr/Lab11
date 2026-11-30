#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>

#define N 10
#define M 100
#define C 1.0f

float preobr(float x);
float srednee(float A[], int n);
double func(double x);

int main()
{
    setlocale(LC_ALL, "Rus");

    float A[N], B[N], sr;
    double Y[M], a = 1.0, b = 3.0, h, x;
    double sumP = 0, sumO = 0;
    int i, min, kp = 0, ko = 0;

    printf("ЗАДАНИЕ 1\n");

    for (i = 0; i < N; i++)
    {
        printf("A[%d] = ", i);
        scanf("%f", &A[i]);
    }

    for (i = 0; i < N; i++)
        B[i] = preobr(A[i]);

    printf("\n| индекс | исходное значение | новое значение |\n");

    for (i = 0; i < N; i++)
        printf("| %6d | %17.2f | %14.2f |\n",
            i, A[i], B[i]);

    sr = srednee(A, N);

    printf("\nСреднее арифметическое = %.3f\n", sr);

    min = 0;

    for (i = 1; i < N; i++)
        if (A[i] < A[min])
            min = i;

    printf("Минимальный элемент = %.2f\n", A[min]);
    printf("Количество элементов до минимального = %d\n", min);

    printf("\nЗАДАНИЕ 2\n");

    h = (b - a) / (M - 1);

    for (i = 0; i < M; i++)
    {
        x = a + i * h;
        Y[i] = func(x);

        if (Y[i] > 0)
        {
            sumP += Y[i];
            kp++;
        }
        else if (Y[i] < 0)
        {
            sumO += Y[i];
            ko++;
        }
    }

    if (kp > 0)
        printf("Массив Y: сумма положительных = %.4lf, сумма отрицательных = %.4lf, количество положительных = %d, количество отрицательных = %d, среднее положительных = %.4lf\n",
            sumP, sumO, kp, ko, sumP / kp);
    else
        printf("Массив Y: сумма положительных = %.4lf, сумма отрицательных = %.4lf, количество положительных = %d, количество отрицательных = %d, среднее положительных не определяется (положительных элементов нет)\n",
            sumP, sumO, kp, ko);

    return 0;
}

float preobr(float x)
{
    return x - C;
}

float srednee(float A[], int n)
{
    float s = 0;
    int i;

    for (i = 0; i < n; i++)
        s += A[i];

    return s / n;
}

double func(double x)
{
    return x * x * x - 4 * x * x + 2;
}