_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0078cd38`

> **Function:** `FUN_0078cd38` | **Entry:** `0x78cd38` | **Total ops:** 683

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00824e54` | `0x824e54` | — | [method.md](../FUN_00824e54_0x824e54/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78cd45` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x78cd45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x78cd45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x78cd4b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x78cd4b` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x78cd4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x78cd4b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x78cd4e` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x78cd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x78cd4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x78cd51` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x78cd51` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x78cd51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x78cd51` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x78cd55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x78cd55` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x78cd55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x78cd55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x78cd58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x78cd5d` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x78cd5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x78cd5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x78cd60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x78cd60` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x78cd60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x78cd60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x78cd63` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x78cd63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x78cd63` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x78cd63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x78cd63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x78cd6a` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x78cd70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x78cd70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x78cd75` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x78cd7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x78cd7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x78cd80` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x78cd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x78cd8b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x78cd91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x78cd9a` | **CBRANCH** | `` | `(ram, 0x78cdaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x78cd9c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 43 | `0x78cd9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 44 | `0x78cd9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x78cdaa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x78cdad` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 47 | `0x78cdb4` | **INT_AND** | `(unique, 0x10000049, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| 48 | `0x78cdb4` | **INT_EQUAL** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000049, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x78cdb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 50 | `0x78cdb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x78cdb9` | **CBRANCH** | `` | `(ram, 0x78cdf0, 1), (unique, 0x1000004e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x78cdbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x78cdc1` | **CBRANCH** | `` | `(ram, 0x78cde3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x78cdc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x12000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x78cdc9` | **CBRANCH** | `` | `(ram, 0x78cde3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x78cdcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x78cdd1` | **CBRANCH** | `` | `(ram, 0x78cde3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x78cdd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x78cdd9` | **CBRANCH** | `` | `(ram, 0x78cde3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x78cddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1d000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x78cde1` | **CBRANCH** | `` | `(ram, 0x78cdf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x78cde3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x78cde3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x78cde6` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x78cde8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x78cdea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 67 | `0x78cdea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x78cdf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x78cdf8` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 70 | `0x78cdf8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x78cdf9` | **CBRANCH** | `` | `(ram, 0x78ce57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x78cdfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x12000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x78ce01` | **CBRANCH** | `` | `(ram, 0x78ce20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x78ce03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x78ce09` | **CBRANCH** | `` | `(ram, 0x78ce1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x78ce09` | **COPY** | `(unique, 0x10000484, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x78ce0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x14000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x78ce11` | **CBRANCH** | `` | `(ram, 0x78ce1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x78ce11` | **COPY** | `(unique, 0x10000488, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x78ce13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x78ce19` | **CBRANCH** | `` | `(ram, 0x78ce73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x78ce19` | **COPY** | `(unique, 0x1000048c, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x78ce1b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x78ce1b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 85 | `0x78ce1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 86 | `0x78ce1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000484, 4), (unique, 0x10000488, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x78ce1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x78ce1e` | **BRANCH** | `` | `(ram, 0x78ce73, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x78ce20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000037a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x78ce20` | **INT_AND** | `(unique, 0x1000037a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x78ce23` | **CBRANCH** | `` | `(ram, 0x78ce4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x78ce25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000305, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x78ce25` | **INT_AND** | `(unique, 0x10000305, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 94 | `0x78ce29` | **CBRANCH** | `` | `(ram, 0x78ce4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x78ce2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x78ce2f` | **CBRANCH** | `` | `(ram, 0x78ce1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x78ce2f` | **COPY** | `(unique, 0x10000490, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x78ce42` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 99 | `0x78ce4a` | **BRANCH** | `` | `(ram, 0x78d3d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x78ce52` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x78ce55` | **BRANCH** | `` | `(ram, 0x78ce1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x78ce5a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 103 | `0x78ce5c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x78ce61` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x78ce64` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 106 | `0x78ce66` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 107 | `0x78ce6b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Bitwise AND |
| | | | | | |
| 108 | `0x78ce6e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 109 | `0x78ce70` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x78ce70` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| 111 | `0x78ce70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 112 | `0x78ce70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x78ce73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x78ce75` | **INT_ADD** | `(unique, 0x100004b8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 115 | `0x78ce75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x78ce75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x78ce78` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x78ce78` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 119 | `0x78ce78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 120 | `0x78ce78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x78ce7b` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x78ce7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x78ce7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x78ce7e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x4, 1)` | Signed integer less-than (<) |
| 125 | `0x78ce7e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 126 | `0x78ce80` | **CBRANCH** | `` | `(ram, 0x78d0bb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x78ce86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x78ce86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 129 | `0x78ce86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x78ce8a` | **CBRANCH** | `` | `(ram, 0x78d0bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x78ce95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x17000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x78ce97` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x17000001, 4)` | Unsigned integer less-than (<) |
| 133 | `0x78ce97` | **CBRANCH** | `` | `(ram, 0x78cfd4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x78ce9d` | **CBRANCH** | `` | `(ram, 0x78cfca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x78cea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x78cea9` | **CBRANCH** | `` | `(ram, 0x78cfc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x78ceaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x12000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x78ceb5` | **CBRANCH** | `` | `(ram, 0x78cfa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x78cebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x78cec1` | **CBRANCH** | `` | `(ram, 0x78cf72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x78cec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x14000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x78cecd` | **CBRANCH** | `` | `(ram, 0x78cf5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x78ced3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x78ced9` | **CBRANCH** | `` | `(ram, 0x78cf12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x78cedb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x16000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x78cee1` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x78cee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x78ceeb` | **CBRANCH** | `` | `(ram, 0x78cf08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x78ceef` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000622, 4)` | Load value from memory address |
| 150 | `0x78ceef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x78ceef` | **CAST** | `(unique, 0x10000622, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x78cef4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 153 | `0x78cef7` | **CBRANCH** | `` | `(ram, 0x78cf08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x78cf08` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000626, 4)` | Load value from memory address |
| 155 | `0x78cf08` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 156 | `0x78cf08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x78cf08` | **CAST** | `(unique, 0x10000626, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x78cf0b` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 159 | `0x78cf0d` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x78cf12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x78cf16` | **CBRANCH** | `` | `(ram, 0x78cf2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x78cf18` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000616, 4)` | Load value from memory address |
| 163 | `0x78cf18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x78cf18` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x78cf1b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 166 | `0x78cf26` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x78cf2e` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000061a, 4)` | Load value from memory address |
| 168 | `0x78cf2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x78cf2e` | **CAST** | `(unique, 0x1000061a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x78cf33` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 171 | `0x78cf36` | **CBRANCH** | `` | `(ram, 0x78cf47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x78cf47` | **FLOAT2FLOAT** | `(unique, 0xb9600, 10)` | `(const, 0x3fe62e42fefa39ef, 8)` | P-code operation |
| | | | | | |
| 173 | `0x78cf49` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000061e, 4)` | Load value from memory address |
| 174 | `0x78cf49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 175 | `0x78cf49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x78cf49` | **CAST** | `(unique, 0x1000061e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x78cf4c` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9600, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x78cf4e` | **FLOAT2FLOAT** | `(unique, 0xb9600, 10)` | `(const, 0x3fe62e42fefa39ef, 8)` | P-code operation |
| | | | | | |
| 179 | `0x78cf50` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x4000000000000000, 8)` | P-code operation |
| | | | | | |
| 180 | `0x78cf56` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9600, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x78cf58` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point division |
| | | | | | |
| 182 | `0x78cf5a` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x78cf68` | **CALL** | `(unique, 0x1000060c, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 184 | `0x78cf68` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000060c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x78cf6d` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x78cf72` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005f6, 4)` | Load value from memory address |
| 187 | `0x78cf72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x78cf72` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x78cf7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824e54, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 190 | `0x78cf7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x78cf83` | **CBRANCH** | `` | `(ram, 0x78d157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x78cf89` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005fa, 4)` | Load value from memory address |
| 193 | `0x78cf89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x78cf89` | **CAST** | `(unique, 0x100005fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x78cf91` | **CALL** | `(unique, 0x100005fe, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 196 | `0x78cf91` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x78cf96` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000608, 4)` | Load value from memory address |
| 198 | `0x78cf96` | **FLOAT2FLOAT** | `(unique, 0xc1700, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 199 | `0x78cf96` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1700, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 200 | `0x78cf96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x78cf96` | **CAST** | `(unique, 0x10000608, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x78cf9b` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x78cfa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x78cfa4` | **CBRANCH** | `` | `(ram, 0x78cfb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x78cfa8` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005ee, 4)` | Load value from memory address |
| 206 | `0x78cfa8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 207 | `0x78cfa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x78cfa8` | **CAST** | `(unique, 0x100005ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x78cfb0` | **CBRANCH** | `` | `(ram, 0x78d157, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x78cfb6` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 211 | `0x78cfb8` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005f2, 4)` | Load value from memory address |
| 212 | `0x78cfb8` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 213 | `0x78cfb8` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| 214 | `0x78cfb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x78cfb8` | **CAST** | `(unique, 0x100005f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x78cfbb` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x78cfc0` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005ea, 4)` | Load value from memory address |
| 218 | `0x78cfc0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 219 | `0x78cfc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x78cfc0` | **CAST** | `(unique, 0x100005ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x78cfc3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 222 | `0x78cfc5` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x78cfca` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005dc, 4)` | Load value from memory address |
| 224 | `0x78cfca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 225 | `0x78cfca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x78cfca` | **CAST** | `(unique, 0x100005dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x78cfcd` | **CALLOTHER** | `(unique, 0x100005e0, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 228 | `0x78cfcd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x78cfcf` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x78cfd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x18000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x78cfda` | **CBRANCH** | `` | `(ram, 0x78d0b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x78cfe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x19000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x78cfe6` | **CBRANCH** | `` | `(ram, 0x78d060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x78cfe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1a000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x78cfee` | **CBRANCH** | `` | `(ram, 0x78d021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x78cff0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1b000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x78cff6` | **CBRANCH** | `` | `(ram, 0x78d015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x78cff8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1c000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x78cffe` | **CBRANCH** | `` | `(ram, 0x78d157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x78d004` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1d000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x78d00a` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x78d015` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005ce, 4)` | Load value from memory address |
| 243 | `0x78d015` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 244 | `0x78d015` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x78d015` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x78d018` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 247 | `0x78d01a` | **CALLOTHER** | `(unique, 0x100005d2, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 248 | `0x78d01a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100005d2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x78d01c` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x78d021` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x78d025` | **CBRANCH** | `` | `(ram, 0x78d053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x78d027` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005bc, 4)` | Load value from memory address |
| 253 | `0x78d027` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x78d027` | **CAST** | `(unique, 0x100005bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x78d02a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point less-than |
| | | | | | |
| 256 | `0x78d035` | **CBRANCH** | `` | `(ram, 0x78d047, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x78d037` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005c0, 4)` | Load value from memory address |
| 258 | `0x78d037` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x78d037` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x78d042` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0xaa00, 8)` | Floating-point less-than |
| | | | | | |
| 261 | `0x78d045` | **CBRANCH** | `` | `(ram, 0x78d053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x78d056` | **CALL** | `(unique, 0x100005c4, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 263 | `0x78d056` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005c4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x78d05b` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x78d060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x78d064` | **CBRANCH** | `` | `(ram, 0x78d0a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x78d066` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005aa, 4)` | Load value from memory address |
| 268 | `0x78d066` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x78d066` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x78d069` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point less-than |
| | | | | | |
| 271 | `0x78d074` | **CBRANCH** | `` | `(ram, 0x78d086, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x78d076` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100005ae, 4)` | Load value from memory address |
| 273 | `0x78d076` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x78d076` | **CAST** | `(unique, 0x100005ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x78d081` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0xaa00, 8)` | Floating-point less-than |
| | | | | | |
| 276 | `0x78d084` | **CBRANCH** | `` | `(ram, 0x78d0a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x78d097` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 278 | `0x78d09f` | **BRANCH** | `` | `(ram, 0x78d157, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x78d0a7` | **CALL** | `(unique, 0x100005b2, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 280 | `0x78d0a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x78d0ac` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x78d0b1` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000059c, 4)` | Load value from memory address |
| 283 | `0x78d0b1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 284 | `0x78d0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x78d0b1` | **CAST** | `(unique, 0x1000059c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x78d0b4` | **CALLOTHER** | `(unique, 0x100005a0, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 287 | `0x78d0b4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005a0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x78d0b6` | **BRANCH** | `` | `(ram, 0x78d159, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x78d0be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000372, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 290 | `0x78d0be` | **INT_AND** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x78d0c0` | **CBRANCH** | `` | `(ram, 0x78d0da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x78d0c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x78d0c8` | **CBRANCH** | `` | `(ram, 0x78d157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x78d0ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x78d0d4` | **CBRANCH** | `` | `(ram, 0x78cda2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x78d0da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000033c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x78d0da` | **INT_AND** | `(unique, 0x1000033c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x78d0dc` | **CBRANCH** | `` | `(ram, 0x78d0e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x78d0de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x78d0e4` | **CBRANCH** | `` | `(ram, 0x78d157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x78d0e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000376, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x78d0e6` | **INT_AND** | `(unique, 0x10000376, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 303 | `0x78d0e8` | **CBRANCH** | `` | `(ram, 0x78d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x78d0ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x78d0f0` | **CBRANCH** | `` | `(ram, 0x78d113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x78d0f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x78d0f8` | **CBRANCH** | `` | `(ram, 0x78d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x78d0fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x78d0fe` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x78d113` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x78d117` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x78d11d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000034c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 313 | `0x78d11d` | **INT_AND** | `(unique, 0x1000034c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 314 | `0x78d11f` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x78d136` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 316 | `0x78d157` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 317 | `0x78d160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x78d164` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x78d16a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000245, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x78d16a` | **INT_AND** | `(unique, 0x10000245, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x78d16d` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x78d173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x78d179` | **CBRANCH** | `` | `(ram, 0x78d208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x78d17f` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 325 | `0x78d17f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x78d17f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x78d182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x78d182` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x78d185` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 330 | `0x78d185` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 331 | `0x78d185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 332 | `0x78d185` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x78d188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x78d18f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x78d191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x78d197` | **CBRANCH** | `` | `(ram, 0x78d1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x78d19c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x12000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x78d1a2` | **CBRANCH** | `` | `(ram, 0x78d1bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x78d1a4` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 340 | `0x78d1a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x78d1a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x78d1a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x78d1a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x78d1aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 345 | `0x78d1aa` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 346 | `0x78d1aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 347 | `0x78d1aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x78d1ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x78d1af` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 350 | `0x78d1b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x12000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x78d1b7` | **CBRANCH** | `` | `(ram, 0x78d1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x78d1bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x14000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x78d1c2` | **CBRANCH** | `` | `(ram, 0x78d1dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x78d1c4` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 355 | `0x78d1c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x78d1c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x78d1c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x78d1c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x78d1ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 360 | `0x78d1ca` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 361 | `0x78d1ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x78d1ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x78d1cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x78d1cf` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 365 | `0x78d1d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x15000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x78d1d7` | **CBRANCH** | `` | `(ram, 0x78d1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x78d1dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x15000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 368 | `0x78d1e2` | **CBRANCH** | `` | `(ram, 0x78d24e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x78d1e4` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 370 | `0x78d1e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x78d1e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x78d1e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x78d1e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x78d1ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x78d1ea` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 376 | `0x78d1ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 377 | `0x78d1ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x78d1ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x78d1ef` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 380 | `0x78d1f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x14000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x78d1f7` | **CBRANCH** | `` | `(ram, 0x78d24b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x78d1f9` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x78d1f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x78d1fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x78d1fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 386 | `0x78d1fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x78d201` | **CBRANCH** | `` | `(ram, 0x78d22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x78d203` | **LOAD** | `(unique, 0x100004e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x78d203` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x78d203` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x78d206` | **BRANCH** | `` | `(ram, 0x78d212, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x78d212` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x78d212` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x78d215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 395 | `0x78d215` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 396 | `0x78d217` | **CBRANCH** | `` | `(ram, 0x78d22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x78d219` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(unique, 0x100004e8, 4), (const, 0x1, 4)` | Integer addition |
| 398 | `0x78d219` | **CAST** | `(unique, 0x100004e8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 399 | `0x78d219` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x78d21c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x78d225` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x78d225` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 403 | `0x78d225` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x78d228` | **CBRANCH** | `` | `(ram, 0x78d20f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x78d22a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x78d22d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x78d22d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 408 | `0x78d22d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x78d230` | **CBRANCH** | `` | `(ram, 0x78d246, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x78d232` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x78d232` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x78d235` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004f0, 4), (const, 0x4, 4)` | Integer multiplication |
| 413 | `0x78d235` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 414 | `0x78d235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 415 | `0x78d235` | **CAST** | `(unique, 0x100004f0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 416 | `0x78d235` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x78d238` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 418 | `0x78d238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x78d238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x78d23b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 421 | `0x78d23b` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 422 | `0x78d23b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 423 | `0x78d23b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x78d23e` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 425 | `0x78d23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x78d23e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x78d241` | **BRANCH** | `` | `(ram, 0x78d3ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x78d24e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x78d254` | **CBRANCH** | `` | `(ram, 0x78d2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x78d256` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 431 | `0x78d256` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x78d256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x78d259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x78d259` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x78d25c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 436 | `0x78d25c` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 437 | `0x78d25c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 438 | `0x78d25c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x78d25f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 440 | `0x78d261` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 441 | `0x78d263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x78d269` | **CBRANCH** | `` | `(ram, 0x78d2c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x78d26b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x78d26b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x78d26e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x78d272` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x78d274` | **CBRANCH** | `` | `(ram, 0x78d2c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x78d278` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 449 | `0x78d27e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x78d27e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x78d281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x78d281` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x78d287` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000050c, 4), (const, 0x4, 4)` | Integer multiplication |
| 454 | `0x78d287` | **CAST** | `(unique, 0x1000050c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x78d28a` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 456 | `0x78d28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 457 | `0x78d28a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 458 | `0x78d28a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x78d28d` | **CBRANCH** | `` | `(ram, 0x78d2a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x78d28f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x78d28f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x78d292` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 463 | `0x78d292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 464 | `0x78d292` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x78d298` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 466 | `0x78d298` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 467 | `0x78d298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 468 | `0x78d298` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x78d29b` | **CBRANCH** | `` | `(ram, 0x78d2a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x78d29d` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 471 | `0x78d29d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x78d29d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x78d2a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 474 | `0x78d2a0` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 475 | `0x78d2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 476 | `0x78d2a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x78d2a3` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 478 | `0x78d2a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x78d2a3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 480 | `0x78d2a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 481 | `0x78d2a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x78d2a7` | **CBRANCH** | `` | `(ram, 0x78d2f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x78d2a9` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x1000053c, 4), (const, 0x1, 4)` | Integer addition |
| 484 | `0x78d2a9` | **CAST** | `(unique, 0x1000053c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 485 | `0x78d2a9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x78d2af` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 487 | `0x78d2b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x78d2b3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 489 | `0x78d2b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x78d2b6` | **CBRANCH** | `` | `(ram, 0x78d27e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x78d2c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x14000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x78d2c9` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x78d2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x78d2cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x78d2d2` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 496 | `0x78d2d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x78d2d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x78d2d5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 499 | `0x78d2d5` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 500 | `0x78d2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 501 | `0x78d2d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x78d2d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 503 | `0x78d2da` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 504 | `0x78d2dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x78d2e2` | **CBRANCH** | `` | `(ram, 0x78d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x78d2e8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x78d2ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x78d2ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 509 | `0x78d2ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x78d2f0` | **CBRANCH** | `` | `(ram, 0x78d32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x78d2f2` | **LOAD** | `(unique, 0x1000054c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x78d2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x78d2f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x78d2f5` | **BRANCH** | `` | `(ram, 0x78d317, 1)` | Unconditional jump to target address |
| | | | | | |
| 515 | `0x78d2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x78d2f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x78d2fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000528, 4), (const, 0x4, 4)` | Integer multiplication |
| 518 | `0x78d2fd` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 519 | `0x78d2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 520 | `0x78d2fd` | **CAST** | `(unique, 0x10000528, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 521 | `0x78d2fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x78d300` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 523 | `0x78d300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 524 | `0x78d300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x78d303` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 526 | `0x78d303` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 527 | `0x78d303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 528 | `0x78d303` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x78d306` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 530 | `0x78d306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x78d306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x78d30c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 533 | `0x78d30c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x78d317` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x78d317` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x78d31a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 537 | `0x78d31a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 538 | `0x78d31c` | **CBRANCH** | `` | `(ram, 0x78d32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x78d31e` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x10000550, 4), (const, 0x1, 4)` | Integer addition |
| 540 | `0x78d31e` | **CAST** | `(unique, 0x10000550, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 541 | `0x78d31e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x78d321` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x78d32a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x78d32a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 545 | `0x78d32a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x78d32d` | **CBRANCH** | `` | `(ram, 0x78d314, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x78d32f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x78d32f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x78d32f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x78d332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x78d332` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x78d335` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x78d342` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000558, 4), (const, 0x4, 4)` | Integer multiplication |
| 554 | `0x78d342` | **CAST** | `(unique, 0x10000558, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x78d348` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 556 | `0x78d348` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x78d34a` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 558 | `0x78d34a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x78d34a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x78d34a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x78d34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x78d34d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 563 | `0x78d34f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 564 | `0x78d34f` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 565 | `0x78d34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 566 | `0x78d34f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x78d352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 568 | `0x78d357` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 569 | `0x78d357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x78d357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x78d35a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 572 | `0x78d35a` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 573 | `0x78d35a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 574 | `0x78d35a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x78d35d` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 576 | `0x78d35d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x78d35d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 578 | `0x78d35d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 579 | `0x78d35d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x78d361` | **CBRANCH** | `` | `(ram, 0x78d3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x78d366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x78d366` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x78d369` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 584 | `0x78d369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x78d369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x78d36c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 587 | `0x78d36c` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 588 | `0x78d36c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 589 | `0x78d36c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x78d36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x78d371` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 592 | `0x78d373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x78d37c` | **CBRANCH** | `` | `(ram, 0x78d3c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x78d37e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 595 | `0x78d382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x78d382` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 597 | `0x78d382` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x78d386` | **CBRANCH** | `` | `(ram, 0x78d3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x78d388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x78d388` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 601 | `0x78d38e` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 602 | `0x78d38e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 603 | `0x78d38e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x78d394` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 605 | `0x78d397` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 606 | `0x78d397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 607 | `0x78d39c` | **CBRANCH** | `` | `(ram, 0x78d3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)