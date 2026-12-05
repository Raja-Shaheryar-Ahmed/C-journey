# Print Hello World for Any Input

Reads any single word from the user and always prints `Hello, World!`, no matter what was entered.

**File:** [`Print_Hello_world_any_input.c`](Print_Hello_world_any_input.c)

**Problem:** Take any input from the user, then print `Hello, World!`.

## Approach
1. Store the input in a `char` array using `scanf("%s", input)`.
2. Ignore the input completely.
3. Print `Hello, World!` with `printf`.

## Sample run

```
Input:  anything
Output: Hello, World!
```

**Concepts:** `scanf`, character arrays, `printf`

**Note:** `%s` stops reading at the first space, and the array holds 100 characters. For longer input, `scanf("%99s", input)` is safer because it limits how many characters are read.

## How to run

```bash
gcc Print_Hello_world_any_input.c -o Print_Hello_world_any_input
./Print_Hello_world_any_input          # Linux / macOS
Print_Hello_world_any_input.exe        # Windows
```
