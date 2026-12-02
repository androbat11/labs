# Format Specifiers (`%`) in C

In `printf`, `%` is a **placeholder** (called a *format specifier*). Because `printf` does not automatically know the data type of the variables you pass after the comma, the letter after `%` tells `printf` **how to interpret the data**.

Not every `%` specifier expects the same kind of thing: some expect a **value**, while others expect a **memory address (pointer)**.

---

## Value vs. Address Specifiers

| Specifier | What `printf` expects | Example | What it does |
| :--- | :--- | :--- | :--- |
| **`%d`** / **`%i`** | A **value** (integer) | `printf("%d", 72);` | Prints the integer `72` |
| **`%c`** | A **value** (single character) | `printf("%c", 'H');` | Treats `72` as ASCII and prints `H` |
| **`%f`** | A **value** (float / double) | `printf("%f", 3.14);` | Prints `3.140000` |
| **`%s`** | An **address** (`char *` pointer) | `printf("%s", characters);` | Goes to that memory address and prints characters until it hits `'\0'` |
| **`%p`** | An **address** (any pointer) | `printf("%p", characters);` | Prints the memory address itself (e.g. `0x7ffd...`) |

---

## Why `characters` Works with `%s`, but `characters[0]` Crashes

Suppose you have:

```c
char characters[] = "Hello, World Strings!";
```

* **`characters` (no brackets):**
  When you pass an array name to `printf`, C automatically passes the **memory address** where the array starts. `%s` expects an address, so it reads from that address until it reaches the null terminator `'\0'` and prints the whole string.

* **`characters[0]` (with brackets):**
  Using `[0]` opens the box at index `0` and passes the **value inside** (`'H'`, whose ASCII number is `72`).
  * **Correct (`%c`):** `printf("%c", characters[0]);` treats `72` as a character value and prints `H`.
  * **Crash (`%s`):** `printf("%s", characters[0]);` blindly trusts `%s`, treats `72` as a **memory address**, and tries to read memory at address `72` (`0x48`). Because your program does not own that memory, the OS stops it with a **Segmentation Fault**.

---

## Tip: Catch Mismatches with Compiler Warnings

`printf` trusts whatever `%` specifier you write. Compile with `-Wall` so the compiler warns you if a specifier does not match the argument type:

```bash
gcc -Wall strings.c -o strings
```
