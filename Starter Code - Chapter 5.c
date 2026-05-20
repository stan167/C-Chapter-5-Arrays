#include <stdio.h>
//student demo

int main(void) { // declare function
    int nums[10], guess = 0; // declare nums as a list and initalise guess with int value 0

    for(int x = 0; x<10; x++){ // set up for loop from 0 to 9, step 1
        printf("PLease enter number %d",x+1); // ask user for input
        fflush(stdin); // clear input
        scanf("%d:",&nums[x]); // take in user input as an int and append to nums
    }
    printf("Which index would you like to check:"); // ask user for input
    fflush(stdin); // clear input
    scanf("%d",&guess); // take in user input as int and assign to guess

    printf("Index %d is %d\n",guess,nums[guess]); // return message with index and value held there
    return 0;
}
