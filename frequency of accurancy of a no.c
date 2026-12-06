
#include <stdio.h>

int main() {
    int a[100], n, i, key, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            printf("Number found at position %d", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Number not found");
    }

    return 0;
}
