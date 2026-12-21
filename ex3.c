#include <stdio.h>

void medias(int vs[12]) {
    for (int i = 0; i < 6; i++) {
        vs[i] = (vs[2 * i] + vs[2 * i + 1]) / 2;
    }
}

int main() {
    int notas[12] = { 70, 40, 50, 70, 80, 30, 60, 60, 90, 50, 70, 60 };

    medias(notas);

    for (int i = 0; i < 6; i++) {
        printf("%d ", notas[i]);
    }
    printf("\n");

    return 0;
}