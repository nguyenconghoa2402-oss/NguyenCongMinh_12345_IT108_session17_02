#include <stdio.h>
#include <string.h>
#include <ctype.h> 
void toLowerCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}

int main() {
    char s1[100], s2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(s1, sizeof(s1), stdin);

    printf("Nhap chuoi thu hai: ");
    fgets(s2, sizeof(s2), stdin);

    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';

    toLowerCase(s1);
    toLowerCase(s2);

    if (strcmp(s1, s2) == 0)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}

