_Part 1 of 12_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007086b0`

> **Function:** `FUN_007086b0` | **Entry:** `0x7086b0` | **Total ops:** 10799

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00418580` | `0x418580` | — | [method.md](../FUN_00418580_0x418580/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0040f5e0` | `0x40f5e0` | — | [method.md](../FUN_0040f5e0_0x40f5e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `FUN_00707850` | `0x707850` | — | [method.md](../FUN_00707850_0x707850/method.md) | No |
| `FUN_007077a0` | `0x7077a0` | — | [method.md](../FUN_007077a0_0x7077a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7086b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7086b8` | **INT_AND** | `(unique, 0x100000ea, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x7086ba` | **CBRANCH** | `` | `(ram, 0x7086c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7086bc` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x7086c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x7086c4` | **INT_AND** | `(unique, 0x100000ee, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x2, 4)` | Bitwise AND |
| 6 | `0x7086c4` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7086c6` | **CBRANCH** | `` | `(ram, 0x7086d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7086c8` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x7086d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x7086d0` | **INT_AND** | `(unique, 0x100000f2, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x4, 4)` | Bitwise AND |
| 11 | `0x7086d0` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7086d2` | **CBRANCH** | `` | `(ram, 0x7086dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7086d4` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x7086dc` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x7086e5` | **INT_ADD** | `(unique, 0x1000176a, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 16 | `0x7086e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7086e5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7086e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000176a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7086e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x7086e9` | **PTRSUB** | `(unique, 0x1000121d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7086e9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000121d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7086f0` | **INT_ADD** | `(unique, 0x1000176e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x7086f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7086f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000176e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7086f3` | **INT_ADD** | `(unique, 0x10001772, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 26 | `0x7086f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7086f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7086f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7086fc` | **CBRANCH** | `` | `(ram, 0x709ce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x708702` | **INT_ADD** | `(unique, 0x10001776, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x708702` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x708702` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 33 | `0x708702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x708707` | **CBRANCH** | `` | `(ram, 0x709ce5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x70870e` | **CALL** | `` | `(ram, 0x418580, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x70870e` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70870e` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70870e` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70870e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100016ea, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70870e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70870e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70870e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70870e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70870e` | **COPY** | `(unique, 0x100016ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x708713` | **INT_ADD** | `(unique, 0x1000177a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x708713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x708713` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000177a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x708719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x70871b` | **CBRANCH** | `` | `(ram, 0x708730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x70871f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 94 | `0x70871f` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70871f` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70871f` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70871f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70871f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70871f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70871f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70871f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x708724` | **INT_ADD** | `(unique, 0x1000177e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x708724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x708724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000177e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x70872b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 149 | `0x70872b` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70872b` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70872b` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70872b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70872b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70872b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70872b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70872b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x708730` | **INT_ADD** | `(unique, 0x10001782, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x708730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x708730` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x708730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x708730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x708730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x708730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x708730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x708733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x708739` | **CBRANCH** | `` | `(ram, 0x70874e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x70873d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 257 | `0x70873d` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70873d` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70873d` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x70873d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70873d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x70873d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x70873d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x70873d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x708742` | **INT_ADD** | `(unique, 0x10001786, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 309 | `0x708742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x708742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x708749` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 312 | `0x708749` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x708749` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x708749` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x708749` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x708749` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x708749` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x708749` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x708749` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x708749` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x708749` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x708749` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x708749` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x708749` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x708749` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x708749` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x708749` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x708749` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x708749` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x70874e` | **INT_ADD** | `(unique, 0x1000178a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 364 | `0x70874e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x70874e` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x70874e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x70874e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000178a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x708758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x70875a` | **INT_ADD** | `(unique, 0x1000178e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 419 | `0x70875a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x70875a` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 421 | `0x70875a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000178e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x708764` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 423 | `0x708764` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x708766` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000012c, 4)` | Floating-point addition |
| | | | | | |
| 425 | `0x70876c` | **CBRANCH** | `` | `(ram, 0x708781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x708770` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 427 | `0x708770` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x708770` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x708770` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x708770` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x708770` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x708770` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x708770` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x708770` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x708770` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x708770` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x708770` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x708770` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x708770` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x708770` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000134, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x708770` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x708770` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x708770` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x708770` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x708775` | **INT_ADD** | `(unique, 0x10001792, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x708775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x708775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x70877c` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 483 | `0x70877c` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x70877c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x70877c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x70877c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x70877c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x70877c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x70877c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x70877c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x708781` | **INT_ADD** | `(unique, 0x10001796, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 536 | `0x708781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x708781` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000134, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x708781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x708781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x708781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x708781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x708781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x708784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x708788` | **CBRANCH** | `` | `(ram, 0x70879d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x70878c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 593 | `0x70878c` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x70878c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x70878c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x70878c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x70878c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x70878c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x70878c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x70878c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x708791` | **INT_ADD** | `(unique, 0x1000179a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 646 | `0x708791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x708791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000179a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x708798` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 649 | `0x708798` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x708798` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x708798` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x708798` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x708798` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x708798` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x708798` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x708798` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x708798` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x708798` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x708798` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x708798` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x708798` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x708798` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x708798` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x708798` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x708798` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x708798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (ram, 0xc4b7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (ram, 0xc4b7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (ram, 0xc4b820, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (ram, 0xc4b824, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (ram, 0xc4b898, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (ram, 0xc4b89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (ram, 0xc4b8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (ram, 0xc4b8a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (ram, 0xc4b8b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (ram, 0xc4b8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (ram, 0xc4b8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (ram, 0xc4b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (ram, 0xc4b8c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x70879d` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x70879d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 753 | `0x7087a4` | **INT_ADD** | `(unique, 0x1000179e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 754 | `0x7087a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x7087a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000179e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x7087a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 757 | `0x7087a9` | **INT_ADD** | `(unique, 0x100017a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 758 | `0x7087a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x7087a9` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 760 | `0x7087a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x7087b3` | **INT_ADD** | `(unique, 0x100017a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 762 | `0x7087b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x7087b3` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 764 | `0x7087b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x7087b6` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x10000178, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 766 | `0x7087bc` | **CBRANCH** | `` | `(ram, 0x7087d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x7087c0` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 768 | `0x7087c0` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7087c0` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7087c0` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7087c0` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000170, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7087c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7087c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7087c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7087c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x7087c5` | **INT_ADD** | `(unique, 0x100017aa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 822 | `0x7087c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 823 | `0x7087c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x7087cc` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 825 | `0x7087cc` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7087cc` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7087cc` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7cc, 4)` | `(ram, 0xc4b7cc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b7d0, 4)` | `(ram, 0xc4b7d0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b820, 4)` | `(ram, 0xc4b820, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b824, 4)` | `(ram, 0xc4b824, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b898, 4)` | `(ram, 0xc4b898, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b89c, 4)` | `(ram, 0xc4b89c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8a4, 4)` | `(ram, 0xc4b8a4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8a8, 4)` | `(ram, 0xc4b8a8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8b0, 4)` | `(ram, 0xc4b8b0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8b4, 4)` | `(ram, 0xc4b8b4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8bc, 4)` | `(ram, 0xc4b8bc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8c0, 4)` | `(ram, 0xc4b8c0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b8c8, 4)` | `(ram, 0xc4b8c8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7087cc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7087cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7087cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7087cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7087cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 878 | `0x7087d1` | **INT_ADD** | `(unique, 0x100017ae, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 879 | `0x7087d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6b8, 4)` | `(ram, 0xc4b6b8, 4), (ram, 0xc4b6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6bc, 4)` | `(ram, 0xc4b6bc, 4), (ram, 0xc4b6bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6c4, 4)` | `(ram, 0xc4b6c4, 4), (ram, 0xc4b6c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6c8, 4)` | `(ram, 0xc4b6c8, 4), (ram, 0xc4b6c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6d0, 4)` | `(ram, 0xc4b6d0, 4), (ram, 0xc4b6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6d4, 4)` | `(ram, 0xc4b6d4, 4), (ram, 0xc4b6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6dc, 4)` | `(ram, 0xc4b6dc, 4), (ram, 0xc4b6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b6e0, 4)` | `(ram, 0xc4b6e0, 4), (ram, 0xc4b6e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b730, 4)` | `(ram, 0xc4b730, 4), (ram, 0xc4b730, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b734, 4)` | `(ram, 0xc4b734, 4), (ram, 0xc4b734, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b7a8, 4)` | `(ram, 0xc4b7a8, 4), (ram, 0xc4b7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b7ac, 4)` | `(ram, 0xc4b7ac, 4), (ram, 0xc4b7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b7b4, 4)` | `(ram, 0xc4b7b4, 4), (ram, 0xc4b7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b7b8, 4)` | `(ram, 0xc4b7b8, 4), (ram, 0xc4b7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b7c0, 4)` | `(ram, 0xc4b7c0, 4), (ram, 0xc4b7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x7087d1` | **MULTIEQUAL** | `(ram, 0xc4b7c4, 4)` | `(ram, 0xc4b7c4, 4), (ram, 0xc4b7c4, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)