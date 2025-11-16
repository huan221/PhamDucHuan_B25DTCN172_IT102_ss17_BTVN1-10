#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[300];

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;   

    int maxLen = 0;             
    char longest[100] = "";      

    int i = 0;
    while (str[i] != '\0') {
       
        while (str[i] == ' ') i++;

       
        if (str[i] == '\0') break;

       
        char temp[100];
        int j = 0;

        while (str[i] != ' ' && str[i] != '\0') {
            temp[j++] = str[i++];
        }
        temp[j] = '\0';  

        
        if (j > maxLen) {
            maxLen = j;
            strcpy(longest, temp);
        }
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

