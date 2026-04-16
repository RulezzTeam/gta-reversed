# P-code Listing: `FUN_0073d720`

> **Function:** `FUN_0073d720` | **Entry:** `0x73d720` | **Total ops:** 440

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_00417610` | `0x417610` | — | [method.md](../FUN_00417610_0x417610/method.md) | No |
| `FUN_006d3e00` | `0x6d3e00` | — | [method.md](../FUN_006d3e00_0x6d3e00/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d72f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x73d73a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 2 | `0x73d73a` | **FLOAT_SUB** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x73d743` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x73d743` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x73d748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x73d74a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x73d74a` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8 | `0x73d74a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x73d74d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x73d74d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x73d750` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x73d754` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x73d754` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x73d754` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x73d757` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x73d75d` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000007c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x73d761` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x73d763` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x73d767` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x73d769` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x73d76b` | **FLOAT_SQRT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000048, 4)` | Floating-point square root |
| | | | | | |
| 22 | `0x73d777` | **CBRANCH** | `` | `(ram, 0x73db2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x73d788` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x73d78f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x73d798` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0xc, 4), (unique, 0x10000050,...` | Direct function call |
| 26 | `0x73d798` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x73d798` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x73d798` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x73d798` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x73d7a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x73d7a9` | **CBRANCH** | `` | `(ram, 0x73d7ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x73d7ab` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff54, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x73d7ab` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 34 | `0x73d7b6` | **PTRSUB** | `(unique, 0x10000565, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x73d7b6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000565, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x73d7bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x73d7c6` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0xc, 4), (unique, 0x10000050,...` | Direct function call |
| 38 | `0x73d7c6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73d7c6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73d7c6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73d7c6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x73d7ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x73d7ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x73d7ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x73d7ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x73d7d6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff6...` | Integer addition |
| | | | | | |
| 47 | `0x73d7d8` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x73d7df` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x73d7e7` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x73d7eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 51 | `0x73d7eb` | **CBRANCH** | `` | `(ram, 0x73da0d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x73d7f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x73d7f5` | **BRANCH** | `` | `(ram, 0x73d800, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x73d800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 55 | `0x73d800` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x73d800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x73d802` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x73d809` | **CBRANCH** | `` | `(ram, 0x73d9f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x73d80f` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 66 | `0x73d80f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x73d80f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x73d812` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 69 | `0x73d815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x73d818` | **CBRANCH** | `` | `(ram, 0x73d847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x73d81a` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 72 | `0x73d81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x73d81a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x73d820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x73d823` | **CBRANCH** | `` | `(ram, 0x73d9f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x73d829` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x73d82c` | **CBRANCH** | `` | `(ram, 0x73d9f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x73d839` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 79 | `0x73d839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x73d839` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 81 | `0x73d839` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x73d83f` | **CBRANCH** | `` | `(ram, 0x73d9f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x73d84e` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x73d84e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x73d84e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x73d851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x73d853` | **CBRANCH** | `` | `(ram, 0x73d85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x73d855` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 89 | `0x73d858` | **BRANCH** | `` | `(ram, 0x73d85d, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x73d85a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 91 | `0x73d85d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x73d860` | **CALL** | `(unique, 0x10000636, 10)` | `(ram, 0x417610, 8), (stack, 0xc, 4), (stack, 0x10, 4), (r...` | Direct function call |
| 93 | `0x73d860` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x73d860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x73d860` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x73d860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73d860` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73d860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73d860` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000636, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x73d865` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(stack, 0x8, 4), (const, 0x594, 4)` | Integer addition |
| 101 | `0x73d865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x73d865` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x73d86e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x73d871` | **CBRANCH** | `` | `(ram, 0x73d8d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x73d873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x73d876` | **CBRANCH** | `` | `(ram, 0x73d8d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x73d87f` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x73d87f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x73d87f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x73d882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x73d884` | **CBRANCH** | `` | `(ram, 0x73d88b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x73d886` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 113 | `0x73d886` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x73d889` | **BRANCH** | `` | `(ram, 0x73d88e, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x73d88b` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 116 | `0x73d88b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x73d88e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 118 | `0x73d88e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x73d890` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x73d890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x73d890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x73d893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x73d895` | **CBRANCH** | `` | `(ram, 0x73d89c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x73d897` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 125 | `0x73d897` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x73d89a` | **BRANCH** | `` | `(ram, 0x73d89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x73d89c` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x73d89c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x73d89f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 130 | `0x73d89f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 131 | `0x73d89f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x73d8a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 133 | `0x73d8a1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 134 | `0x73d8a1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 135 | `0x73d8a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x73d8a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 137 | `0x73d8a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x73d8a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x73d8a6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 140 | `0x73d8a6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 141 | `0x73d8a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x73d8a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x73d8a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 144 | `0x73d8a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x73d8ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x73d8ac` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 147 | `0x73d8ac` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 148 | `0x73d8ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x73d8b1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x73d8b5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x73d8b7` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 152 | `0x73d8bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x73d8bd` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 154 | `0x73d8bf` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 155 | `0x73d8c7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 156 | `0x73d8c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x73d8cd` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 158 | `0x73d8cf` | **BRANCH** | `` | `(ram, 0x73d984, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x73d8d4` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 160 | `0x73d8d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x73d8d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x73d8d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x73d8d9` | **CBRANCH** | `` | `(ram, 0x73d8e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x73d8db` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 165 | `0x73d8db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x73d8de` | **BRANCH** | `` | `(ram, 0x73d8ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x73d8e7` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x73d8e7` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x73d8ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 170 | `0x73d8ea` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x73d8ec` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x73d8ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x73d8ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x73d8ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x73d8f1` | **CBRANCH** | `` | `(ram, 0x73d8f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x73d8f3` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 177 | `0x73d8f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x73d8f6` | **BRANCH** | `` | `(ram, 0x73d8fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x73d8f8` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 180 | `0x73d8f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x73d8fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 182 | `0x73d8fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x73d8fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 184 | `0x73d8fd` | **FLOAT_SUB** | `(unique, 0x10000157, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x73d8ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x73d8ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x73d902` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x73d902` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 189 | `0x73d902` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x73d905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x73d905` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x73d908` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x73d908` | **FLOAT_SUB** | `(unique, 0x100001b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 194 | `0x73d908` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x73d90d` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b3, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x73d911` | **FLOAT_MULT** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001db, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x73d913` | **FLOAT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x73d917` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x10000157, 4), (unique, 0x10000157, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x73d919` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (unique, 0x100001a3, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x73d91b` | **FLOAT_SQRT** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017b, 4)` | Floating-point square root |
| | | | | | |
| 201 | `0x73d923` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x10000183, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 202 | `0x73d92e` | **CBRANCH** | `` | `(ram, 0x73d938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x73d930` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| | | | | | |
| 204 | `0x73d936` | **BRANCH** | `` | `(ram, 0x73d982, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x73d938` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x73d93a` | **CBRANCH** | `` | `(ram, 0x73d941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x73d93c` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 208 | `0x73d93c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x73d93f` | **BRANCH** | `` | `(ram, 0x73d94b, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x73d948` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x73d948` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x73d94b` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x73d94b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x73d94b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x73d94b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x73d94e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x73d950` | **CBRANCH** | `` | `(ram, 0x73d957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x73d952` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 219 | `0x73d952` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x73d955` | **BRANCH** | `` | `(ram, 0x73d95a, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x73d957` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 222 | `0x73d957` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x73d95a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 224 | `0x73d95a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 225 | `0x73d95a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x73d95c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 227 | `0x73d95c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 228 | `0x73d95c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 229 | `0x73d95e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x73d95e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 231 | `0x73d95e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x73d961` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x73d961` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 234 | `0x73d961` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 235 | `0x73d961` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x73d964` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x73d964` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 238 | `0x73d964` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x73d967` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x73d967` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 241 | `0x73d967` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 242 | `0x73d967` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x73d96c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x73d970` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x73d972` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 246 | `0x73d976` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x73d978` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 248 | `0x73d97a` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 249 | `0x73d982` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| 250 | `0x73d982` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x73d984` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 252 | `0x73d984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x73d984` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x73d984` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x73d984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x73d987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x73d989` | **CBRANCH** | `` | `(ram, 0x73d990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x73d98b` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 259 | `0x73d98b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x73d98e` | **BRANCH** | `` | `(ram, 0x73d993, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x73d990` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x73d990` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x73d993` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 264 | `0x73d993` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x73d995` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 266 | `0x73d995` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 267 | `0x73d997` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x73d997` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x73d99a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x73d99a` | **FLOAT_SUB** | `(unique, 0x10000277, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 271 | `0x73d99a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x73d99d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x73d99d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x73d9a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x73d9a0` | **FLOAT_SUB** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 276 | `0x73d9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x73d9a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x73d9a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 279 | `0x73d9a6` | **FLOAT_SUB** | `(unique, 0x100002a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x73d9a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x73d9a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x73d9ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x73d9ab` | **FLOAT_SUB** | `(unique, 0x1000028b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 284 | `0x73d9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x73d9ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x73d9ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x73d9b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x73d9b1` | **FLOAT_SUB** | `(unique, 0x10000257, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 289 | `0x73d9b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x73d9b8` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000024b, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x73d9bc` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0x1000028b, 4), (unique, 0x10000277, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x73d9be` | **FLOAT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000263, 4), (unique, 0x1000023b, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x73d9c2` | **FLOAT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100001f7, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x73d9c4` | **FLOAT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x73d9d2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000217, 4)` | Floating-point less-than |
| | | | | | |
| 296 | `0x73d9d7` | **CBRANCH** | `` | `(ram, 0x73d9f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x73d9d9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffff50, 4)` | P-code operation |
| 298 | `0x73d9d9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 299 | `0x73d9e2` | **CBRANCH** | `` | `(ram, 0x73d9f2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x73d9e8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 301 | `0x73d9ec` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x73d9f0` | **BRANCH** | `` | `(ram, 0x73d9f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x73d9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x73d9f8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 311 | `0x73d9f9` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x73d9fc` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 313 | `0x73d9fc` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 314 | `0x73da05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (stack, 0xffffffffffffff6c, 2)` | Signed integer less-than (<) |
| 315 | `0x73da05` | **CBRANCH** | `` | `(ram, 0x73d800, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x73da0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x73da14` | **CALL** | `(unique, 0x10000694, 10)` | `(ram, 0x6d3e00, 8)` | Direct function call |
| 324 | `0x73da14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73da14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x73da14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x73da14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x73da14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x73da14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x73da14` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000694, 10)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x73da19` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 332 | `0x73da22` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 333 | `0x73da25` | **CBRANCH** | `` | `(ram, 0x73da33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x73da27` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 335 | `0x73da27` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x73da2d` | **CALLOTHER** | `(unique, 0x1000069e, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 337 | `0x73da2d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000069e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x73da31` | **BRANCH** | `` | `(ram, 0x73da3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x73da35` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40200000, 4)` | P-code operation |
| | | | | | |
| 340 | `0x73da3b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff50, 4)` | P-code operation |
| 341 | `0x73da3b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x73da3f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 343 | `0x73da48` | **CBRANCH** | `` | `(ram, 0x73db2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x73da4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 345 | `0x73da50` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff70, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x73da50` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 347 | `0x73da55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 348 | `0x73da55` | **FLOAT_SUB** | `(unique, 0x100002c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 349 | `0x73da58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 350 | `0x73da58` | **PTRSUB** | `(unique, 0x100005d1, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x73da58` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005d1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x73da5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x73da5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x73da5f` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 355 | `0x73da5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x73da5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x73da62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x73da64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x73da64` | **FLOAT_SUB** | `(unique, 0x10000439, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 360 | `0x73da64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x73da67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x73da67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x73da6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x73da6a` | **FLOAT_SUB** | `(unique, 0x10000411, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 365 | `0x73da6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x73da6f` | **FLOAT_MULT** | `(unique, 0x10000409, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000411, 4)` | Floating-point multiplication |
| | | | | | |
| 367 | `0x73da73` | **FLOAT_MULT** | `(unique, 0x10000425, 4)` | `(unique, 0x10000439, 4), (unique, 0x10000439, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x73da75` | **FLOAT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000409, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x73da79` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002c9, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x73da7b` | **FLOAT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e9, 4), (unique, 0x10000401, 4)` | Floating-point addition |
| | | | | | |
| 371 | `0x73da7d` | **FLOAT_SQRT** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002ed, 4)` | Floating-point square root |
| | | | | | |
| 372 | `0x73da85` | **CBRANCH** | `` | `(ram, 0x73da8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x73da87` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 374 | `0x73da87` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x73da8a` | **BRANCH** | `` | `(ram, 0x73da8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x73da8c` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 377 | `0x73da8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x73da8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 379 | `0x73da8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x73da91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 381 | `0x73da91` | **FLOAT_SUB** | `(unique, 0x100003e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x73da93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x73da93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x73da96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x73da96` | **FLOAT_SUB** | `(unique, 0x100003b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 386 | `0x73da96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x73da99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x73da99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x73da9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x73da9c` | **FLOAT_SUB** | `(unique, 0x10000391, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 391 | `0x73da9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x73da9f` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 393 | `0x73da9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x73da9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x73daa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 396 | `0x73daa6` | **FLOAT_MULT** | `(unique, 0x10000389, 4)` | `(unique, 0x10000391, 4), (unique, 0x10000391, 4)` | Floating-point multiplication |
| | | | | | |
| 397 | `0x73daaa` | **FLOAT_MULT** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003b9, 4), (unique, 0x100003b9, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x73daac` | **FLOAT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x100003a5, 4), (unique, 0x10000389, 4)` | Floating-point addition |
| | | | | | |
| 399 | `0x73dab0` | **FLOAT_MULT** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003e9, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x73dab2` | **FLOAT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x100003c9, 4), (unique, 0x10000381, 4)` | Floating-point addition |
| | | | | | |
| 401 | `0x73dab4` | **FLOAT_SQRT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000375, 4)` | Floating-point square root |
| | | | | | |
| 402 | `0x73dabc` | **CBRANCH** | `` | `(ram, 0x73dac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x73dabe` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 404 | `0x73dabe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x73dac1` | **BRANCH** | `` | `(ram, 0x73dac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 406 | `0x73dac3` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 407 | `0x73dac3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x73dac6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 409 | `0x73dac6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x73dac8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 411 | `0x73dac8` | **FLOAT_SUB** | `(unique, 0x1000045d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 412 | `0x73daca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x73daca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x73dacd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x73dacd` | **FLOAT_SUB** | `(unique, 0x10000489, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 416 | `0x73dacd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x73dad0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x73dad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x73dad3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x73dad3` | **FLOAT_SUB** | `(unique, 0x100004e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 421 | `0x73dad3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x73dadc` | **FLOAT_DIV** | `(unique, 0x10000349, 4)` | `(unique, 0x100002f5, 4), (unique, 0x1000036d, 4)` | Floating-point division |
| | | | | | |
| 423 | `0x73dae4` | **FLOAT_MULT** | `(unique, 0x10000479, 4)` | `(unique, 0x1000045d, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x73daee` | **FLOAT_MULT** | `(unique, 0x100004ad, 4)` | `(unique, 0x10000489, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x73dafc` | **FLOAT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x100004e5, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x73db04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 427 | `0x73db04` | **FLOAT_ADD** | `(unique, 0x10000519, 4)` | `(unique, 0x10000479, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 428 | `0x73db10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x73db10` | **FLOAT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x100004ad, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 430 | `0x73db10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x73db1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x73db1b` | **FLOAT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x100004f1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 433 | `0x73db1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x73db1e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000519, 4)` | Store value to memory address |
| | | | | | |
| 435 | `0x73db21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 436 | `0x73db21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x73db2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 438 | `0x73db2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x73db38` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |