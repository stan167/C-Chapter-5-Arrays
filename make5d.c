#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

int main(void) {
    int total = 0;
    int siteswapTest[3];
    for(int i=0;i<3;i++) {
        printf("Enter a number: ");
        scanf("%d", &siteswapTest[i]);
        fflush(stdin);
    }
    for(int i =0;i<3;i++) {
        if((siteswapTest[i] -1) == siteswapTest[i+1]) {
            printf("Invalid");
            return 0;
        }
        else {
            total += siteswapTest[i];
        }
    }
    if(total % 3 == 0) {
        printf("Valid");
    }
    else {
        printf("Invalid");
    }
}