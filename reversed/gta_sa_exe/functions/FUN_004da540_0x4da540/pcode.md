# P-code Listing: `FUN_004da540`

> **Function:** `FUN_004da540` | **Entry:** `0x4da540` | **Total ops:** 287

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef880` | `0x4ef880` | — | [method.md](../FUN_004ef880_0x4ef880/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte | byte | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4da550` | **CBRANCH** | `` | `(ram, 0x4da612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4da556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x3f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4da559` | **CBRANCH** | `` | `(ram, 0x4da60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4da567` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 5 | `0x4da567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4da567` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4da56a` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Integer addition |
| 8 | `0x4da56a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4da56a` | **FLOAT_SUB** | `(unique, 0x10000017, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x4da56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4da56d` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 12 | `0x4da56d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4da56d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4da570` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(stack, 0xc, 4), (const, 0x48, 4)` | Integer addition |
| 15 | `0x4da570` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4da570` | **FLOAT_SUB** | `(unique, 0x1000016f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x4da570` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4da573` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 19 | `0x4da573` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4da573` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4da576` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 22 | `0x4da576` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4da576` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x4da576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4da579` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 26 | `0x4da579` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4da579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4da57c` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Integer addition |
| 29 | `0x4da57c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4da57c` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x4da57c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4da57f` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 33 | `0x4da57f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4da57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4da582` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(stack, 0xc, 4), (const, 0x54, 4)` | Integer addition |
| 36 | `0x4da582` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4da582` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 38 | `0x4da582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4da585` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 40 | `0x4da585` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4da585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4da588` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(stack, 0xc, 4), (const, 0x58, 4)` | Integer addition |
| 43 | `0x4da588` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4da588` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x4da588` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4da591` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013b, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x4da595` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000016f, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x4da597` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000011f, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x4da59b` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0x10000017, 4), (unique, 0x10000017, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4da59d` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (unique, 0x10000117, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x4da5a3` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018b, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x4da5a9` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000b7, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x4da5ab` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000007f, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x4da5af` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x4da5b1` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x100000c7, 4), (unique, 0x10000077, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x4da5b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004b, 4), (unique, 0x1000006b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x4da5c4` | **CBRANCH** | `` | `(ram, 0x4da5da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4da5c6` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 59 | `0x4da5c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4da5c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4da5c9` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Integer addition |
| 62 | `0x4da5c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4da5c9` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x4da5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4da5cc` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 66 | `0x4da5cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4da5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4da5cf` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(stack, 0xc, 4), (const, 0x48, 4)` | Integer addition |
| 69 | `0x4da5cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4da5cf` | **FLOAT_SUB** | `(unique, 0x100003a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 71 | `0x4da5cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4da5d2` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 73 | `0x4da5d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4da5d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4da5d5` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(stack, 0xc, 4), (const, 0x4c, 4)` | Integer addition |
| 76 | `0x4da5d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x4da5d5` | **FLOAT_SUB** | `(unique, 0x1000036b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 78 | `0x4da5d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4da5d8` | **BRANCH** | `` | `(ram, 0x4da5ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4da5da` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 81 | `0x4da5da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4da5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4da5dd` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(stack, 0xc, 4), (const, 0x50, 4)` | Integer addition |
| 84 | `0x4da5dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4da5dd` | **FLOAT_SUB** | `(unique, 0x100003bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 86 | `0x4da5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4da5e0` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 88 | `0x4da5e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4da5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4da5e3` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(stack, 0xc, 4), (const, 0x54, 4)` | Integer addition |
| 91 | `0x4da5e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4da5e3` | **FLOAT_SUB** | `(unique, 0x10000393, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x4da5e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4da5e6` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 95 | `0x4da5e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4da5e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4da5e9` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(stack, 0xc, 4), (const, 0x58, 4)` | Integer addition |
| 98 | `0x4da5e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4da5e9` | **FLOAT_SUB** | `(unique, 0x1000035f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x4da5e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4da5ec` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(unique, 0x10000197, 4), (unique, 0x100003bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4da5ec` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4da5ec` | **MULTIEQUAL** | `(unique, 0x1000038b, 4)` | `(unique, 0x100003a3, 4), (unique, 0x10000393, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4da5f2` | **FLOAT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000357, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x4da5f6` | **FLOAT_MULT** | `(unique, 0x1000037b, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038b, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x4da5f8` | **FLOAT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000034f, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x4da5fc` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a3, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x4da5fe` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (unique, 0x10000347, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x4da606` | **FLOAT_SQRT** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001bf, 4)` | Floating-point square root |
| | | | | | |
| 110 | `0x4da608` | **BRANCH** | `` | `(ram, 0x4da6a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x4da60d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x4da610` | **CBRANCH** | `` | `(ram, 0x4da620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4da612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x4da615` | **CBRANCH** | `` | `(ram, 0x4da69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4da61b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x3e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x4da61e` | **CBRANCH** | `` | `(ram, 0x4da69f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4da624` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 118 | `0x4da624` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x4da624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4da627` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 121 | `0x4da627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x4da627` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4da62a` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 124 | `0x4da62a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4da62a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4da631` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 127 | `0x4da631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4da631` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4da634` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 130 | `0x4da634` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4da634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4da637` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 133 | `0x4da637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x4da637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4da63c` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x4da640` | **FLOAT_MULT** | `(unique, 0x100004ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4da642` | **FLOAT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004ce, 4), (unique, 0x100004b2, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x4da646` | **FLOAT_MULT** | `(unique, 0x100003fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x4da648` | **FLOAT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x100003fa, 4), (unique, 0x100004aa, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x4da64e` | **FLOAT_MULT** | `(unique, 0x10000432, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x4da654` | **FLOAT_MULT** | `(unique, 0x1000043e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4da656` | **FLOAT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x1000043e, 4), (unique, 0x10000432, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x4da65a` | **FLOAT_MULT** | `(unique, 0x1000046a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x4da65c` | **FLOAT_ADD** | `(unique, 0x1000041e, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000042a, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x4da65e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100003fe, 4), (unique, 0x1000041e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 146 | `0x4da66f` | **CBRANCH** | `` | `(ram, 0x4da67c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x4da671` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 148 | `0x4da671` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4da671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4da674` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 151 | `0x4da674` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4da674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4da677` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 154 | `0x4da677` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4da677` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4da67a` | **BRANCH** | `` | `(ram, 0x4da685, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x4da67c` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(stack, 0x8, 4), (const, 0x58, 4)` | Integer addition |
| 158 | `0x4da67c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4da67c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4da67f` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 161 | `0x4da67f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x4da67f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4da682` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| 164 | `0x4da682` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4da682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4da685` | **MULTIEQUAL** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4da685` | **MULTIEQUAL** | `(unique, 0x100002ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4da685` | **MULTIEQUAL** | `(unique, 0x1000031f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x4da687` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cb, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x4da68b` | **FLOAT_MULT** | `(unique, 0x100002df, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002ef, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x4da68d` | **FLOAT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002c3, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x4da691` | **FLOAT_MULT** | `(unique, 0x10000307, 4)` | `(unique, 0x1000031f, 4), (unique, 0x1000031f, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4da693` | **FLOAT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x10000307, 4), (unique, 0x100002bb, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x4da69b` | **FLOAT_SQRT** | `(unique, 0x10000297, 4)` | `(unique, 0x100002af, 4)` | Floating-point square root |
| | | | | | |
| 175 | `0x4da69d` | **BRANCH** | `` | `(ram, 0x4da6a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x4da69f` | **COPY** | `(unique, 0x10000293, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4da6a5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x10, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x4da6a5` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (unique, 0x10000297, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x4da6a8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x4da6ab` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x14, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 181 | `0x4da6ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4da6ae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b0, 4)` | Load value from memory address |
| 183 | `0x4da6ae` | **INT2FLOAT** | `(unique, 0x1000028f, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 184 | `0x4da6ae` | **PTRSUB** | `(unique, 0x100005f8, 4)` | `(const, 0x0, 4), (const, 0x8ad914, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x4da6ae` | **CAST** | `(unique, 0x100006b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4da6b4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x4da6b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4da6b7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b4, 4)` | Load value from memory address |
| 189 | `0x4da6b7` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0x1000028f, 4), (unique, 0x1000028b, 4)` | Floating-point multiplication |
| 190 | `0x4da6b7` | **INT2FLOAT** | `(unique, 0x1000028b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 191 | `0x4da6b7` | **PTRSUB** | `(unique, 0x100005fc, 4)` | `(const, 0x0, 4), (const, 0x8ad914, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x4da6b7` | **CAST** | `(unique, 0x100006b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4da6bd` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000287, 4), (unique, 0x100001db, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x4da6bf` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001e3, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x4da6c5` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001eb, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x4da6cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001ef, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 197 | `0x4da6d6` | **CBRANCH** | `` | `(ram, 0x4da6e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x4da6da` | **COPY** | `(unique, 0x10000277, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x4da6e0` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4da6e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x4da6e6` | **CBRANCH** | `` | `(ram, 0x4da6ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x4da6e8` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001f3, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x4da6ee` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x4da6f4` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x100001f7, 4), (const, 0x3faaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x4da6f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000207, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 206 | `0x4da701` | **CBRANCH** | `` | `(ram, 0x4da70b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4da705` | **COPY** | `(unique, 0x1000026b, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x4da70b` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(unique, 0x10000207, 4), (unique, 0x1000026b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x4da714` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x74, 4)` | Integer addition |
| 210 | `0x4da714` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x4da714` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 212 | `0x4da714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4da71c` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0x10000237, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x4da71e` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000243, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x4da724` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000024b, 4), (unique, 0x10000253, 4)` | Floating-point addition |
| 216 | `0x4da724` | **INT2FLOAT** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 217 | `0x4da734` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f7, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 218 | `0x4da737` | **CBRANCH** | `` | `(ram, 0x4da741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4da73b` | **COPY** | `(unique, 0x1000022f, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x4da741` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(unique, 0x100001f7, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4da741` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(unique, 0x10000223, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x4da74f` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 223 | `0x4da74f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4da74f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x4da75a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 226 | `0x4da75d` | **CBRANCH** | `` | `(ram, 0x4da77b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x4da75f` | **FLOAT_ADD** | `(unique, 0x1000050a, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x4da765` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000050a, 4), (unique, 0x1000024f, 4)` | Floating-point less-than |
| | | | | | |
| 229 | `0x4da76e` | **CBRANCH** | `` | `(ram, 0x4da79f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4da76e` | **COPY** | `(unique, 0x10000608, 4)` | `(unique, 0x1000050a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4da776` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x4da776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 233 | `0x4da776` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4da776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4da779` | **BRANCH** | `` | `(ram, 0x4da7a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x4da77f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000024f, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 237 | `0x4da786` | **CBRANCH** | `` | `(ram, 0x4da7a4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4da788` | **FLOAT_SUB** | `(unique, 0x10000516, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 239 | `0x4da794` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000516, 4), (unique, 0x1000024f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 240 | `0x4da797` | **CBRANCH** | `` | `(ram, 0x4da79f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4da797` | **COPY** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4da79b` | **COPY** | `(unique, 0x10000610, 4)` | `(unique, 0x1000024f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x4da79f` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 244 | `0x4da79f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 245 | `0x4da79f` | **MULTIEQUAL** | `(unique, 0x1000050e, 4)` | `(unique, 0x10000608, 4), (unique, 0x1000060c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4da79f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4da79f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4da7a2` | **BRANCH** | `` | `(ram, 0x4da7a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x4da7a6` | **INT_ADD** | `(unique, 0x100006c8, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 250 | `0x4da7a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x4da7a6` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4da7a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4da7b1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000227, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 254 | `0x4da7b4` | **CBRANCH** | `` | `(ram, 0x4da7d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x4da7b6` | **FLOAT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x4da7bc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000227, 4), (unique, 0x10000552, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 257 | `0x4da7c5` | **CBRANCH** | `` | `(ram, 0x4da7f6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4da7c5` | **COPY** | `(unique, 0x10000614, 4)` | `(unique, 0x10000552, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x4da7cd` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 260 | `0x4da7cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 261 | `0x4da7cd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4da7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x4da7d0` | **BRANCH** | `` | `(ram, 0x4da7fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x4da7d6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000227, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 265 | `0x4da7dd` | **CBRANCH** | `` | `(ram, 0x4da7fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x4da7df` | **FLOAT_SUB** | `(unique, 0x1000055e, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 267 | `0x4da7eb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000055e, 4), (unique, 0x10000227, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 268 | `0x4da7ee` | **CBRANCH** | `` | `(ram, 0x4da7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4da7ee` | **COPY** | `(unique, 0x10000618, 4)` | `(unique, 0x1000055e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x4da7f2` | **COPY** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x4da7f6` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 272 | `0x4da7f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 273 | `0x4da7f6` | **MULTIEQUAL** | `(unique, 0x10000556, 4)` | `(unique, 0x10000614, 4), (unique, 0x10000618, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4da7f6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4da7f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4da7f9` | **BRANCH** | `` | `(ram, 0x4da7fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 277 | `0x4da7fd` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x4da801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x4da80a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x4da80a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x4da80d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x4da80d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x4da816` | **CALL** | `` | `(ram, 0x4ef880, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 284 | `0x4da816` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x4da820` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 286 | `0x4da820` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SQRT** | Floating-point square root |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |