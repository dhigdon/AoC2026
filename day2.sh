echo Part One
./day2_cost $(< day2.txt)

echo Part Two
./day2_cost $(./day2_optimize $(< day2.txt))
