
#include <stdio.h>
#include <string.h>

void tachTen(char *s, char *hoLot, char *ten)
{
    int i = strlen(s) - 1;
    while (i >= 0 && *(s + i) != ' ')  
        i--;
    strcpy(ten, s + i + 1);             
    strcpy(hoLot, s);
    if (i >= 0)
        *(hoLot + i) = '\0';           
    else
        *hoLot = '\0';                 
}

int main()
{
    char s[100], hoLot[100], ten[100];
    printf("Nhap ho ten: ");
    scanf("%[^\n]", s);
    tachTen(s, hoLot, ten);
    printf("Ho lot: %s\nTen: %s\n", hoLot, ten);
    return 0;
}
