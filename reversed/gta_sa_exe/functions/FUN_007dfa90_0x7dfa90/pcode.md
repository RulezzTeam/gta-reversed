_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007dfa90`

> **Function:** `FUN_007dfa90` | **Entry:** `0x7dfa90` | **Total ops:** 866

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
| `FUN_007e7a10` | `0x7e7a10` | — | [method.md](../FUN_007e7a10_0x7e7a10/method.md) | No |
| `FUN_007e78b0` | `0x7e78b0` | — | [method.md](../FUN_007e78b0_0x7e78b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dfa97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7dfa9a` | **CBRANCH** | `` | `(ram, 0x7dfee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7dfaa0` | **LOAD** | `(unique, 0x100003b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7dfaa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7dfaa0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7dfaa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7dfaa5` | **CBRANCH** | `` | `(ram, 0x7dfee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7dfab2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x4, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 8 | `0x7dfab2` | **CBRANCH** | `` | `(ram, 0x7dfee7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7dfab8` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x7dfaba` | **CBRANCH** | `` | `(ram, 0x7dfee7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7dfac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7dfac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7dfac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7dfac5` | **CBRANCH** | `` | `(ram, 0x7dfede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7dfacb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 16 | `0x7dfacb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7dfacf` | **CBRANCH** | `` | `(ram, 0x7dfadc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7dfad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7dfad1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7dfad4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7dfad6` | **CBRANCH** | `` | `(ram, 0x7dfede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7dfadc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7dfadc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7dfadf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7dfae4` | **CBRANCH** | `` | `(ram, 0x7dfaef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7dfae6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7dfae9` | **CBRANCH** | `` | `(ram, 0x7dfede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7dfaef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7dfaef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7dfaf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7dfaf4` | **CBRANCH** | `` | `(ram, 0x7dfb08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7dfafc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 33 | `0x7dfafc` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7dfafc` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7dfafc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7dfafc` | **CAST** | `(unique, 0x100003bb, 4)` | `(ram, 0x8e0e5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7dfb01` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7dfb07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x7dfb07` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 40 | `0x7dfb07` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7dfb08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7dfb08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7dfb0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x7dfb0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Store value to memory address |
| 45 | `0x7dfb0e` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7dfb0e` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7dfb10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 48 | `0x7dfb10` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7dfb10` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7dfb10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7dfb13` | **CBRANCH** | `` | `(ram, 0x7dfbe4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7dfb19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7dfb19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7dfb1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7dfb1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7dfb1f` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x7dfb22` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7800, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x7dfb28` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 59 | `0x7dfb29` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 60 | `0x7dfb2e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 61 | `0x7dfb2e` | **CBRANCH** | `` | `(ram, 0x7dfb35, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7dfb30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7dfb35` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Left bit shift |
| 64 | `0x7dfb35` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7dfb38` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x7dfb3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7dfb3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7dfb3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x7dfb3f` | **CBRANCH** | `` | `(ram, 0x7dfb44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7dfb41` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x7dfb44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x7dfb4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x71, 4)` | Store value to memory address |
| 73 | `0x7dfb4d` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7dfb4d` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7dfb4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7dfb54` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 77 | `0x7dfb58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7dfb58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7dfb5b` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x1f, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x7dfb5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 81 | `0x7dfb5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7dfb5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7dfb67` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 84 | `0x7dfb67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| 85 | `0x7dfb67` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000031b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x7dfb67` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7dfb67` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7dfb67` | **INT_RIGHT** | `(unique, 0x1000031b, 4)` | `(unique, 0x100003c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x7dfb67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| 90 | `0x7dfb67` | **CAST** | `(unique, 0x100003c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7dfb6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7dfb6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7dfb6d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x7dfb6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 95 | `0x7dfb6e` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7dfb6e` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7dfb6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7dfb73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7dfb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7dfb76` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 101 | `0x7dfb76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 102 | `0x7dfb76` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x7dfb76` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7dfb76` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7dfb76` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7dfb79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7dfb79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7dfb7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7dfb7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7dfb7f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x7dfb80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x7dfb82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 113 | `0x7dfb82` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7dfb82` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7dfb82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7dfb87` | **CBRANCH** | `` | `(ram, 0x7dfbd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7dfb89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7dfb89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7dfb8e` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(unique, 0x100003cb, 4), (const, 0x32, 4)` | Integer addition |
| 120 | `0x7dfb8e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7dfb8e` | **CAST** | `(unique, 0x100003cb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 122 | `0x7dfb8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7dfb97` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 124 | `0x7dfb97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 125 | `0x7dfb97` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000031f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x7dfb97` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7dfb97` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7dfb97` | **INT_RIGHT** | `(unique, 0x1000031f, 2)` | `(unique, 0x100003d7, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x7dfb97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| 130 | `0x7dfb97` | **CAST** | `(unique, 0x100003d7, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7dfb9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7dfb9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7dfb9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7dfb9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7dfba0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x7dfba3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 137 | `0x7dfba3` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7dfba3` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7dfba3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7dfba6` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 141 | `0x7dfba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 142 | `0x7dfba6` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 143 | `0x7dfba6` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7dfba6` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7dfba6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7dfba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7dfba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7dfbac` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 149 | `0x7dfbad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 150 | `0x7dfbad` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7dfbad` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7dfbad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7dfbb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7dfbb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7dfbb3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x7dfbba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7dfbba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7dfbc2` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 159 | `0x7dfbc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 160 | `0x7dfbc2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000321, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x7dfbc2` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7dfbc2` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7dfbc2` | **INT_RIGHT** | `(unique, 0x10000321, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x7dfbc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7dfbc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7dfbc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7dfbc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7dfbc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7dfbcb` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 170 | `0x7dfbcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 171 | `0x7dfbcc` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7dfbcc` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7dfbcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7dfbcf` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 175 | `0x7dfbcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 176 | `0x7dfbcf` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x7dfbcf` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7dfbcf` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7dfbcf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7dfbd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7dfbd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7dfbd5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 183 | `0x7dfbd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 184 | `0x7dfbd6` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7dfbd6` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7dfbd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x7dfbd9` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7dfbd9` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x7dfbdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 190 | `0x7dfbdd` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7dfbdd` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7dfbdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7dfbe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x7dfbe4` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7dfbe4` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7dfbe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x7dfbe7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x7dfbe9` | **CBRANCH** | `` | `(ram, 0x7dfc6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7dfbef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7dfbef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x7dfbf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7dfbf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7dfbf5` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 204 | `0x7dfbf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x7dfbf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7dfbfa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100003ed, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 207 | `0x7dfbfa` | **CBRANCH** | `` | `(ram, 0x7dfbfe, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7dfbfa` | **COPY** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 209 | `0x7dfbfa` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7dfbfc` | **COPY** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7dfbfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x7dfbfe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x7dfc00` | **CBRANCH** | `` | `(ram, 0x7dfc5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7dfc02` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 215 | `0x7dfc02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x7dfc02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7dfc05` | **LOAD** | `(unique, 0x100003f5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7dfc05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7dfc05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7dfc0c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x7dfc0c` | **COPY** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 222 | `0x7dfc0c` | **COPY** | `(unique, 0x100003ab, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7dfc0f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x7dfc0f` | **CBRANCH** | `` | `(ram, 0x7dfc11, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7dfc0f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 226 | `0x7dfc0f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 227 | `0x7dfc0f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 228 | `0x7dfc0f` | **BRANCH** | `` | `(ram, 0x7dfc0f, 1)` | Unconditional jump to target address |
| 229 | `0x7dfc0f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7dfc0f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7dfc0f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003af, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7dfc0f` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7dfc0f` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7dfc0f` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7dfc0f` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7dfc0f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7dfc0f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7dfc0f` | **COPY** | `(unique, 0x1000036f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 239 | `0x7dfc0f` | **COPY** | `(unique, 0x100003af, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x7dfc13` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 241 | `0x7dfc13` | **COPY** | `(unique, 0x10000363, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 242 | `0x7dfc13` | **COPY** | `(unique, 0x100003a3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x7dfc16` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x7dfc16` | **CBRANCH** | `` | `(ram, 0x7dfc18, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7dfc16` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 246 | `0x7dfc16` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x7dfc16` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x10000401, 4), (const, 0x1, 4)` | Integer addition |
| 248 | `0x7dfc16` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000409, 4)` | Load value from memory address |
| 249 | `0x7dfc16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040d, 4), (unique, 0x12...` | Store value to memory address |
| 250 | `0x7dfc16` | **BRANCH** | `` | `(ram, 0x7dfc16, 1)` | Unconditional jump to target address |
| 251 | `0x7dfc16` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7dfc16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7dfc16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7dfc16` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7dfc16` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7dfc16` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7dfc16` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7dfc16` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 259 | `0x7dfc16` | **COPY** | `(unique, 0x100003a7, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 260 | `0x7dfc16` | **CAST** | `(unique, 0x100003f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 261 | `0x7dfc16` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| 262 | `0x7dfc16` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 263 | `0x7dfc16` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| 264 | `0x7dfc16` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 265 | `0x7dfc16` | **CAST** | `(unique, 0x1000040d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x7dfc18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x7dfc18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x7dfc1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7dfc1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x7dfc1e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 271 | `0x7dfc20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 272 | `0x7dfc20` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7dfc20` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7dfc20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x7dfc23` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x7dfc23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7dfc23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7dfc26` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 279 | `0x7dfc28` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 280 | `0x7dfc28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 281 | `0x7dfc28` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7dfc28` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7dfc28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7dfc2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x7dfc2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7dfc2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7dfc2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x7dfc31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x7dfc31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7dfc34` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 291 | `0x7dfc36` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 292 | `0x7dfc38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 293 | `0x7dfc38` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7dfc38` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7dfc38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7dfc3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 297 | `0x7dfc3b` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7dfc3b` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7dfc3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x7dfc3e` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 301 | `0x7dfc3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7dfc3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7dfc45` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 304 | `0x7dfc47` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 305 | `0x7dfc47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 306 | `0x7dfc47` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7dfc47` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7dfc47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7dfc4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x7dfc4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7dfc4d` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 312 | `0x7dfc4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x7dfc4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7dfc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x7dfc52` | **CBRANCH** | `` | `(ram, 0x7dfc5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x7dfc54` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 317 | `0x7dfc54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x7dfc54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x7dfc57` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 320 | `0x7dfc57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 321 | `0x7dfc57` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7dfc57` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7dfc57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7dfc5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x7dfc5a` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7dfc5a` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7dfc5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x7dfc5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x7dfc5f` | **CBRANCH** | `` | `(ram, 0x7dfc92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x7dfc63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 331 | `0x7dfc63` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7dfc63` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7dfc63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x7dfc6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7dfc6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 336 | `0x7dfc6e` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 337 | `0x7dfc6e` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7dfc6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x7dfc6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x7dfc72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 341 | `0x7dfc74` | **CBRANCH** | `` | `(ram, 0x7dfc92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x7dfc78` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 343 | `0x7dfc78` | **CBRANCH** | `` | `(ram, 0x7dfc92, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x7dfc7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 345 | `0x7dfc7d` | **CBRANCH** | `` | `(ram, 0x7dfc92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7dfc86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 347 | `0x7dfc86` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7dfc86` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7dfc86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x7dfc86` | **CAST** | `(unique, 0x100003e5, 4)` | `(ram, 0x8e0e5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x7dfc8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x7dfc91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 353 | `0x7dfc91` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 354 | `0x7dfc91` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x7dfc92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7dfc92` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7dfc92` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7dfc92` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x7dfc95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7dfc95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x7dfc98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x7dfc9d` | **CBRANCH** | `` | `(ram, 0x7dfcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7dfc9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x7dfca1` | **CBRANCH** | `` | `(ram, 0x7dfcb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x7dfca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 366 | `0x7dfca9` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7dfca9` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7dfca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x7dfca9` | **CAST** | `(unique, 0x1000042d, 4)` | `(ram, 0x8e0e5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7dfcae` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7dfcb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 372 | `0x7dfcb4` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 373 | `0x7dfcb4` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x7dfcb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x7dfcb7` | **CBRANCH** | `` | `(ram, 0x7dfcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x7dfcb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x7dfcb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x7dfcbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x7dfcbe` | **CBRANCH** | `` | `(ram, 0x7dfcd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x7dfcc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x7dfcc2` | **CBRANCH** | `` | `(ram, 0x7dfdde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x7dfcc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x7dfccd` | **CBRANCH** | `` | `(ram, 0x7dfdde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7dfcd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x7dfcd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x7dfcdb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| 387 | `0x7dfcdb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 388 | `0x7dfcdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000431, 4)` | Load value from memory address |
| 389 | `0x7dfcdb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 390 | `0x7dfcdb` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7dfcdb` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7dfcdb` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0x8832b0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x7dfcdb` | **CAST** | `(unique, 0x10000431, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x7dfce5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x7dfce8` | **CBRANCH** | `` | `(ram, 0x7dfcef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x7dfcea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x7dfced` | **CBRANCH** | `` | `(ram, 0x7dfcf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x7dfcef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x29a, 4)` | Store value to memory address |
| 399 | `0x7dfcef` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7dfcef` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7dfcef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x7dfcf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x7dfcf6` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7dfcf6` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x7dfcf8` | **CBRANCH** | `` | `(ram, 0x7dfec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x7dfcfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 407 | `0x7dfd01` | **CBRANCH** | `` | `(ram, 0x7dfec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x7dfd07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x7dfd0a` | **CBRANCH** | `` | `(ram, 0x7dfdde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x7dfd10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x7dfd12` | **CBRANCH** | `` | `(ram, 0x7dfd1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x7dfd15` | **CALL** | `` | `(ram, 0x7e7a10, 8), (unique, 0x17200, 4)` | Direct function call |
| 413 | `0x7dfd15` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7dfd15` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x7dfd1d` | **BRANCH** | `` | `(ram, 0x7dfd5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x7dfd26` | **CALL** | `` | `(ram, 0x7e78b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 417 | `0x7dfd26` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7dfd26` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x7dfd2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x7dfd31` | **CBRANCH** | `` | `(ram, 0x7dfd5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x7dfd33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x7dfd33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7dfd36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7dfd36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x7dfd39` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 426 | `0x7dfd39` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 427 | `0x7dfd39` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 428 | `0x7dfd39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 429 | `0x7dfd39` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7dfd39` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7dfd39` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7dfd40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x7dfd40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x7dfd43` | **LOAD** | `(unique, 0x10000439, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x7dfd43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7dfd43` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x7dfd48` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x10000119, 4), (const, 0x2, 4)` | Integer subtraction |
| 438 | `0x7dfd48` | **INT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 439 | `0x7dfd4e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x7dfd4e` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x7dfd51` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 442 | `0x7dfd51` | **CBRANCH** | `` | `(ram, 0x7dfd53, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7dfd51` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 444 | `0x7dfd51` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 445 | `0x7dfd51` | **BRANCH** | `` | `(ram, 0x7dfd51, 1)` | Unconditional jump to target address |
| 446 | `0x7dfd51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7dfd51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000397, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7dfd51` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7dfd51` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7dfd51` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7dfd51` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7dfd51` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 453 | `0x7dfd51` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x7dfd55` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x7100, 4), (const, 0x3, 4)` | Bitwise AND |
| 455 | `0x7dfd55` | **COPY** | `(unique, 0x1000037b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x7dfd58` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 457 | `0x7dfd58` | **CBRANCH** | `` | `(ram, 0x7dfd5a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 458 | `0x7dfd58` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 459 | `0x7dfd58` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x1000043d, 4), (const, 0x1, 4)` | Integer addition |
| 460 | `0x7dfd58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000445, 4), (const, 0x0, 1)` | Store value to memory address |
| 461 | `0x7dfd58` | **BRANCH** | `` | `(ram, 0x7dfd58, 1)` | Unconditional jump to target address |
| 462 | `0x7dfd58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7dfd58` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037f, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7dfd58` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7dfd58` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7dfd58` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7dfd58` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7dfd58` | **COPY** | `(unique, 0x1000037f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 469 | `0x7dfd58` | **CAST** | `(unique, 0x1000043d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 470 | `0x7dfd58` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| 471 | `0x7dfd58` | **CAST** | `(unique, 0x10000445, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x7dfd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x7dfd5e` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7dfd5e` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7dfd5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x7dfd61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x7dfd61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x7dfd64` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 479 | `0x7dfd64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7dfd64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x7dfd69` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000044d, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 482 | `0x7dfd69` | **CBRANCH** | `` | `(ram, 0x7dfd6d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x7dfd69` | **COPY** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 484 | `0x7dfd69` | **CAST** | `(unique, 0x1000044d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x7dfd6b` | **COPY** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x7dfd6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 487 | `0x7dfd6d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x7dfd6f` | **CBRANCH** | `` | `(ram, 0x7dfdc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x7dfd71` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 490 | `0x7dfd71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x7dfd71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x7dfd74` | **LOAD** | `(unique, 0x10000455, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7dfd74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7dfd74` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7dfd7b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 496 | `0x7dfd7b` | **COPY** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 497 | `0x7dfd7b` | **COPY** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x7dfd7e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 499 | `0x7dfd7e` | **CBRANCH** | `` | `(ram, 0x7dfd80, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 500 | `0x7dfd7e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 501 | `0x7dfd7e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 502 | `0x7dfd7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 503 | `0x7dfd7e` | **BRANCH** | `` | `(ram, 0x7dfd7e, 1)` | Unconditional jump to target address |
| 504 | `0x7dfd7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7dfd7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7dfd7e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7dfd7e` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7dfd7e` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7dfd7e` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7dfd7e` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7dfd7e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 512 | `0x7dfd7e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x7dfd7e` | **COPY** | `(unique, 0x1000034f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 514 | `0x7dfd7e` | **COPY** | `(unique, 0x10000387, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x7dfd82` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 516 | `0x7dfd82` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 517 | `0x7dfd82` | **COPY** | `(unique, 0x10000373, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x7dfd85` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 519 | `0x7dfd85` | **CBRANCH** | `` | `(ram, 0x7dfd87, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 520 | `0x7dfd85` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 521 | `0x7dfd85` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(unique, 0x10000459, 4), (const, 0x1, 4)` | Integer addition |
| 522 | `0x7dfd85` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x10000461, 4), (const, 0x1, 4)` | Integer addition |
| 523 | `0x7dfd85` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000469, 4)` | Load value from memory address |
| 524 | `0x7dfd85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000046d, 4), (unique, 0x12...` | Store value to memory address |
| 525 | `0x7dfd85` | **BRANCH** | `` | `(ram, 0x7dfd85, 1)` | Unconditional jump to target address |
| 526 | `0x7dfd85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7dfd85` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7dfd85` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7dfd85` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7dfd85` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7dfd85` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7dfd85` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7dfd85` | **COPY** | `(unique, 0x10000347, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 534 | `0x7dfd85` | **COPY** | `(unique, 0x10000377, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 535 | `0x7dfd85` | **CAST** | `(unique, 0x10000459, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 536 | `0x7dfd85` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| 537 | `0x7dfd85` | **CAST** | `(unique, 0x10000461, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 538 | `0x7dfd85` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| 539 | `0x7dfd85` | **CAST** | `(unique, 0x10000469, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 540 | `0x7dfd85` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7dfd87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x7dfd87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x7dfd8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x7dfd8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x7dfd8d` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 546 | `0x7dfd8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 547 | `0x7dfd8f` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7dfd8f` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7dfd8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x7dfd92` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 551 | `0x7dfd92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x7dfd92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x7dfd95` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 554 | `0x7dfd97` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 555 | `0x7dfd97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 556 | `0x7dfd97` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7dfd97` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7dfd97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x7dfd9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x7dfd9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x7dfd9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x7dfd9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x7dfda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x7dfda0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x7dfda3` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 566 | `0x7dfda5` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 567 | `0x7dfda7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 568 | `0x7dfda7` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7dfda7` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7dfda7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x7dfdaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 572 | `0x7dfdaa` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7dfdaa` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7dfdaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x7dfdad` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 576 | `0x7dfdad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x7dfdad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x7dfdb4` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 579 | `0x7dfdb6` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 580 | `0x7dfdb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 581 | `0x7dfdb6` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7dfdb6` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7dfdb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x7dfdb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x7dfdb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x7dfdbc` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 587 | `0x7dfdbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x7dfdbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7dfdbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 590 | `0x7dfdc1` | **CBRANCH** | `` | `(ram, 0x7dfdc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x7dfdc3` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 592 | `0x7dfdc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x7dfdc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x7dfdc6` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 595 | `0x7dfdc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 596 | `0x7dfdc6` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7dfdc6` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7dfdc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x7dfdc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x7dfdc9` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7dfdc9` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7dfdc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x7dfdcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 604 | `0x7dfdce` | **CBRANCH** | `` | `(ram, 0x7dfdde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x7dfdd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 606 | `0x7dfdd2` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7dfdd2` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7dfdd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x7dfdda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x7dfddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 611 | `0x7dfddd` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 612 | `0x7dfddd` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x7dfdde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 614 | `0x7dfdde` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7dfdde` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 616 | `0x7dfde1` | **CBRANCH** | `` | `(ram, 0x7dfdea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x7dfde6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x7dfde9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 619 | `0x7dfde9` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 620 | `0x7dfde9` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x7dfdea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x7dfdea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x7dfded` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x7dfdef` | **CBRANCH** | `` | `(ram, 0x7dfdfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x7dfdf4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x7dfdfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 627 | `0x7dfdfa` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 628 | `0x7dfdfa` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x7dfdfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x7dfdfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x7dfdfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x7dfdfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x7dfe03` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x1000048d, 4), (const, 0x32, 4)` | Integer addition |
| 634 | `0x7dfe03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x7dfe03` | **CAST** | `(unique, 0x1000048d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 636 | `0x7dfe03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7dfe0c` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 638 | `0x7dfe0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 1)` | Store value to memory address |
| 639 | `0x7dfe0c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000325, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 640 | `0x7dfe0c` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7dfe0c` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7dfe0c` | **INT_RIGHT** | `(unique, 0x10000325, 2)` | `(unique, 0x10000499, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 643 | `0x7dfe0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| 644 | `0x7dfe0c` | **CAST** | `(unique, 0x10000499, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x7dfe0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x7dfe0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x7dfe12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x7dfe12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x7dfe15` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 650 | `0x7dfe16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 651 | `0x7dfe16` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7dfe16` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7dfe16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x7dfe19` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 655 | `0x7dfe19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 656 | `0x7dfe19` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 657 | `0x7dfe19` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7dfe19` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7dfe19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x7dfe1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x7dfe1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x7dfe1f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 663 | `0x7dfe20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x7dfe20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x7dfe23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 666 | `0x7dfe23` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7dfe23` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7dfe23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x7dfe28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x7dfe28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x7dfe2b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 672 | `0x7dfe35` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 673 | `0x7dfe35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 674 | `0x7dfe35` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000327, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 675 | `0x7dfe35` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7dfe35` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7dfe35` | **INT_RIGHT** | `(unique, 0x10000327, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 678 | `0x7dfe35` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x7dfe38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x7dfe38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x7dfe3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x7dfe3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 683 | `0x7dfe3e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 684 | `0x7dfe3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 685 | `0x7dfe3f` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7dfe3f` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7dfe3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x7dfe42` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 689 | `0x7dfe42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 690 | `0x7dfe42` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 691 | `0x7dfe42` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7dfe42` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7dfe42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x7dfe45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x7dfe45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 696 | `0x7dfe48` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 697 | `0x7dfe49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 698 | `0x7dfe49` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7dfe49` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)