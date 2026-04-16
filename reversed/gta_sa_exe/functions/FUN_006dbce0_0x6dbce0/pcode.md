_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006dbce0`

> **Function:** `FUN_006dbce0` | **Entry:** `0x6dbce0` | **Total ops:** 4161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c3030` | `0x6c3030` | — | [method.md](../FUN_006c3030_0x6c3030/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0060a8d0` | `0x60a8d0` | — | [method.md](../FUN_0060a8d0_0x60a8d0/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006f2550` | `0x6f2550` | — | [method.md](../FUN_006f2550_0x6f2550/method.md) | No |
| `FUN_00540040` | `0x540040` | — | [method.md](../FUN_00540040_0x540040/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_006d2740` | `0x6d2740` | — | [method.md](../FUN_006d2740_0x6d2740/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| byte | byte | — |
| uint * | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| short | short | — |
| undefined1 | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dbce0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6dbce2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8487e3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6dbced` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6dbced` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6dbd00` | **INT_ADD** | `(unique, 0x1000112c, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 5 | `0x6dbd00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x6dbd00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000112c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6dbd09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6dbd0c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6dbd14` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6dbd1c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6dbd24` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6dbd2c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6dbd34` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6dbd3c` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6dbd40` | **CBRANCH** | `` | `(ram, 0x6dbd46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6dbd42` | **COPY** | `(unique, 0x10001118, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6dbd46` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10001118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6dbd4e` | **INT_ADD** | `(unique, 0x10001130, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 19 | `0x6dbd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6dbd4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6dbd54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x6dbd59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x6dbd65` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c3030, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 24 | `0x6dbd65` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6dbd65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6dbd65` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6dbd65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100010c8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6dbd65` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6dbd65` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6dbd65` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6dbd65` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6dbd65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6dbd65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6dbd65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6dbd65` | **COPY** | `(unique, 0x100010c8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6dbd6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x6dbd6c` | **CBRANCH** | `` | `(ram, 0x6dd0df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6dbd78` | **INT_ADD** | `(unique, 0x10001138, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 55 | `0x6dbd78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6dbd78` | **FLOAT_MULT** | `(unique, 0x10000cae, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 57 | `0x6dbd78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6dbd7e` | **FLOAT_MULT** | `(unique, 0x10000cb2, 4)` | `(unique, 0x10000cae, 4), (const, 0x3a51b718, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x6dbd84` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x10000cb2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 60 | `0x6dbd8d` | **CBRANCH** | `` | `(ram, 0x6dbef2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6dbd93` | **INT_ADD** | `(unique, 0x10001144, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 62 | `0x6dbd93` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6dbd93` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100, 4)` | Bitwise OR |
| 64 | `0x6dbd93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 65 | `0x6dbd93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6dbd93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6dbd93` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6dbd93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6dbd93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6dbd9a` | **INT_ADD** | `(unique, 0x10001148, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x6dbd9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6dbd9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6dbd9d` | **INT_ADD** | `(unique, 0x1000114c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 74 | `0x6dbd9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6dbd9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6dbda0` | **COPY** | `(stack, 0xfffffffffffffeef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6dbda5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf19999a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 78 | `0x6dbdb0` | **CBRANCH** | `` | `(ram, 0x6dbf03, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6dbdb6` | **INT_ADD** | `(unique, 0x10001150, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 80 | `0x6dbdb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6dbdb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6dbdb9` | **FLOAT_ABS** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 83 | `0x6dbdbb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x100001c4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 84 | `0x6dbdc6` | **CBRANCH** | `` | `(ram, 0x6dbf03, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x6dbdcc` | **INT_ADD** | `(unique, 0x10001154, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 86 | `0x6dbdcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6dbdcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6dbdcf` | **FLOAT_ABS** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 89 | `0x6dbdd1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x100001d0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 90 | `0x6dbddc` | **CBRANCH** | `` | `(ram, 0x6dbf03, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6dbde2` | **INT_ADD** | `(unique, 0x1000115c, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 92 | `0x6dbde2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x6dbde2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000115c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6dbde8` | **INT_ADD** | `(unique, 0x10001160, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 95 | `0x6dbde8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x6dbde8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6dbdee` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 98 | `0x6dbdf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x6dbdf3` | **INT_ADD** | `(unique, 0x10001164, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 100 | `0x6dbdf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 101 | `0x6dbdf3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6dbdf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6dbdf3` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6dbdf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6dbdf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6dbdf9` | **CBRANCH** | `` | `(ram, 0x6dbf0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6dbdff` | **INT_ADD** | `(unique, 0x10001168, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 108 | `0x6dbdff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6dbdff` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 110 | `0x6dbdff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 111 | `0x6dbdff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6dbdff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6dbdff` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6dbdff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6dbdff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6dbe0c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 117 | `0x6dbe0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6dbe0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6dbe0c` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6dbe0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6dbe0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x6dbe11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x6dbe13` | **CBRANCH** | `` | `(ram, 0x6dbe2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x6dbe22` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 147 | `0x6dbe22` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6dbe22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6dbe22` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6dbe22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6dbe22` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6dbe22` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6dbe22` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6dbe22` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6dbe22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6dbe22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6dbe22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x6dbe27` | **BRANCH** | `` | `(ram, 0x6dbf0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x6dbe40` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (register, 0x4, 4), (ram, 0xb7cb5c, 4...` | Direct function call |
| 176 | `0x6dbe40` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6dbe40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6dbe40` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6dbe40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6dbe40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6dbe40` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6dbe40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6dbe40` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6dbe40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6dbe40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6dbe40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x6dbe5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x6dbe63` | **CALL** | `` | `(ram, 0x4ad830, 8)` | Direct function call |
| 205 | `0x6dbe63` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6dbe63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6dbe63` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6dbe63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6dbe63` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6dbe63` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6dbe63` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6dbe63` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6dbe63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6dbe63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6dbe63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x6dbe68` | **INT_ADD** | `(unique, 0x1000116c, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 233 | `0x6dbe68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x6dbe68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000116c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6dbe76` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 236 | `0x6dbe76` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 237 | `0x6dbe7e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 238 | `0x6dbe7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6dbe7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6dbe7e` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6dbe7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6dbe7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x6dbe83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x6dbe85` | **CBRANCH** | `` | `(ram, 0x6dbea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x6dbe87` | **INT_ADD** | `(unique, 0x10001170, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 268 | `0x6dbe87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x6dbe87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6dbe8f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x6dbe9c` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 272 | `0x6dbe9c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6dbe9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6dbe9c` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6dbe9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x6dbea1` | **BRANCH** | `` | `(ram, 0x6dbeab, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x6dbea3` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x6dbeab` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6dbeab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6dbeab` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6dbeab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6dbeab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x6dbeb8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x6dbec3` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 330 | `0x6dbec3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6dbec3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6dbec3` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6dbec3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6dbec3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6dbec3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6dbec3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6dbec3` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6dbec3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6dbec3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6dbec3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x6dbecf` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 358 | `0x6dbed7` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 359 | `0x6dbed7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6dbed7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6dbed7` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6dbed7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6dbed7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6dbed7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6dbed7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6dbed7` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6dbed7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6dbed7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6dbed7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x6dbee0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x6dbeeb` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 388 | `0x6dbeeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6dbeeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6dbeeb` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6dbeeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6dbeeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x6dbef0` | **BRANCH** | `` | `(ram, 0x6dbf0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x6dbef2` | **INT_ADD** | `(unique, 0x1000113c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 417 | `0x6dbef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x6dbef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000113c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x6dbef5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 420 | `0x6dbefb` | **COPY** | `(stack, 0xfffffffffffffeef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x6dbf00` | **INT_ADD** | `(unique, 0x10001140, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 422 | `0x6dbf00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 423 | `0x6dbf00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fc1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6dbf00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fc1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6dbf00` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1fc1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6dbf00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fc1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6dbf00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x6dbf03` | **INT_ADD** | `(unique, 0x10001158, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 429 | `0x6dbf03` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x6dbf03` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 431 | `0x6dbf03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 432 | `0x6dbf03` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fa6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6dbf03` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6dbf03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6dbf03` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6dbf03` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1fa6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6dbf03` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6dbf03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6dbf03` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6dbf03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6dbf03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x6dbf0a` | **INT_ADD** | `(unique, 0x10001174, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 443 | `0x6dbf0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x6dbf0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 445 | `0x6dbf0a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6dbf0a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6dbf0a` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6dbf0a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6dbf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6dbf0a` | **COPY** | `(unique, 0x100010bc, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 474 | `0x6dbf0a` | **COPY** | `(unique, 0x100010c0, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 475 | `0x6dbf0a` | **COPY** | `(unique, 0x100010c4, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 476 | `0x6dbf0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x6dbf22` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(ram, 0xc1c94c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x6dbf26` | **CBRANCH** | `` | `(ram, 0x6dbf89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 479 | `0x6dbf26` | **COPY** | `(unique, 0x100010d0, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 480 | `0x6dbf26` | **COPY** | `(unique, 0x100010e4, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 481 | `0x6dbf26` | **COPY** | `(unique, 0x100010f8, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x6dbf28` | **INT_ADD** | `(unique, 0x10001178, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 483 | `0x6dbf28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x6dbf28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x6dbf2b` | **INT_ADD** | `(unique, 0x1000117c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 486 | `0x6dbf2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x6dbf2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000117c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x6dbf2e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| | | | | | |
| 489 | `0x6dbf39` | **CBRANCH** | `` | `(ram, 0x6dbf89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x6dbf3b` | **INT_ADD** | `(unique, 0x10001180, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 491 | `0x6dbf3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x6dbf3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x6dbf3e` | **FLOAT_ABS** | `(unique, 0x1000025e, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 494 | `0x6dbf40` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025e, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 495 | `0x6dbf4b` | **CBRANCH** | `` | `(ram, 0x6dbf89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x6dbf4d` | **INT_ADD** | `(unique, 0x10001184, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 497 | `0x6dbf4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x6dbf4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x6dbf50` | **FLOAT_ABS** | `(unique, 0x1000026a, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 500 | `0x6dbf52` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026a, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 501 | `0x6dbf5d` | **CBRANCH** | `` | `(ram, 0x6dbf89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x6dbf65` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 503 | `0x6dbf6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 504 | `0x6dbf70` | **CALL** | `(unique, 0x10001188, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3cf5c2...` | Direct function call |
| 505 | `0x6dbf70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6dbf70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6dbf70` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6dbf70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6dbf70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6dbf70` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6dbf70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6dbf70` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6dbf70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6dbf70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6dbf70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6dbf70` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x6dbf75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 535 | `0x6dbf7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x6dbf7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x6dbf7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x6dbf7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x6dbf87` | **BRANCH** | `` | `(ram, 0x6dbfa2, 1)` | Unconditional jump to target address |
| 540 | `0x6dbf87` | **COPY** | `(unique, 0x100010cc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 541 | `0x6dbf87` | **COPY** | `(unique, 0x100010e0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 542 | `0x6dbf87` | **COPY** | `(unique, 0x100010f4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x6dbfa2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6dbfa2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6dbfa2` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6dbfa2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100010cc, 4), (unique, 0x100010d0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100010e0, 4), (unique, 0x100010e4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100010f4, 4), (unique, 0x100010f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6dbfa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x6dbfa4` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xfffffffffffffed0, 4), (stac...` | Direct function call |
| 575 | `0x6dbfa4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6dbfa4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6dbfa4` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6dbfa4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6dbfa4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x6dbfa9` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 604 | `0x6dbfb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 605 | `0x6dbfb2` | **CBRANCH** | `` | `(ram, 0x6dc00b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x6dbfbb` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x6dbfd7` | **FLOAT_MULT** | `(unique, 0x1000029e, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 608 | `0x6dbff2` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 609 | `0x6dc006` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x1000028e, 4), (unique, 0x1...` | Direct function call |
| 610 | `0x6dc006` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6dc006` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6dc006` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6dc006` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6dc006` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000028e, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6dc006` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000029e, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6dc006` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100002ae, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6dc006` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6dc006` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6dc006` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6dc006` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x6dc00b` | **INT_ADD** | `(unique, 0x1000118c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 639 | `0x6dc00b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x6dc00b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 641 | `0x6dc00b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6dc00b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6dc00b` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6dc00b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x6dc00b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x6dc00b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x6dc011` | **CBRANCH** | `` | `(ram, 0x6dc1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x6dc017` | **INT_ADD** | `(unique, 0x10001190, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 672 | `0x6dc017` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 673 | `0x6dc017` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x6dc01d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 675 | `0x6dc028` | **CBRANCH** | `` | `(ram, 0x6dc0b1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x6dc02e` | **INT_ADD** | `(unique, 0x10001194, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 677 | `0x6dc02e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x6dc02e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x6dc031` | **INT_ADD** | `(unique, 0x10001198, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 680 | `0x6dc031` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x6dc031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x6dc034` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| | | | | | |
| 683 | `0x6dc03f` | **CBRANCH** | `` | `(ram, 0x6dc1e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x6dc045` | **INT_ADD** | `(unique, 0x1000119c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 685 | `0x6dc045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x6dc045` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x6dc050` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 688 | `0x6dc053` | **CBRANCH** | `` | `(ram, 0x6dc1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x6dc059` | **INT_ADD** | `(unique, 0x100011a0, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 690 | `0x6dc059` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x6dc059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x6dc05c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbe19999a, 4)` | Floating-point less-than |
| | | | | | |
| 693 | `0x6dc067` | **CBRANCH** | `` | `(ram, 0x6dc1e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x6dc073` | **INT_ADD** | `(unique, 0x100011a4, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 695 | `0x6dc073` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 696 | `0x6dc073` | **FLOAT_MULT** | `(unique, 0x10000cd4, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 697 | `0x6dc073` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x6dc07f` | **FLOAT_MULT** | `(unique, 0x10000cd8, 4)` | `(unique, 0x10000cd4, 4), (const, 0x38a7c5ad, 4)` | Floating-point multiplication |
| | | | | | |
| 699 | `0x6dc081` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000cd8, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point less-than |
| | | | | | |
| 700 | `0x6dc08a` | **CBRANCH** | `` | `(ram, 0x6dc1e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x6dc096` | **FLOAT_MULT** | `(unique, 0x10000cdc, 4)` | `(unique, 0x10000cd4, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 702 | `0x6dc098` | **FLOAT_MULT** | `(unique, 0x10000ce0, 4)` | `(unique, 0x10000cdc, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 703 | `0x6dc0a2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x10000ce0, 4)` | Floating-point less-than |
| | | | | | |
| 704 | `0x6dc0ab` | **CBRANCH** | `` | `(ram, 0x6dc1e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x6dc0b1` | **INT_ADD** | `(unique, 0x100011a8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 706 | `0x6dc0b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x6dc0b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x6dc0b4` | **INT_ADD** | `(unique, 0x100011ac, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 709 | `0x6dc0b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x6dc0b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x6dc0b7` | **INT_ADD** | `(unique, 0x100011b0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 712 | `0x6dc0b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x6dc0ba` | **INT_ADD** | `(unique, 0x100011b4, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 714 | `0x6dc0ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x6dc0ba` | **FLOAT_MULT** | `(unique, 0x10000d01, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 716 | `0x6dc0ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x6dc0c8` | **FLOAT_MULT** | `(unique, 0x10000d05, 4)` | `(unique, 0x10000d01, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 718 | `0x6dc0ce` | **FLOAT_MULT** | `(unique, 0x10000d09, 4)` | `(unique, 0x10000d05, 4), (const, 0xb9324207, 4)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x6dc0d4` | **FLOAT_MULT** | `(unique, 0x10000d0d, 4)` | `(unique, 0x10000d09, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 720 | `0x6dc0da` | **INT_ADD** | `(unique, 0x100011b8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 721 | `0x6dc0da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x6dc0da` | **FLOAT_MULT** | `(unique, 0x10000d11, 4)` | `(unique, 0x10000d0d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 723 | `0x6dc0da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x6dc0e3` | **INT_ADD** | `(unique, 0x100011bc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 725 | `0x6dc0e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x6dc0e3` | **FLOAT_MULT** | `(unique, 0x10000d15, 4)` | `(unique, 0x10000d0d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 727 | `0x6dc0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x6dc0ea` | **INT_ADD** | `(unique, 0x100011c0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 729 | `0x6dc0ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x6dc0ea` | **FLOAT_MULT** | `(unique, 0x10000d19, 4)` | `(unique, 0x10000d0d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 731 | `0x6dc0ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x6dc0ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 733 | `0x6dc0f1` | **INT_ADD** | `(unique, 0x100011c4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 734 | `0x6dc0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x6dc0f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x6dc0f4` | **INT_ADD** | `(unique, 0x100011c8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 737 | `0x6dc0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x6dc0f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x6dc119` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x10000d11, 4), (unique, 0x1...` | Direct function call |
| 740 | `0x6dc119` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6dc119` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6dc119` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6dc119` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6dc119` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000d11, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6dc119` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000d15, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6dc119` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000d19, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6dc119` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6dc119` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6dc119` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6dc119` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 768 | `0x6dc11e` | **INT_ADD** | `(unique, 0x100011cc, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 769 | `0x6dc11e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x6dc11e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x6dc121` | **INT_ADD** | `(unique, 0x100011d0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 772 | `0x6dc121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x6dc121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x6dc124` | **INT_ADD** | `(unique, 0x100011d4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 775 | `0x6dc124` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x6dc124` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 777 | `0x6dc124` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x6dc12a` | **INT_ADD** | `(unique, 0x100011d8, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 779 | `0x6dc12a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x6dc12a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d8, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)