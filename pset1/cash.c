#include <stdio.h>
#include <cs50.h>



int main (void)
{

// variables must be initalised to 0 so that theres no potential for
// sumcoins to somehow keep a value from a previous use and apply it ot a fresh one.

// cents doesnt need it because its a writen value each time the code
// is run, meaning if it was 113 last run but 80 this run, it doesnt need to be reset to 0 before so. * never a harmful thing to reset it anyway, though.

int cents = 0;
int rem = 0;
int sumcoins = 0;

// do while is used because you need a way to validate the users input for cents.
// if you have -132 coins, you arent needing to run the full code and print an answer


do {

  cents = get_int("Total amount of change: ");


} while (cents < 0);


// uses integer division and truncation because we need whole numbers and
// because to know the remaining left over amount as well.

// why no if statements? because dividing already answers those quesions.
// ex: if the cent >= 25, add quarter. but, cent / 25 returns 0 when cents is lower than 25 anyway, so its simpler and faster.

// after sumcoins and rem get their initial values, you have to use basic
// math concepts because they still apply and C doesnt go left to right all the time. when in doubt, just use brackets.

        // QUARTERS
        sumcoins = (cents / 25);
        rem = (cents % 25);

        // DIMES
        sumcoins = sumcoins + (rem / 10);
        rem = (rem % 10 );

        // NICKELS
        sumcoins = sumcoins + (rem / 5);
        rem = (rem % 5);

        // PENNIES
        sumcoins = sumcoins + (rem / 1);
        rem = (rem % 1);

    printf("Minimum coins needed: %i\n", sumcoins);


}


