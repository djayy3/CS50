#include <stdio.h>
#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int size;
    // basically saying do (function) as long as (while(function))
    // this do while statement is grabbing the size from the user, and while
    // is making sure that the users number input is within 1 and 8 collectively.
     do {
       size = get_int("What size? " );

}
    while (size > 8 | size < 1);

    // this for loop is responsible for printing until inputted number
    // and making sure i is intermittent everytime the function run through.
     for (int i = 0; i < size; i++)
         {
            // everytime this for loop runs because k is not YET <= size-i-1, it prints a space.
            for (int k = 0; k <= size-i-1; k++)
            {
                printf(" ");
            }
            // this for loop serves the purpose of printing a # until j becomes equal to i, which means
            // no matter the input from the user, i = 0 on the first line,
            // and then because i = 0, j then prints # only one time. (j <= i; j++)
            // for the second run through the code, i will be 1, which means in order for j to become <= i,
            // j has to print # while or until it is = to 1, so this case it prints once at 0, then again at 1.
            for (int j = 0; j <= i; j++)
            {
                printf("#");
            }
            // per line in the terminal, to create a hole affect in the middle of the pyramid, two spaces are
            // put after each complete cycle of the previous for loops (k and j)
            printf("  ");

                // this for loop prints the opposite of the j for loop within the umbrella for loop (i), because
                // once j is already = to i, it will stop printing #s. So, if i is 2 and j is 0, it will print
                // two #s before it stops, same concept as the int j for loop above.
                for (int j = 0; j <= i; j++)
                {
                    printf("#");
                }
                // new line after everything one cycle of the for loop (i)
            printf("\n");

         }
         //new line after everthing is complete.
         printf("\n");
}



