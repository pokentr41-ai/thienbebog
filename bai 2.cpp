#include <stdio.h>

void sapXep(int *a, int n, int kieu)
{
    int i, j, t;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if ((kieu && *(a + i) > *(a + j)) || (!kieu && *(a + i) < *(a + j)))
            {
                t = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = t;
            }
}

void xuat(int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", *(a + i));
    printf("\n");
}

int main()
{
    int a[100], n, i;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", a + i);
    sapXep(a, n, 1);
    printf("Tang dan: ");
    xuat(a, n);
    sapXep(a, n, 0);
    printf("Giam dan: ");
    xuat(a, n);
    return 0;
}
