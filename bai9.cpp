
#include <stdio.h>

char *so[] = {"khong", "mot", "hai", "ba", "bon", "nam", "sau", "bay", "tam", "chin"};

void docSo(int n)
{
    int tram = n / 100, chuc = n / 10 % 10, dv = n % 10;

    printf("%s tram", so[tram]);
    if (chuc == 0 && dv != 0) printf(" le");
    if (chuc == 1) printf(" muoi");
    if (chuc > 1) printf(" %s muoi", so[chuc]);
    if (dv == 5 && chuc != 0) printf(" lam");
    else if (dv != 0) printf(" %s", so[dv]);
    printf("\n");
}

int main()
{
    int n;
    do
    {
        printf("Nhap so co 3 chu so: ");
        scanf("%d", &n);
    } while (n < 100 || n > 999);
    docSo(n);
    return 0;
}
