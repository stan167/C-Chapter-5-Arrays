#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int highest= 0;
    int lowest;
    int total = 0;
    int moreThanAvgCount = 0;
    int nums[10];

    for(int x = 0; x<10; x++){
        printf("PLease enter number %d",x+1);
        fflush(stdin);
        scanf("%d:",&nums[x]);
    }

    for(int i = 0; i<10; i++) {
        total += nums[i];
    }
    printf("The average is %d\n", total/10);
    for(int i = 0; i<10; i++) {
        if(nums[i] > (total/10)) {
            moreThanAvgCount += 1;
        }
    }
    printf("%d numbers are greater than the average\n", moreThanAvgCount);
    for(int i = 0; i<10; i++) {
        if(nums[i] > highest) {
            highest = nums[i];
        }
    }
    printf("%d is the highest number", highest);
    lowest = nums[0];
    for(int i = 0; i<10; i++) {
        if(nums[i] < lowest) {
            lowest = nums[i];
        }
    }
    printf("%d is the lowest number", lowest);
}