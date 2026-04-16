# P-code Listing: `FUN_004fa1c0`

> **Function:** `FUN_004fa1c0` | **Entry:** `0x4fa1c0` | **Total ops:** 281

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fa1c4` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x4fa1c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fa1c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fa1cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4fa1d0` | **CBRANCH** | `` | `(ram, 0x4fa3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4fa1da` | **INT_SEXT** | `(register, 0xc, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x4fa1df` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 7 | `0x4fa1df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4fa1df` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9 | `0x4fa1df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4fa1e5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 11 | `0x4fa1e5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0x4fa1e5` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 13 | `0x4fa1e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 14 | `0x4fa1e5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4fa1ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4fa1f2` | **CBRANCH** | `` | `(ram, 0x4fa3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4fa1fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4fa1fb` | **CBRANCH** | `` | `(ram, 0x4fa308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4fa201` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4fa202` | **CBRANCH** | `` | `(ram, 0x4fa270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4fa204` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x4fa205` | **CBRANCH** | `` | `(ram, 0x4fa3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4fa20b` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x4fa20b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4fa20b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4fa20e` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x4fa20e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4fa20e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4fa211` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4fa213` | **CBRANCH** | `` | `(ram, 0x4fa21a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4fa215` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x4fa215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4fa218` | **BRANCH** | `` | `(ram, 0x4fa21d, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x4fa21a` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x4fa21a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4fa21d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x4fa239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x4fa242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4fa242` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4fa245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4fa245` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4fa25e` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 43 | `0x4fa25e` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fa25e` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fa25e` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fa25e` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fa25e` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4fa268` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 49 | `0x4fa268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8cbef4, 4)` | Store value to memory address |
| 50 | `0x4fa268` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4fa268` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4fa268` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4fa268` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4fa268` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4fa268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4fa26b` | **BRANCH** | `` | `(ram, 0x4fa39b, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x4fa273` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 58 | `0x4fa273` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4fa273` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4fa280` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 61 | `0x4fa280` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4fa280` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4fa280` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fa280` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4fa280` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4fa285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4fa287` | **CBRANCH** | `` | `(ram, 0x4fa3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4fa28d` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x4fa28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4fa28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4fa290` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x4fa290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4fa290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4fa293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x4fa295` | **CBRANCH** | `` | `(ram, 0x4fa29c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4fa297` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 77 | `0x4fa297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4fa29a` | **BRANCH** | `` | `(ram, 0x4fa29f, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x4fa29c` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x4fa29c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4fa29f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x4fa2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x4fa2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4fa2c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4fa2c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4fa2c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x4fa2e0` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 88 | `0x4fa2e0` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4fa2e0` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4fa2e0` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fa2e0` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4fa2e0` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4fa2e5` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 94 | `0x4fa2e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x4fa2e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 96 | `0x4fa2e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4fa2ee` | **CBRANCH** | `` | `(ram, 0x4fa2fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4fa2ee` | **COPY** | `(unique, 0x1000011f, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4fa2f5` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 100 | `0x4fa2f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8cbf1c, 4)` | Store value to memory address |
| 101 | `0x4fa2f5` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4fa2f5` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4fa2f5` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fa2f5` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4fa2f5` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fa2f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4fa2f8` | **BRANCH** | `` | `(ram, 0x4fa39b, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x4fa30a` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 109 | `0x4fa30a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x4fa30a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4fa318` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 112 | `0x4fa318` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fa318` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fa318` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fa318` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fa318` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4fa31d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x4fa31f` | **CBRANCH** | `` | `(ram, 0x4fa3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4fa325` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x4fa325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4fa325` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4fa328` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x4fa328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4fa328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4fa32b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x4fa32d` | **CBRANCH** | `` | `(ram, 0x4fa334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4fa32f` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 128 | `0x4fa32f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4fa332` | **BRANCH** | `` | `(ram, 0x4fa337, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x4fa334` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x4fa334` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4fa337` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x4fa353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x4fa35c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4fa35c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x4fa35f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4fa35f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x4fa378` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 139 | `0x4fa378` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fa378` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4fa378` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fa378` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fa378` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x4fa37d` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 145 | `0x4fa37d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x4fa37d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 147 | `0x4fa37d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4fa386` | **CBRANCH** | `` | `(ram, 0x4fa392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4fa386` | **COPY** | `(unique, 0x10000123, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x4fa38d` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 151 | `0x4fa38d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8cbf18, 4)` | Store value to memory address |
| 152 | `0x4fa38d` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fa38d` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4fa38d` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4fa38d` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fa38d` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4fa38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4fa390` | **BRANCH** | `` | `(ram, 0x4fa39b, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x4fa398` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 160 | `0x4fa398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 161 | `0x4fa398` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000123, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4fa398` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4fa398` | **MULTIEQUAL** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (ram, 0x8cbef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4fa398` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4fa398` | **MULTIEQUAL** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (ram, 0x8cbefc, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4fa398` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4fa398` | **MULTIEQUAL** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (ram, 0x8cbf00, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4fa398` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4fa398` | **MULTIEQUAL** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (ram, 0x8cbf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4fa398` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4fa398` | **MULTIEQUAL** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (ram, 0x8cbf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4fa398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x4fa39b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x4fa39b` | **MULTIEQUAL** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (ram, 0x8cbef4, 4), (ram, 0x8cbef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4fa39b` | **MULTIEQUAL** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (ram, 0x8cbefc, 4), (ram, 0x8cbefc, 4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4fa39b` | **MULTIEQUAL** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (ram, 0x8cbf00, 4), (ram, 0x8cbf00, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4fa39b` | **MULTIEQUAL** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (ram, 0x8cbf18, 4), (ram, 0x8cbf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4fa39b` | **MULTIEQUAL** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (ram, 0x8cbf1c, 4), (ram, 0x8cbf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x4fa3a9` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 180 | `0x4fa3a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 181 | `0x4fa3a9` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4fa3a9` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4fa3a9` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4fa3a9` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fa3a9` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fa3a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4fa3ac` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 188 | `0x4fa3ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 189 | `0x4fa3ac` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4fa3ac` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4fa3ac` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4fa3ac` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4fa3ac` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4fa3ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4fa3af` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 196 | `0x4fa3af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 197 | `0x4fa3af` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fa3af` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fa3af` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4fa3af` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4fa3af` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4fa3af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x4fa3b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (register, 0x1c, 4)` | Direct function call |
| 204 | `0x4fa3b5` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4fa3b5` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4fa3b5` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4fa3b5` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4fa3b5` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x4fa3ba` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 210 | `0x4fa3ba` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 211 | `0x4fa3ba` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 212 | `0x4fa3ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 213 | `0x4fa3ba` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fa3ba` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fa3ba` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fa3ba` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fa3ba` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fa3ba` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4fa3c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x4fa3c4` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 221 | `0x4fa3c4` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 222 | `0x4fa3c4` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 223 | `0x4fa3c4` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 224 | `0x4fa3c4` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x4fa3cb` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 226 | `0x4fa3cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 227 | `0x4fa3cb` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4fa3cb` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4fa3cb` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4fa3cb` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4fa3cb` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4fa3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4fa3ce` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 234 | `0x4fa3ce` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 235 | `0x4fa3ce` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 236 | `0x4fa3ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 237 | `0x4fa3ce` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4fa3d9` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 239 | `0x4fa3d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 240 | `0x4fa3d9` | **INDIRECT** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fa3d9` | **INDIRECT** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4fa3d9` | **INDIRECT** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4fa3d9` | **INDIRECT** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4fa3d9` | **INDIRECT** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4fa3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4fa3dc` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 247 | `0x4fa3dc` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 248 | `0x4fa3dc` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 249 | `0x4fa3dc` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 250 | `0x4fa3dc` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x4fa3df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 252 | `0x4fa3df` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 253 | `0x4fa3df` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 254 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 255 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 256 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| 257 | `0x4fa3df` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 258 | `0x4fa3df` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 259 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 260 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 261 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| 262 | `0x4fa3df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 263 | `0x4fa3df` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 264 | `0x4fa3df` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 265 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 266 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 267 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| 268 | `0x4fa3df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 269 | `0x4fa3df` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 270 | `0x4fa3df` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 271 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 272 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 273 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| 274 | `0x4fa3df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 275 | `0x4fa3df` | **COPY** | `(ram, 0x8cbef4, 4)` | `(ram, 0x8cbef4, 4)` | Direct copy/assignment of a value |
| 276 | `0x4fa3df` | **COPY** | `(ram, 0x8cbefc, 4)` | `(ram, 0x8cbefc, 4)` | Direct copy/assignment of a value |
| 277 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf00, 4)` | `(ram, 0x8cbf00, 4)` | Direct copy/assignment of a value |
| 278 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf18, 4)` | `(ram, 0x8cbf18, 4)` | Direct copy/assignment of a value |
| 279 | `0x4fa3df` | **COPY** | `(ram, 0x8cbf1c, 4)` | `(ram, 0x8cbf1c, 4)` | Direct copy/assignment of a value |
| 280 | `0x4fa3df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |