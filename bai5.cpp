
#include <stdio.h>

void chuThuong(char *s)
{
    for (; *s != '\0'; s++)
        if (*s >= 'A' && *s <= 'Z')
            *s += 32;
}

void chuHoa(char *s)
{
    for (; *s != '\0'; s++)
        if (*s >= 'a' && *s <= 'z')
            *s -= 32;
}

int main()
{
    char s[100];
    printf("Nhap chuoi: ");
    scanf("%[^\n]", s);
    chuThuong(s);
    printf("Chu thuong: %s\n", s);
    chuHoa(s);
    printf("Chu HOA: %s\n", s);
    return 0;
}
