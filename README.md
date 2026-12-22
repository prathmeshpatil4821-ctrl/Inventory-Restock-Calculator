# Inventory Restock Calculator

Enter 1–100 synthetic items, then pairs of target and on-hand unit counts (0–1,000,000 each). Prints max(target-stock,0) per item and the total. Does not place purchases or access real inventory.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic restock.cpp -o restock
printf '%s\n' '3 10 4 5 9 8 8' | ./restock
```

Expected output:

```text
Item 1: 6
Item 2: 0
Item 3: 0
Total to restock: 6
```
