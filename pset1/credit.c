#include <cs50.h>
#include <stdio.h>

// CREDIT PROEJECT

int main(void)
{

    // Basically 3 seperate jobs --v
    // 1) Retrieve digits 2) Do Luhn's algo to check them 3) Identify what those digits' brand is.
    long copy = 0;
    long num = 0;
    // the shrinking number - uses long rather than int here because int is objectively much smaller
    // than long, and credit cards can have a massive number of possibilities so long is better use
    // case here

    int digit = 0;   // the current digit - overwritten each pass
    int counter = 0; // how many passes thus far (+1 per pass)
    int total = 0;   // the running of luhn sum (grows differently each pass)
    int db = 0;      // digits * 2, temporary (every double pass, overwritten)

    int first_two = 0; // value that comes from determining the first two digits of 15, 16 and 13
                       // digit card numbers

    num = get_long("Card number ");
    copy = num;

    while (num > 0)
    {
        // Digit dispenser:
        digit = (num % 10);
        // printf("Count: %i - ", counter);
        // printf("Digit: %i ", digit);

        // Plucking
        if (counter % 2 == 0)
        {
            // Luhn sum changes via total
            total = (total + digit);
            // printf("AS IS\n");

            // Change the value of total to doubled and add it with the current total (sum + sum)
        }
        else
        {
            // Growing total by an amount coming from db because every other digit is x2 --v
            // and then at the end added with current total to equal luhn's checksum
            db = (digit * 2);
            db = (db % 10) + (db / 10);
            total = total + db;

            // printf( "db value: %i \n", db);
        }

        num = (num / 10);
        counter++;
    }

    // printf("Luhn's Checksum: %i\n", total);

    if (total % 10 < 1)
    {

        if (counter == 15)
        {

            // card digit count is 15 so divide 15 - 2 by 13 zeros
            first_two = (copy / 10000000000000);

            if (first_two == 34 || first_two == 37)

            {
                printf("AMEX\n");
            }
            else

            {
                printf("INVALID\n");
            }
        }
        else if (counter == 16)
        
        {

            // card digit is 16 so divide 16 - 2 by  14 zeros
            first_two = (copy / 100000000000000);

            if (first_two >= 51 && first_two <= 55)

            {
                printf("MASTERCARD\n");
            }
            else if (first_two >= 40 && first_two <= 49)

            {
                printf("VISA\n");
            }
            else

            {
                printf("INVALID\n");
            }
        }
        else if (counter == 13)

        {
            first_two = (copy / 1000000000000);

            if (first_two == 4)

            {
                printf("VISA\n");
            }
        }
        else

        {
            printf("INVALID\n");
        }

    }
    else

    {
        printf("INVALID\n");
    }

}





