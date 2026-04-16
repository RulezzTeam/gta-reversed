# P-code Listing: `FUN_0053e230`

> **Function:** `FUN_0053e230` | **Entry:** `0x53e230` | **Total ops:** 468

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0045c210` | `0x45c210` | — | [method.md](../FUN_0045c210_0x45c210/method.md) | No |
| `FUN_0060f8c0` | `0x60f8c0` | — | [method.md](../FUN_0060f8c0_0x60f8c0/method.md) | No |
| `FUN_00455000` | `0x455000` | — | [method.md](../FUN_00455000_0x455000/method.md) | No |
| `FUN_00514860` | `0x514860` | — | [method.md](../FUN_00514860_0x514860/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_00507030` | `0x507030` | — | [method.md](../FUN_00507030_0x507030/method.md) | No |
| `FUN_0058fae0` | `0x58fae0` | — | [method.md](../FUN_0058fae0_0x58fae0/method.md) | No |
| `FUN_00721660` | `0x721660` | — | [method.md](../FUN_00721660_0x721660/method.md) | No |
| `thunk_FUN_01569fd0` | `0x44cc20` | — | [method.md](../thunk_FUN_01569fd0_0x44cc20/method.md) | No |
| `FUN_0069efc0` | `0x69efc0` | — | [method.md](../FUN_0069efc0_0x69efc0/method.md) | No |
| `FUN_0043cec0` | `0x43cec0` | — | [method.md](../FUN_0043cec0_0x43cec0/method.md) | No |
| `FUN_00447790` | `0x447790` | — | [method.md](../FUN_00447790_0x447790/method.md) | No |
| `thunk_FUN_00719840` | `0x71a210` | — | [method.md](../thunk_FUN_00719840_0x71a210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| bool | bool | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e23c` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x53e23c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x53e23c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x53e23c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53e23c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53e23c` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53e23c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53e23c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53e23c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53e23c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53e23c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53e23c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53e23c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53e23c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53e23c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x53e249` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x53e249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x53e249` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x53e249` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53e249` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53e249` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53e249` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53e249` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53e249` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53e249` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53e249` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53e249` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53e249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53e249` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53e249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x53e256` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x53e256` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x53e256` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x53e256` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53e256` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53e256` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53e256` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53e256` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53e256` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53e256` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x53e256` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53e256` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53e256` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53e256` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53e256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x53e262` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x53e262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x53e262` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x53e262` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53e262` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53e262` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53e262` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53e262` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53e262` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53e262` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53e262` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53e262` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53e262` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53e262` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53e262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x53e26f` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x53e26f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x53e26f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 63 | `0x53e26f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53e26f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53e26f` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53e26f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53e26f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53e26f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53e26f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53e26f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53e26f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53e26f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53e26f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53e26f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x53e27c` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 76 | `0x53e27c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x53e27c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 78 | `0x53e27c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53e27c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53e27c` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53e27c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53e27c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53e27c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53e27c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53e27c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53e27c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53e27c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53e27c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53e27c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x53e288` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x53e288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x53e288` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x53e288` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53e288` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53e288` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53e288` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53e288` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53e288` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53e288` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53e288` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53e288` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x53e288` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53e288` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53e288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x53e28b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x53e28b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x53e28e` | **CALL** | `` | `(ram, 0x45c210, 8)` | Direct function call |
| 108 | `0x53e28e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53e28e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53e28e` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53e28e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53e28e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x53e28e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x53e28e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x53e28e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x53e28e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53e28e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53e28e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x53e293` | **CALL** | `` | `(ram, 0x60f8c0, 8)` | Direct function call |
| 120 | `0x53e293` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53e293` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53e293` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53e293` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53e293` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53e293` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53e293` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53e293` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53e293` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x53e293` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53e293` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x53e298` | **CALL** | `` | `(ram, 0x455000, 8)` | Direct function call |
| 132 | `0x53e298` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53e298` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53e298` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53e298` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53e298` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53e298` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53e298` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53e298` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53e298` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53e298` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53e298` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x53e2a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x53e2a4` | **CBRANCH** | `` | `(ram, 0x53e2b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x53e2ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6793, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x53e2ad` | **CBRANCH** | `` | `(ram, 0x53e2b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x53e2b4` | **CALL** | `` | `(ram, 0x514860, 8)` | Direct function call |
| 148 | `0x53e2b4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53e2b4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x53e2b4` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x53e2b4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x53e2b4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x53e2b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x53e2b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x53e2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x53e2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x53e2b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x53e2b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x53e2b9` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x53e2b9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x53e2b9` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1), (ram, 0xba6793, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x53e2b9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x53e2b9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x53e2b9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x53e2b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x53e2b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x53e2b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x53e2b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x53e2b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x53e2bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 171 | `0x53e2bc` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x53e2bc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53e2bc` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53e2bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53e2bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53e2bc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53e2bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53e2bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53e2bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x53e2bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x53e2bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x53e2c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x53e2c6` | **CBRANCH** | `` | `(ram, 0x53e2db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 184 | `0x53e2c6` | **COPY** | `(unique, 0x100002b0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x53e2c8` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 186 | `0x53e2c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x53e2c8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 188 | `0x53e2c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x53e2cf` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 190 | `0x53e2d2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 191 | `0x53e2d2` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 192 | `0x53e2d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 193 | `0x53e2d2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x53e2d9` | **BRANCH** | `` | `(ram, 0x53e2df, 1)` | Unconditional jump to target address |
| 195 | `0x53e2d9` | **COPY** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x53e2df` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x53e2df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x53e2ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x53e2ec` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x53e2ec` | **INT_MULT** | `(unique, 0x10000283, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 201 | `0x53e2ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4), (unique, 0x10000283, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x53e2f3` | **COPY** | `(unique, 0x100001b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x53e2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x53e2f9` | **CBRANCH** | `` | `(ram, 0x53e319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x53e2fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x53e2ff` | **CBRANCH** | `` | `(ram, 0x53e319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x53e301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x53e305` | **CBRANCH** | `` | `(ram, 0x53e319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x53e307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x53e30b` | **CBRANCH** | `` | `(ram, 0x53e319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x53e30d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x53e311` | **CBRANCH** | `` | `(ram, 0x53e319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x53e313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x53e317` | **CBRANCH** | `` | `(ram, 0x53e31b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x53e319` | **COPY** | `(unique, 0x100001b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x53e31b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| 217 | `0x53e31b` | **MULTIEQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b5, 1), (unique, 0x100001b4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x53e31e` | **CBRANCH** | `` | `(ram, 0x53e329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x53e320` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 220 | `0x53e323` | **CBRANCH** | `` | `(ram, 0x53e4f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x53e32b` | **CBRANCH** | `` | `(ram, 0x53e4f5, 1), (unique, 0x100001b2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x53e340` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 223 | `0x53e340` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x53e340` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x53e340` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x53e340` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x53e340` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x53e340` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x53e345` | **INT2FLOAT** | `(unique, 0x100001b7, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 230 | `0x53e353` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 231 | `0x53e355` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x53e35c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x53e364` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x53e36c` | **CBRANCH** | `` | `(ram, 0x53e3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x53e372` | **INT2FLOAT** | `(unique, 0x100001cb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 236 | `0x53e37a` | **INT2FLOAT** | `(unique, 0x100001d3, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 237 | `0x53e381` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x53e386` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001d3, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x53e38c` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x53e392` | **FLOAT_SUB** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001c3, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x53e398` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x10, 4)` | Direct function call |
| 242 | `0x53e398` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x53e398` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x53e398` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53e398` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53e398` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x53e398` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x53e398` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x53e398` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x53e398` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c7, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x53e398` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b7, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x53e398` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x53e39d` | **INT2FLOAT** | `(unique, 0x10000213, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 254 | `0x53e3af` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x10000213, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x53e3b3` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 256 | `0x53e3b5` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x53e3bf` | **FLOAT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (unique, 0x1000020b, 4)` | Floating-point addition |
| 258 | `0x53e3bf` | **INT2FLOAT** | `(unique, 0x1000020b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 259 | `0x53e3c3` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x53e3c8` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x53e3cd` | **BRANCH** | `` | `(ram, 0x53e42e, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x53e3d3` | **INT2FLOAT** | `(unique, 0x10000227, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 263 | `0x53e3db` | **INT2FLOAT** | `(unique, 0x1000022f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 264 | `0x53e3e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x53e3e7` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(unique, 0x1000022f, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x53e3ed` | **FLOAT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x1000021b, 4), (const, 0x43520000, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x53e3f3` | **FLOAT_SUB** | `(unique, 0x10000223, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000021f, 4)` | Floating-point subtraction |
| | | | | | |
| 268 | `0x53e3f9` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x10, 4)` | Direct function call |
| 269 | `0x53e3f9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x53e3f9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x53e3f9` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x53e3f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x53e3f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53e3f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x53e3f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53e3f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x53e3f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000223, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53e3f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001b7, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x53e3f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x53e3fe` | **INT2FLOAT** | `(unique, 0x100001ff, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 281 | `0x53e410` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001ff, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x53e414` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 283 | `0x53e41a` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001fb, 4), (const, 0x43520000, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x53e424` | **FLOAT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001ef, 4)` | Floating-point addition |
| 285 | `0x53e424` | **INT2FLOAT** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 286 | `0x53e42e` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x53e42e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x53e42e` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x53e42e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x53e42e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x53e42e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x53e42e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x53e42e` | **MULTIEQUAL** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x53e42e` | **MULTIEQUAL** | `(unique, 0x10000203, 4)` | `(unique, 0x10000213, 4), (unique, 0x100001ff, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x53e432` | **INT2FLOAT** | `(unique, 0x10000233, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 296 | `0x53e438` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x53e448` | **CALL** | `` | `(ram, 0x727b60, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 298 | `0x53e448` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x53e448` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x53e448` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x53e448` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x53e448` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x53e448` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x53e448` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x53e448` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x53e448` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000203, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x53e448` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000233, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x53e448` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001e7, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x53e455` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 310 | `0x53e45e` | **INT2FLOAT** | `(unique, 0x10000247, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 311 | `0x53e462` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x53e466` | **INT2FLOAT** | `(unique, 0x1000024f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 313 | `0x53e46d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x53e472` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x1000024f, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x53e478` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x53e480` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x53e488` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000023b, 4), (const, 0x43520000, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x53e48e` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000023f, 4)` | Floating-point subtraction |
| | | | | | |
| 319 | `0x53e494` | **INT2FLOAT** | `(unique, 0x10000253, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 320 | `0x53e49e` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 321 | `0x53e49e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x53e49e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x53e49e` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53e49e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53e49e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53e49e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53e49e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53e49e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x53e49e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000253, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x53e49e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000243, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53e49e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x53e4a3` | **INT2FLOAT** | `(unique, 0x1000026f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 333 | `0x53e4b5` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000026f, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x53e4b9` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 335 | `0x53e4bf` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (const, 0x43520000, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x53e4c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x53e4c9` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000267, 4)` | Floating-point addition |
| 338 | `0x53e4c9` | **INT2FLOAT** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 339 | `0x53e4ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x53e4d3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x53e4e3` | **INT2FLOAT** | `(unique, 0x10000273, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 342 | `0x53e4ed` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 343 | `0x53e4ed` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x53e4ed` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x53e4ed` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x53e4ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x53e4ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x53e4ed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x53e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x53e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000263, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x53e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000273, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x53e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000026f, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x53e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x53e4f5` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x53e4f5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x53e4f5` | **MULTIEQUAL** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (ram, 0xba6793, 1), (ram, 0xba6793, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x53e4f5` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x53e4f5` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x53e4f5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x53e4f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x53e4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x53e4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x53e4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x53e4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x53e4fa` | **CALL** | `` | `(ram, 0x507030, 8)` | Direct function call |
| 366 | `0x53e4fa` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x53e4fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x53e4fa` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x53e4fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x53e4fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x53e4fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x53e4fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x53e4fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x53e4fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x53e4fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x53e4fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x53e4ff` | **CALL** | `` | `(ram, 0x58fae0, 8)` | Direct function call |
| 378 | `0x53e4ff` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x53e4ff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x53e4ff` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x53e4ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x53e4ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x53e4ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x53e4ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x53e4ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x53e4ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x53e4ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x53e4ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x53e504` | **CALL** | `` | `(ram, 0x721660, 8)` | Direct function call |
| 390 | `0x53e504` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x53e504` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x53e504` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x53e504` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x53e504` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x53e504` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x53e504` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x53e504` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x53e504` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x53e504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x53e504` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x53e50e` | **CALL** | `` | `(ram, 0x44cc20, 8)` | Direct function call |
| 402 | `0x53e50e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x53e50e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x53e50e` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x53e50e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x53e50e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x53e50e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x53e50e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x53e50e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x53e50e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x53e50e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x53e50e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x53e515` | **CALL** | `` | `(ram, 0x69efc0, 8), (const, 0x1, 4)` | Direct function call |
| 414 | `0x53e515` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x53e515` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x53e515` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x53e515` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x53e515` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x53e515` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x53e515` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x53e515` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x53e515` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x53e515` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x53e515` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x53e51d` | **CALL** | `` | `(ram, 0x43cec0, 8)` | Direct function call |
| 426 | `0x53e51d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x53e51d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x53e51d` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x53e51d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x53e51d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x53e51d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x53e51d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x53e51d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x53e51d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x53e51d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x53e51d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x53e522` | **CALL** | `` | `(ram, 0x447790, 8)` | Direct function call |
| 438 | `0x53e522` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x53e522` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x53e522` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x53e522` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x53e522` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x53e522` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x53e522` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x53e522` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x53e522` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x53e522` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x53e522` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x53e52b` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 450 | `0x53e52b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 451 | `0x53e52b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x53e52b` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 453 | `0x53e52b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x53e52b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 455 | `0x53e52b` | **INDIRECT** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x53e52b` | **COPY** | `(ram, 0xba6793, 1)` | `(ram, 0xba6793, 1)` | Direct copy/assignment of a value |
| 457 | `0x53e52b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x53e52b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 459 | `0x53e52b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x53e52b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 461 | `0x53e52b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x53e52b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 463 | `0x53e52b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x53e52b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x53e52b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x53e52b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x53e52b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **INT_SDIV** | Signed integer division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |