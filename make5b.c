#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int nums[5];

    for(int i = 0; i<5; i++) {
        printf("Enter a number: ");
        scanf("%d", &nums[i]);
    }
    for(int i = 0; i<5; i++) {
        printf("%d,", nums[i]);
    }
    printf("\n");
    for(int i = 4; i>-1; i--) {
        printf("%d,", nums[i]);
    }
}