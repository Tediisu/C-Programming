#include <stdio.h>
/*
    Track the Greatest
    Keep reading numbers and remember the greatest one seen so far.
    Stop when the user enters 0, OR when the greatest value has changed 3 times.
    Then print the greatest number.
*/
int main()
{
    int input;
    int max = 0;
    int changes = 0;

    // TODO: write a loop that, each round, reads a number and then:
    //   - stops if the number is 0
    //   - if the number is greater than max, updates max and counts one "change"
    //   - stops once 'changes' reaches 3
    // (After the loop, max holds the answer.)

    printf("The Greatest Number is : %d", max);

    return 0;
}
