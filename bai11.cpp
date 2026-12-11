
#include <stdio.h>

int laChu(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

int demTu(char *s)
{
    int i, dem = 0;
    for (i = 0; *(s + i) != '\0'; i++)
        if (laChu(*(s + i)) && (i == 0 || !laChu(*(s + i - 1))))   
            dem++;
    return dem;
}

int main()
{
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", s);
    printf("Chuoi co %d tu\n", demTu(s));
    return 0;
}
