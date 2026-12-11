/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 7; i++)
    {
        for(j = 1; j <= 7; j++)
        {
            if(i == 1 || i == 4 || i == 7 ||
               (i < 4 && j == 1) ||
               (i > 4 && j == 7))
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}