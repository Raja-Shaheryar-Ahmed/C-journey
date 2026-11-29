# Vending Machine Simulator

Simulate a vending machine with three items and a limited cash stock. It accepts Rs 10, 20, 50 and 100, returns change when possible and refunds otherwise. A stock report shows items and cash.

**File:** [`vending_machine.c`](vending_machine.c)

## Input

A menu choice (1 to 5). When buying, money values one at a time, or 0 to cancel.

## Functions

| Function | Purpose |
|---|---|
| `insertMoney` | collects money until the price is covered |
| `makeChange` | finds a change combination from the available stock |
| `showStock` | prints items and cash |

## Approach

1. Add the inserted money to the stock, then try to make change.
2. Try the most Rs 50 first, then Rs 20, then Rs 10, backing up when stock runs short.
3. This works where a plain greedy choice fails, such as Rs 60 with one 50, three 20s and no 10.
4. If change is impossible, restore the stock and refund.

## Sample run

Input (typed one entry at a time):

```
1
50
20
2
100
4
5
```

Output (blank lines removed; typed input is not shown):

```
1. Juice (Rs 70, 2 left)
2. Chips (Rs 50, 2 left)
3. Biscuit (Rs 30, 2 left)
4. Stock report
5. Exit
Choice:
Insert (10/20/50/100, 0 to cancel) [Rs 70 due]:
Insert (10/20/50/100, 0 to cancel) [Rs 20 due]:
Enjoy! Change Rs 0: 50 x 0, 20 x 0, 10 x 0
1. Juice (Rs 70, 1 left)
2. Chips (Rs 50, 2 left)
3. Biscuit (Rs 30, 2 left)
4. Stock report
5. Exit
Choice:
Insert (10/20/50/100, 0 to cancel) [Rs 50 due]:
Enjoy! Change Rs 50: 50 x 1, 20 x 0, 10 x 0
1. Juice (Rs 70, 1 left)
2. Chips (Rs 50, 1 left)
3. Biscuit (Rs 30, 2 left)
4. Stock report
5. Exit
Choice:
Items: juice 1, chips 1, biscuit 2
Coins: 10 x 0, 20 x 5, 50 x 1, 100 x 1 (cash Rs 250)
1. Juice (Rs 70, 1 left)
2. Chips (Rs 50, 1 left)
3. Biscuit (Rs 30, 2 left)
4. Stock report
5. Exit
Choice:
Machine off.
```

**Concepts:** `switch`, menu loop, backtracking search, pointers

**Note:** On cancel, the program reports the amount returned and keeps none of it.

## How to run

```bash
gcc vending_machine.c -o vending_machine
./vending_machine          # Linux / macOS
vending_machine.exe        # Windows
```
