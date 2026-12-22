#include <stdio.h>
#include <string.h>

int main() {

    char cumle[200];

    printf("Bir cumle girin: ");
    fgets(cumle, sizeof(cumle), stdin);

    if(strstr(cumle, "ali") != NULL) {
        printf("Ali kelimesi bulundu.");
    }
    else {
        printf("Ali kelimesi bulunamadi.");
    }

    return 0;
}
