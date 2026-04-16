# P-code Listing: `FUN_007afcd5`

> **Function:** `FUN_007afcd5` | **Entry:** `0x7afcd5` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| bool | bool | — |
| uint[4] | uint[4 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7afce5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7afcea` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x10000, 4)` | Bitwise AND |
| 2 | `0x7afcea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7afcf3` | **CBRANCH** | `` | `(ram, 0x7afcfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7afcf5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7afcfa` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x20000, 4)` | Bitwise AND |
| 6 | `0x7afcfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7afcfa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x7afd00` | **CBRANCH** | `` | `(ram, 0x7afd07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7afd02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 10 | `0x7afd02` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7afd02` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000049, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7afd06` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7afd07` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x40000, 4)` | Bitwise AND |
| 14 | `0x7afd07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7afd07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7afd0d` | **CBRANCH** | `` | `(ram, 0x7afd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7afd0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 4)` | Store value to memory address |
| 18 | `0x7afd0f` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7afd0f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000059, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7afd17` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x7afd18` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x80000, 4)` | Bitwise AND |
| 22 | `0x7afd18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7afd18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7afd1e` | **CBRANCH** | `` | `(ram, 0x7afd29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7afd20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 4)` | Store value to memory address |
| 26 | `0x7afd20` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7afd20` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000069, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7afd28` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x7afd29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7afd2e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 31 | `0x7afd2e` | **CBRANCH** | `` | `(ram, 0x7afd32, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7afd2e` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7afd30` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7afd32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7afd37` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7afd37` | **CBRANCH** | `` | `(ram, 0x7afd69, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7afd39` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x7afd39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7afd39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7afd3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7afd3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x7afd3e` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 43 | `0x7afd3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x7afd3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7afd41` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x7afd41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7afd41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7afd44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x7afd44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7afd44` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7afd47` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 52 | `0x7afd47` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 53 | `0x7afd47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 54 | `0x7afd47` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7afd4a` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 56 | `0x7afd4a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7afd4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 58 | `0x7afd4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7afd4d` | **CBRANCH** | `` | `(ram, 0x7afd54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7afd4f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x7afd50` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x7afd52` | **CBRANCH** | `` | `(ram, 0x7afd44, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7afd54` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 64 | `0x7afd54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7afd56` | **CBRANCH** | `` | `(ram, 0x7afd66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7afd58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7afd5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 68 | `0x7afd5a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7afd5a` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x7afd5a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000007d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7afd5e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x7afd5f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 73 | `0x7afd62` | **CBRANCH** | `` | `(ram, 0x7afd5a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7afd69` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x7afd69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7afd69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7afd6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x7afd6e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x7afd6e` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 80 | `0x7afd6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 81 | `0x7afd6e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7afd71` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 83 | `0x7afd71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7afd71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7afd77` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7afd78` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7afd79` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7afd7a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7afd7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7afd7b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x7afd7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x7afd7f` | **CBRANCH** | `` | `(ram, 0x7afda0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7afd86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x7afd86` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7afd86` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x7afd86` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7afd8a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7afd8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7afd91` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 100 | `0x7afd91` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x7afd91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 102 | `0x7afd91` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7afd94` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 104 | `0x7afd94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7afd94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7afd97` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7afd98` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 108 | `0x7afd9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x7afd9a` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7afd9a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a1, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7afd9e` | **CBRANCH** | `` | `(ram, 0x7afd86, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7afda2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7afda4` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7afda5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x7afda8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x7afda8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7afda8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7afda8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x7afdaa` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 120 | `0x7afdaa` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 121 | `0x7afdaa` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 122 | `0x7afdac` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7afdaf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 124 | `0x7afdb2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 125 | `0x7afdb3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 126 | `0x7afdb6` | **CBRANCH** | `` | `(ram, 0x7afda8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7afdbd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 128 | `0x7afdbf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7afdc3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |