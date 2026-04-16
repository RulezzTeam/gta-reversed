# P-code Listing: `FUN_00409760`

> **Function:** `FUN_00409760` | **Entry:** `0x409760` | **Total ops:** 245

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| byte | byte | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409760` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40976f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x40976f` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40976f` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40976f` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40976f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40976f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40976f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40976f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x40977b` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(ram, 0xb6f97c, 4), (const, 0x84, 4)` | Integer addition |
| 10 | `0x40977b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x40977b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x409784` | **INT_EQUAL** | `(unique, 0x10000153, 1)` | `(unique, 0x10000171, 4), (unique, 0x100001ce, 4)` | Integer equality comparison (==) |
| 13 | `0x409784` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0x9654f0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x409784` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x40978e` | **CBRANCH** | `` | `(ram, 0x409916, 1), (unique, 0x10000153, 1)` | Conditional branch based on boolean condition |
| 16 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(ram, 0x8cd804, 4), (unique, 0x10000154, 4), (ram, 0x8cd8...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(ram, 0x9654bd, 1), (unique, 0x10000158, 1), (ram, 0x9654...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(ram, 0x965500, 4), (unique, 0x10000159, 4), (ram, 0x9655...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x1000015d, 4), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(ram, 0xb6f118, 4), (unique, 0x10000161, 4), (ram, 0xb6f1...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x10000169, 4)` | `(ram, 0xb6f97c, 4), (unique, 0x10000169, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x1000016d, 4)` | `(ram, 0xb72914, 4), (unique, 0x1000016d, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x40978e` | **MULTIEQUAL** | `(unique, 0x10000171, 4)` | `(unique, 0x100001c6, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x409794` | **LOAD** | `(unique, 0x100001d2, 4)` | `(const, 0x1a1, 4), (unique, 0x10000171, 4)` | Load value from memory address |
| 25 | `0x409794` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x409797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x409797` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x40979a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x40979a` | **INT_AND** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x40979d` | **LOAD** | `(unique, 0x100001d6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x40979d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x40979d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4097a0` | **CBRANCH** | `` | `(ram, 0x40990a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4097a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4097a6` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x4097af` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (const, 0x22, 4)` | Integer addition |
| 37 | `0x4097af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4097af` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4097af` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 40 | `0x4097af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4097b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 42 | `0x4097b3` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4097b3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000189, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4097ba` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x4097ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4097ba` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000161, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x4097ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4097c1` | **CBRANCH** | `` | `(ram, 0x4097d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4097c9` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000136, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4097d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4097d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4097d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4097d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4097d6` | **CBRANCH** | `` | `(ram, 0x4097e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4097d8` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x4097d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4097d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4097db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4097dd` | **CBRANCH** | `` | `(ram, 0x4097e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4097df` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x4097df` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4097e2` | **BRANCH** | `` | `(ram, 0x4097f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4097e4` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x4097e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4097e7` | **BRANCH** | `` | `(ram, 0x4097f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x4097e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4097e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4097ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x4097ee` | **CBRANCH** | `` | `(ram, 0x4097f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4097f0` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 71 | `0x4097f0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4097f3` | **BRANCH** | `` | `(ram, 0x4097f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x4097f5` | **PTRADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4097f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4097f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 76 | `0x4097f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4), (register, 0x4, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4097fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4097fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x409801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x409801` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x40980e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x409814` | **CBRANCH** | `` | `(ram, 0x40981b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x409816` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000015d, 4), (const, 0x30, 4)` | Integer addition |
| 84 | `0x409816` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x409819` | **BRANCH** | `` | `(ram, 0x409820, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x40981b` | **PTRSUB** | `(unique, 0x100001fa, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x40981b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x409820` | **INT_NOTEQUAL** | `(unique, 0x10000179, 1)` | `(unique, 0x10000175, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x409820` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x409826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 91 | `0x409826` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x40982c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x40982c` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 94 | `0x40982c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x409833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x409833` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 97 | `0x409833` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x40983a` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x40983e` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x409840` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x409844` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x409846` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x409848` | **FLOAT_SQRT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000068, 4)` | Floating-point square root |
| | | | | | |
| 104 | `0x409854` | **CBRANCH** | `` | `(ram, 0x40985f, 1), (unique, 0x10000179, 1)` | Conditional branch based on boolean condition |
| 105 | `0x409854` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x409858` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x10000175, 4), (const, 0x30, 4)` | Integer addition |
| 107 | `0x409858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x409858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x409864` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000158, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x409866` | **CBRANCH** | `` | `(ram, 0x4098c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x40986c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x40986e` | **CBRANCH** | `` | `(ram, 0x409879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x409870` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 114 | `0x409870` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(unique, 0x10000154, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x409870` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(unique, 0x10000158, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x409870` | **INDIRECT** | `(ram, 0x965500, 4)` | `(unique, 0x10000159, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x409870` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000015d, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x409870` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(unique, 0x10000161, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x409870` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(unique, 0x10000169, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x409870` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000016d, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x409875` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x409877` | **CBRANCH** | `` | `(ram, 0x4098c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x409879` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000206, 4), (const, 0x2f, 4)` | Integer addition |
| 124 | `0x409879` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x409879` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(unique, 0x10000154, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x409879` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(unique, 0x10000158, 1), (ram, 0x9654bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x409879` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(unique, 0x10000159, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x409879` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000015d, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x409879` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(unique, 0x10000161, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x409879` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(unique, 0x10000169, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x409879` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000016d, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x409879` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 133 | `0x409879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x409882` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x409885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x409887` | **CBRANCH** | `` | `(ram, 0x40988d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x409889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x40988b` | **CBRANCH** | `` | `(ram, 0x4098c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x409891` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x409897` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (unique, 0x100000e9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x4098a0` | **CBRANCH** | `` | `(ram, 0x4098c2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x4098a2` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (const, 0x22, 4)` | Integer addition |
| 143 | `0x4098a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x4098a2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4098a2` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 146 | `0x4098a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4098a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 148 | `0x4098a6` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x4098a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x4098ad` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x4098ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x4098ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4098b0` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 154 | `0x4098b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4098b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4098b3` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x4098b7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (unique, 0x100000f9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 158 | `0x4098c0` | **CBRANCH** | `` | `(ram, 0x40990a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(unique, 0x10000154, 4), (ram, 0x8cd804, 4), (ram, 0x8cd8...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0x9654bd, 1)` | `(unique, 0x10000158, 1), (ram, 0x9654bd, 1), (ram, 0x9654...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(unique, 0x10000159, 4), (ram, 0x965500, 4), (ram, 0x9655...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000015d, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(unique, 0x10000161, 4), (ram, 0xb6f118, 4), (ram, 0xb6f1...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(unique, 0x10000169, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4098c2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000016d, 4), (ram, 0xb72914, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x4098c5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 167 | `0x4098c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4098c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000021e, 4)` | Load value from memory address |
| 169 | `0x4098c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 170 | `0x4098c8` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x4098c8` | **CAST** | `(unique, 0x1000021e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4098d0` | **CBRANCH** | `` | `(ram, 0x40990a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x4098d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4098d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x4098d6` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Bitwise AND |
| 176 | `0x4098d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 177 | `0x4098d6` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x4098dc` | **CBRANCH** | `` | `(ram, 0x40990a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x4098de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4098e0` | **CBRANCH** | `` | `(ram, 0x4098f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4098e2` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 182 | `0x4098e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x4098e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4098e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000010b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x4098e8` | **INT_AND** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 186 | `0x4098eb` | **CBRANCH** | `` | `(ram, 0x4098f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4098ed` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x584, 4)` | Integer addition |
| 188 | `0x4098ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x4098ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 190 | `0x4098ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4098f3` | **CBRANCH** | `` | `(ram, 0x40990a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4098f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x4098f9` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 194 | `0x4098f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x4098f9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 196 | `0x4098f9` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4098f9` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4098f9` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4098f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4098f9` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4098f9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4098f9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4098f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4098fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 205 | `0x4098fc` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x4098fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000191, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x409903` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 208 | `0x409903` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x409903` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 210 | `0x409903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x409908` | **CBRANCH** | `` | `(ram, 0x409920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x409916` | **COPY** | `(ram, 0x8cd804, 4)` | `(unique, 0x10000154, 4)` | Direct copy/assignment of a value |
| 213 | `0x409916` | **COPY** | `(ram, 0x9654bd, 1)` | `(unique, 0x10000158, 1)` | Direct copy/assignment of a value |
| 214 | `0x409916` | **COPY** | `(ram, 0x965500, 4)` | `(unique, 0x10000159, 4)` | Direct copy/assignment of a value |
| 215 | `0x409916` | **COPY** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000015d, 4)` | Direct copy/assignment of a value |
| 216 | `0x409916` | **COPY** | `(ram, 0xb6f118, 4)` | `(unique, 0x10000161, 4)` | Direct copy/assignment of a value |
| 217 | `0x409916` | **COPY** | `(ram, 0xb6f97c, 4)` | `(unique, 0x10000169, 4)` | Direct copy/assignment of a value |
| 218 | `0x409916` | **COPY** | `(ram, 0xb72914, 4)` | `(unique, 0x1000016d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x409919` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x40991f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x40991f` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 222 | `0x40991f` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 223 | `0x40991f` | **COPY** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| 224 | `0x40991f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 225 | `0x40991f` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 226 | `0x40991f` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 227 | `0x40991f` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x409921` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x1c, 4)` | Direct function call |
| 229 | `0x409921` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x409921` | **INDIRECT** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x409921` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x409921` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x409921` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x409921` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x409921` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x40992c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x409932` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 238 | `0x409932` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 239 | `0x409932` | **COPY** | `(ram, 0x9654bd, 1)` | `(ram, 0x9654bd, 1)` | Direct copy/assignment of a value |
| 240 | `0x409932` | **COPY** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| 241 | `0x409932` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 242 | `0x409932` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 243 | `0x409932` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 244 | `0x409932` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |