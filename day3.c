// Advent of Code 2026 - Foggy Forest
// Convert map into tree coordinate list

#include <stdio.h>


typedef struct { int row, col; } coord;

coord map[141 * 141];
int mapcount = 0;

void store_coord (int row, int col)
{
   map[mapcount].row = row;
   map[mapcount].col = col;
   ++mapcount;
}

void read_coords()
{
   int row = 0, col = 0;

   for (;;)
   {
      int ch = getchar();

      if (ch == -1)
      {
         break;
      }
      if (ch == '\n')
      {
         col = 0;
         ++row;
      }
      else
      {
         if (ch == '#')
         {
            store_coord(row, col);
         }
         ++col;
      }
   }
}

int find_coord (coord c, int start)
{
   for (int i = start; i < mapcount; ++i)
   {
      if (map[i].row == c.row && map[i].col == c.col)
         return 1;
   }
   return 0;
}

void part1()
{
   int count = 0;
   for (int i = 0; i < mapcount; ++i)
   {
      coord const ul = map[i];
      for (int j = i + 1; j < mapcount; ++j)
      {
         coord const ur = map[j];

         if (ul.row == ur.row)
         {
            int   const s  = ur.col - ul.col;
            coord const ll = {.row = ul.row + s, .col = ul.col};
            coord const lr = {.row = ur.row + s, .col = ur.col};

            if (find_coord(ll, i) && find_coord(lr, i))
               ++count;
         }
         else break;
      }
   }
   printf("Part 1 - %d\n", count);
}

void part2()
{
   int count = 0;
   for (int i = 0; i < mapcount; ++i)
   {
      coord const ul = map[i];
      for (int j = i + 1; j < mapcount; ++j)
      {
         coord const ur = map[j];

         if (ul.col < ur.col)
         {
            int   const dc  = ur.col - ul.col;
            int   const dr  = ur.row - ul.row;

            coord const ll = {.row = ul.row + dc, .col = ul.col - dr};
            coord const lr = {.row = ur.row + dc, .col = ur.col - dr};

            if (find_coord(ll, i) && find_coord(lr, i))
               ++count;
         }
      }
   }
   printf("Part 2 - %d\n", count);
}

void main()
{
   read_coords();
   part1();
   part2();
}

