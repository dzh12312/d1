#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main(void) {
    srand((unsigned int)time(NULL));
    int random_number = (rand() % 100) + 1;
    printf("%d\n", random_number);
    return 0;
}
