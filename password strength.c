
#include <stdio.h>
#include <ctype.h>

int main() {
    char password[100];
    char *p;
    int upper = 0, lower = 0, special = 0, length = 0;

    printf("Enter password: ");
    scanf("%99s", password);

    p = password;

    while(*p != '\0') {
        if(isupper((unsigned char)*p))
            upper = 1;
        else if(islower((unsigned char)*p))
            lower = 1;
        else if(!isalnum((unsigned char)*p))
            special = 1;

        length++;
        p++;
    }

    if(length >= 8 && upper && lower && special) {
        printf("Strong Password");
    }
    else {
        printf("Weak Password");
    }

    return 0;
}
