# Advent of Code 2026 - Dusty Shed
# Part 1

# Collect a histogram of values from the given file
tabulate() {
   awk '{ c[$1]++ }
        END { for (i in c) print c[i], i }' $1
}

# Product of the second column values
product() {
   awk 'BEGIN { t = 1 }
        { t *= $2 }
        END { print t }'
}

echo "Day 1, Part 1"
tabulate $1 | sort | tail -3 | product

# Part 2
echo "Day 1, Part 2"
tabulate $1 | sort | head -3 | product
