#include <stdio.h>

int main() {
    int n;
    int Bills;

    printf("Enter the value: ");
    scanf("%d", &n);

    if (n <= 200) {
        Bills =  50 + n * 2;

    }
    else if (n > 200 && n <= 300) {
        Bills =  50 + 200 * 2 + (n - 200) * 4;
    }
    else if (n > 300 && n <= 400) {
        Bills = 50 + 200 * 2 + 100 * 4 + (n - 300) * 5;
    }
    else  {
        Bills=  (n * 10) / 100 + 50 + 200 * 2 + 100 * 4 + 100 * 5 + (n - 400) * 7;
    }

    printf("%d",Bills);
}

