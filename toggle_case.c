
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i;

    printf("Enter a string: ");
    scanf("%99s", str);

    for(i = 0; str[i] != '\0'; i++) {
        if(islower((unsigned char)str[i])) {
            str[i] = toupper((unsigned char)str[i]);
        }
        else if(isupper((unsigned char)str[i])) {
            str[i] = tolower((unsigned char)str[i]);
        }
    }

    printf("Toggle case: %s", str);

    return 0;
}
