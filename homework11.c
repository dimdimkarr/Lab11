#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define NMAX 100

int kolDoMin(int a[], int n);

int main()
{
    setlocale(LC_ALL, "Rus");

    int a[NMAX], n, i, k;

    printf("Количество элементов: ");
    scanf("%d", &n);

    if (n < 1 || n > NMAX)
    {
        printf("Неверный размер массива\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    k = kolDoMin(a, n);

    printf("\nКоличество элементов до минимального: %d\n", k);

    return 0;
}

int kolDoMin(int a[], int n)
{
    int i, min = a[0], k = 0;

    for (i = 1; i < n; i++)
        if (a[i] < min)
            min = a[i];

    for (i = 0; i < n; i++)
    {
        if (a[i] == min)
            break;

        k++;
    }

    return k;
}