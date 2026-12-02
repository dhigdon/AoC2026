// Advent of Code 2026 - Fulminating Farmland, Part 1
// Pass the command in as the first argument, and the cost to execute the
// command will be printed out

#include <stdio.h>
#include <string.h>

static char const kcvt[] = "roygbv";

int cvt(int ch)
{
   return strchr(kcvt, ch) - kcvt;
}

int main(int argc, char **argv)
{
   if (argc != 2) return 1;

   int ch, pos=0;

   for (char * pch = argv[1]; *pch != '\0'; pch++)
   {
      int v = cvt(*pch);
      int p = pos % 6;

      if (p >= v) { pos += 6 - p; p = 0; }
      pos += v - p;
   }
   
   printf("Part 1 = %d\n", pos);
   return 0;
}
