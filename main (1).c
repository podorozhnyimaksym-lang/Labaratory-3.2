#include <stdio.h>
#include <math.h>

int main(void) {
    int n;
    double a, s = 0.0;

    printf("Введіть натуральне число n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("n має бути натуральним числом\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        printf("Введіть a[%d]: ", i);
        scanf("%lf", &a);
        double t = sqrt(fabs(a)) - a;
        s += t * t;
    }

    printf("Результат: %lf\n", s);
    return 0;
}