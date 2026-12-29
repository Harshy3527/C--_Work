#include <stdio.h>
#include <math.h>

void moveDisk(char from, char to) {
    printf("Move disk from %c to %c\n", from, to);
}
void moveBetweenPoles(char src, char dest) {
    moveDisk(src, dest);
}
int main() {
    int n, i;
    char src = 'A', aux = 'B', dest = 'C';
    printf("Enter number of disks: ");
    scanf("%d", &n);
    int totalMoves = pow(2, n) - 1;
    if (n % 2 == 0) {
        char temp = dest;
        dest = aux;
        aux = temp;
    }
    for (i = 1; i <= totalMoves; i++) {
        if (i % 3 == 1)
            moveBetweenPoles(src, dest);

        else if (i % 3 == 2)
            moveBetweenPoles(src, aux);

        else if (i % 3 == 0)
            moveBetweenPoles(aux, dest);
    }

    return 0;
}