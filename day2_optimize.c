// Advent of Code 2026 - Fulminating Farmland, Part 2
// NOTE: this program merely conditions the input program. Use day2.c to
// compute the cost of running the string.

#include <stdio.h>

// Print each matching character in the source
void filter(char const * src, char ch)
{
   for (char const * psz = src; *psz != '\0'; ++psz)
   {
      if (*psz == ch) putchar(ch);
   }
}

int main(int argc, char **argv)
{
   if (argc != 2) return 1;

   // Filter the argument into a string with commands organized by
   // the distance they are from the previous position.
   // In this case, it's the OPPOSITE of 'roygbv', but with the 'r'
   // at the head since 'r' to 'r' is the longest distance
   filter(argv[1],'r');
   filter(argv[1],'v');
   filter(argv[1],'b');
   filter(argv[1],'g');
   filter(argv[1],'y');
   filter(argv[1],'o');
   return 0;
}

