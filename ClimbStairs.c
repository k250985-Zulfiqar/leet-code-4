#include <stdio.h>

int Stairs(int n) {
    if (n == 1)
        return 1;
    if (n == 2)
        return 2;
    return Stairs(n - 1) + Stairs(n - 2);
}

int main() {
    int n;
    printf("Enter steps: ");
    scanf("%d", &n);
    int result = Stairs(n);
    printf(" ways to climb %d steps = %d\n", n, result);
    return 0;
}

