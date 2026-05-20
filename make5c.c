#include <stdio.h>
#include <stdlib.h>
#include <math.h>#
#include <time.h>

int main(void) {
    srand(time (NULL));

    int oneCt = 0, twoCt = 0, threeCt = 0, fourCt = 0, fiveCt = 0, sixCt = 0, sevenCt = 0, eightCt = 0, nineCt = 0, tenCt = 0;
    int nums[20];

    for(int i=0;i<20;i++) {
        nums[i] = rand() % 10+1;
    }

    for(int i=0; i<20; i++) {
        switch(nums[i]) {
            case 1:
                oneCt += 1;
                break;
            case 2:
                twoCt += 1;
                break;
            case 3:
                threeCt += 1;
                break;
            case 4:
                fourCt += 1;
                break;
            case 5:
                fiveCt += 1;
                break;
            case 6:
                sixCt += 1;
                break;
            case 7:
                sevenCt += 1;
                break;
            case 8:
                eightCt += 1;
                break;
            case 9:
                nineCt += 1;
                break;
            case 10:
                tenCt += 1;
                break;
        }
    }

    printf("There are %d ones\n", oneCt);
    printf("There are %d twos\n", twoCt);
    printf("There are %d threes\n", threeCt);
    printf("There are %d fours\n", fourCt);
    printf("There are %d fives\n", fiveCt);
    printf("There are %d sixes\n", sixCt);
    printf("There are %d sevens\n", sevenCt);
    printf("There are %d eights\n", eightCt);
    printf("There are %d nines\n", nineCt);
    printf("There are %d tens\n", tenCt);
}