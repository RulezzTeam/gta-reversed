# P-code Listing: `FUN_0071bc40`

> **Function:** `FUN_0071bc40` | **Entry:** `0x71bc40` | **Total ops:** 398

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00411590` | `0x411590` | — | [method.md](../FUN_00411590_0x411590/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00506ee0` | `0x506ee0` | — | [method.md](../FUN_00506ee0_0x506ee0/method.md) | No |
| `thunk_FUN_00403985` | `0x71b620` | — | [method.md](../thunk_FUN_00403985_0x71b620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[6] | float[6 | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bc40` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x10000475, 4)` | Direct copy/assignment of a value |
| 1 | `0x71bc40` | **CAST** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x71bc48` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (const, 0x140, 4)` | Integer addition |
| 3 | `0x71bc48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x71bc48` | **CAST** | `(unique, 0x10000479, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x71bc48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x71bc4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x71bc4e` | **INT_AND** | `(unique, 0x10000049, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x71bc51` | **CBRANCH** | `` | `(ram, 0x71c0bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x71bc57` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 10 | `0x71bc5a` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (const, 0x140, 4)` | Integer addition |
| 11 | `0x71bc5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 12 | `0x71bc5a` | **CAST** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x71bc5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x71bc60` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x22, 4)` | Integer addition |
| 15 | `0x71bc60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x71bc60` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x71bc60` | **CAST** | `(unique, 0x10000489, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x71bc60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x71bc64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x71bc64` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x71bc64` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000379, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x71bc6b` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x71bc6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x71bc6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x71bc6e` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 26 | `0x71bc6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x71bc6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x71bc71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x71bc73` | **CBRANCH** | `` | `(ram, 0x71c0a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x71bc79` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x71bc79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x71bc79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 33 | `0x71bc79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x71bc7e` | **CBRANCH** | `` | `(ram, 0x71c0a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x71bc84` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x71bc84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x71bc84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x71bc87` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x71bc8d` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 40 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x71bc8d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x71bc8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x71bc8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x71bc92` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 55 | `0x71bc96` | **PTRSUB** | `(unique, 0x100003d1, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x71bc96` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100003d1, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x71bc9b` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 58 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71bc9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71bc9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71bc9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x71bca0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 73 | `0x71bca4` | **PTRSUB** | `(unique, 0x100003f5, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x71bca9` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x100003f5, 4), (unique, 0x6...` | Direct function call |
| 75 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x71bca9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x71bca9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71bca9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x71bcae` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 90 | `0x71bcb1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x71bcb7` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (register, 0x1c, 4)` | Direct function call |
| 92 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71bcb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71bcb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71bcb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x71bcc3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 107 | `0x71bcd2` | **CBRANCH** | `` | `(ram, 0x71bcde, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x71bcd8` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x71bcdc` | **BRANCH** | `` | `(ram, 0x71bce6, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x71bce2` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x71bce6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x71bcea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Floating-point less-than |
| | | | | | |
| 113 | `0x71bcf3` | **CBRANCH** | `` | `(ram, 0x71bcfb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x71bcf3` | **COPY** | `(unique, 0x10000421, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x71bcf9` | **BRANCH** | `` | `(ram, 0x71bcff, 1)` | Unconditional jump to target address |
| 116 | `0x71bcf9` | **COPY** | `(unique, 0x10000425, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x71bcff` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000097, 4)` | Floating-point less-than-or-equal |
| 118 | `0x71bcff` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000421, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x71bd08` | **CBRANCH** | `` | `(ram, 0x71bd10, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x71bd08` | **COPY** | `(unique, 0x10000429, 4)` | `(unique, 0x10000097, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x71bd0c` | **COPY** | `(unique, 0x1000042d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x71bd10` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000429, 4), (unique, 0x1000042d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x71bd1e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than-or-equal |
| | | | | | |
| 124 | `0x71bd21` | **CBRANCH** | `` | `(ram, 0x71bd2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x71bd27` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x71bd2b` | **BRANCH** | `` | `(ram, 0x71bd35, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x71bd31` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x71bd35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x71bd3f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffd...` | Floating-point less-than |
| | | | | | |
| 130 | `0x71bd42` | **CBRANCH** | `` | `(ram, 0x71bd4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 131 | `0x71bd42` | **COPY** | `(unique, 0x10000431, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x71bd48` | **BRANCH** | `` | `(ram, 0x71bd4e, 1)` | Unconditional jump to target address |
| 133 | `0x71bd48` | **COPY** | `(unique, 0x10000435, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x71bd4e` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000431, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x71bd54` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000013b, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x71bd57` | **CBRANCH** | `` | `(ram, 0x71bd5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x71bd5d` | **BRANCH** | `` | `(ram, 0x71bd69, 1)` | Unconditional jump to target address |
| 138 | `0x71bd5d` | **COPY** | `(unique, 0x10000439, 4)` | `(unique, 0x1000013b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x71bd69` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000439, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x71bd6d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x71bd72` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 142 | `0x71bd76` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x71bd7f` | **PTRSUB** | `(unique, 0x100003fd, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x71bd83` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 145 | `0x71bd89` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018b, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x71bd8d` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x1000014f, 4), (unique, 0x1000014f, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x71bd8f` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000183, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x71bd91` | **FLOAT_SQRT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000167, 4)` | Floating-point square root |
| | | | | | |
| 149 | `0x71bd9b` | **BRANCH** | `` | `(ram, 0x71bda0, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x71bda0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 151 | `0x71bda0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x71bda0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003fd, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x71bda0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x71bda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000016f, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x71bda2` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x71bda6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x71bda6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x71bda9` | **FLOAT_SUB** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x71bdaf` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001eb, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x71bdb3` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001ab, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x71bdb5` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001e3, 4)` | Floating-point addition |
| | | | | | |
| 162 | `0x71bdb7` | **FLOAT_SQRT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001c3, 4)` | Floating-point square root |
| | | | | | |
| 163 | `0x71bdc3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100001cb, 4)` | Floating-point less-than |
| | | | | | |
| 164 | `0x71bdc6` | **CBRANCH** | `` | `(ram, 0x71bdd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x71bdce` | **BRANCH** | `` | `(ram, 0x71bdd2, 1)` | Unconditional jump to target address |
| 166 | `0x71bdce` | **COPY** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 167 | `0x71bdce` | **COPY** | `(unique, 0x1000043d, 4)` | `(unique, 0x100001cb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x71bdd2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x71bdd2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000041d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x71bdd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000043d, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x71bdd3` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x71bdd9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 173 | `0x71bdd9` | **CBRANCH** | `` | `(ram, 0x71bda0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x71bde7` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x71bdeb` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 176 | `0x71bdeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x71bdeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x71bdee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x71bdf0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x71bdf4` | **CBRANCH** | `` | `(ram, 0x71be09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x71bdf4` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x71bdf8` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 183 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x71bdf8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000471, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x71bdfd` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 193 | `0x71bdfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x71bdfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x71be04` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 196 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71be04` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x71be09` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x71be09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x71be09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000471, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x71be09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x71be0c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x71be12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x71be17` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 220 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71be17` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x71be29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 230 | `0x71be29` | **PTRSUB** | `(unique, 0x100003ad, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x71be29` | **INT_MULT** | `(unique, 0x100003d9, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 232 | `0x71be29` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100003d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x71be38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x71be38` | **PTRSUB** | `(unique, 0x100003e9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x71be38` | **INT_MULT** | `(unique, 0x10000405, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 236 | `0x71be38` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x10000405, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x71be38` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003e9, 4), (unique, 0x10000409, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x71be3c` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x71be3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x71be3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x71be3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x71be45` | **CBRANCH** | `` | `(ram, 0x71be5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x71be45` | **COPY** | `(unique, 0x1000046d, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x71be49` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 245 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71be49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000461, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71be49` | **COPY** | `(unique, 0x10000461, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x71be4e` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 256 | `0x71be4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x71be4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x71be55` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 259 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71be55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x71be5a` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 269 | `0x71be5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x71be5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000046d, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x71be5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x71be5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x71be63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x71be68` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 283 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x71be68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x71be7f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x43960000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 293 | `0x71be82` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0x10000419, 4), (const, 0x14, 4)` | Integer addition |
| 294 | `0x71be82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x71be82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x71be85` | **CBRANCH** | `` | `(ram, 0x71bf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x71be8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x71be8d` | **CBRANCH** | `` | `(ram, 0x71be94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x71be8f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 300 | `0x71be92` | **BRANCH** | `` | `(ram, 0x71be97, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x71be94` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 302 | `0x71be97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x71be9f` | **CALL** | `` | `(ram, 0x506ee0, 8), (const, 0x7e, 4), (register, 0x0, 4)` | Direct function call |
| 304 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x71be9f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x71bea8` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 314 | `0x71beac` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x10000419, 4), (const, 0x140, 4)` | Integer addition |
| 315 | `0x71beac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x71beac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x71bebb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 318 | `0x71bec8` | **FLOAT_SUB** | `(unique, 0x1000027f, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 319 | `0x71bed4` | **INT_AND** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x8, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 320 | `0x71bf2d` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 321 | `0x71bf47` | **FLOAT_SUB** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000009b, 4)` | Floating-point subtraction |
| | | | | | |
| 322 | `0x71bf56` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x71bf69` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x71bf86` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x71bf88` | **BRANCH** | `` | `(ram, 0x71c084, 1)` | Unconditional jump to target address |
| 326 | `0x71bf88` | **COPY** | `(unique, 0x10000441, 4)` | `(unique, 0x1000026f, 4)` | Direct copy/assignment of a value |
| 327 | `0x71bf88` | **COPY** | `(unique, 0x10000445, 4)` | `(unique, 0x1000027f, 4)` | Direct copy/assignment of a value |
| 328 | `0x71bf88` | **COPY** | `(unique, 0x10000449, 4)` | `(unique, 0x100002a3, 4)` | Direct copy/assignment of a value |
| 329 | `0x71bf88` | **COPY** | `(unique, 0x1000044d, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 330 | `0x71bf88` | **COPY** | `(unique, 0x10000455, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 331 | `0x71bf88` | **COPY** | `(unique, 0x10000465, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x71bf8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x71bf8f` | **CBRANCH** | `` | `(ram, 0x71bf96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x71bf91` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 335 | `0x71bf94` | **BRANCH** | `` | `(ram, 0x71bf99, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x71bf96` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 337 | `0x71bf99` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x71bfa1` | **CALL** | `` | `(ram, 0x506ee0, 8), (const, 0x7e, 4), (register, 0x0, 4)` | Direct function call |
| 339 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x71bfa1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x71bfaa` | **FLOAT_SUB** | `(unique, 0x100002d7, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 349 | `0x71bfae` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x10000419, 4), (const, 0x140, 4)` | Integer addition |
| 350 | `0x71bfae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x71bfae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x71bfca` | **FLOAT_SUB** | `(unique, 0x100002e7, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 353 | `0x71c02f` | **FLOAT_SUB** | `(unique, 0x1000030b, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 354 | `0x71c049` | **FLOAT_SUB** | `(unique, 0x1000031b, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000009b, 4)` | Floating-point subtraction |
| | | | | | |
| 355 | `0x71c058` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x71c068` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x71c082` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 358 | `0x71c082` | **COPY** | `(unique, 0x10000451, 4)` | `(unique, 0x100002d7, 4)` | Direct copy/assignment of a value |
| 359 | `0x71c082` | **COPY** | `(unique, 0x10000459, 4)` | `(unique, 0x100002e7, 4)` | Direct copy/assignment of a value |
| 360 | `0x71c082` | **COPY** | `(unique, 0x10000469, 4)` | `(unique, 0x1000030b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x71c084` | **FLOAT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000009b, 4)` | Floating-point subtraction |
| 362 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000026f, 4), (unique, 0x100002d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000027f, 4), (unique, 0x100002e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002a3, 4), (unique, 0x1000030b, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000441, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000445, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000449, 4), (unique, 0x1000031b, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000044d, 4), (unique, 0x10000451, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000459, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x71c084` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000465, 4), (unique, 0x10000469, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x71c084` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x71c09b` | **CALL** | `` | `(ram, 0x71b620, 8), (stack, 0xffffffffffffff3c, 4), (stac...` | Direct function call |
| 377 | `0x71c09b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x71c09b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x71c09b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x71c09b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x71c09b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x71c09b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x71c0a3` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x10000419, 4), (const, 0x140, 4)` | Integer addition |
| 384 | `0x71c0a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x71c0a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x71c0a9` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x10000419, 4), (const, 0x1c, 4)` | Integer addition |
| 387 | `0x71c0a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x71c0a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x71c0ac` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 390 | `0x71c0af` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| | | | | | |
| 391 | `0x71c0b4` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x10000419, 4), (const, 0x140, 4)` | Integer addition |
| 392 | `0x71c0b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 393 | `0x71c0b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x71c0ba` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x10000419, 4), (const, 0x1c, 4)` | Integer addition |
| 395 | `0x71c0ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 396 | `0x71c0ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x71c0c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |