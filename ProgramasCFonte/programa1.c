#include <stdio.h>

int main() {
    int idade;

    printf("Qual é a sua idade? ");
    fflush(stdout);
    scanf("%d", &idade);
    printf("A sua idade é %d", idade);
    return 0;
}
