# Advent of Code 2026 - Dusty Shed
# Part 1
echo "Day 1, Part 1"
awk '{ c[$1]++; }
     END { for (i in c) print c[i], i; }' $1 |
   sort | tail -3 |
   awk 'BEGIN {t=1}
        { t *= $2 }
        END {print t}'

# Part 2
echo "Day 1, Part 2"
awk '{c[$1]++;}
     END { for (i in c) print c[i], i; }' $1 |
   sort | head -3 |
   awk 'BEGIN {t=1}
        { t*=$2 }
        END {print t}'
