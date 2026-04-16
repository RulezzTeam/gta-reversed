# P-code Listing: `FUN_00542b50`

> **Function:** `FUN_00542b50` | **Entry:** `0x542b50` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542b66` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x542b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x542b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x542b69` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4 | `0x542b69` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x542b6f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x542b73` | **CBRANCH** | `` | `(ram, 0x542b7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x542b75` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x542b7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x542b7d` | **INT_AND** | `(unique, 0x10000012, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Bitwise AND |
| 10 | `0x542b7d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x542b7f` | **CBRANCH** | `` | `(ram, 0x542bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x542b81` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 13 | `0x542b81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x542b81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x542b87` | **FLOAT_DIV** | `(unique, 0x1000001a, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 16 | `0x542b91` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x542b97` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x542b9f` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000001a, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x542ba7` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 20 | `0x542ba7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x542ba7` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000022, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 22 | `0x542ba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x542baa` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 24 | `0x542baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x542baa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x542bb1` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 27 | `0x542bb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x542bb1` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000002a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x542bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x542bb4` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 31 | `0x542bb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x542bb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x542bbb` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 34 | `0x542bbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x542bbb` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000036, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 36 | `0x542bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x542bbe` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x542bbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x542bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x542bc1` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 41 | `0x542bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x542bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x542bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x542bc4` | **INT_AND** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x542bc6` | **CBRANCH** | `` | `(ram, 0x542cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x542bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x542bd2` | **CBRANCH** | `` | `(ram, 0x542cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x542bd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x542bd8` | **INT_AND** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x542bda` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 51 | `0x542bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x542bda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x542be0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x542be8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x542bf0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x542bfc` | **CBRANCH** | `` | `(ram, 0x542c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x542bfe` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 58 | `0x542bfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x542bfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x542c06` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 61 | `0x542c06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x542c06` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 63 | `0x542c06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x542c0c` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000a6, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x542c0e` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x542c14` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x542c1e` | **BRANCH** | `` | `(ram, 0x542c4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x542c20` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x542c20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x542c20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x542c23` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 72 | `0x542c2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x542c30` | **CALL** | `(unique, 0x100001e3, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 74 | `0x542c30` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x542c30` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x542c30` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x542c30` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x542c30` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x542c30` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x542c30` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x542c30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x542c30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x542c30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x542c30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x542c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x542c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x542c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x542c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x542c3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x542c4c` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 91 | `0x542c4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x542c4c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 93 | `0x542c4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x1000009a, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x542c4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x542c4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x542c50` | **CBRANCH** | `` | `(ram, 0x542c62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x542c50` | **COPY** | `(unique, 0x100001b3, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x542c52` | **COPY** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x542c58` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x542c60` | **BRANCH** | `` | `(ram, 0x542c66, 1)` | Unconditional jump to target address |
| 110 | `0x542c60` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x100000c2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x542c66` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x542c66` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x542c6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x542c6e` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(stack, 0x10, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x542c73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x542c7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x542c85` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(stack, 0x14, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x542c8d` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0x100000c6, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 119 | `0x542c95` | **CALL** | `(unique, 0x100001f3, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 120 | `0x542c95` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x542c95` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x542c95` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x542c95` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x542c95` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x542c95` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x542c95` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x542c95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x542c95` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x542c95` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x542c95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ea, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x542c95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000fe, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x542c95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000da, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x542c95` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x542ca0` | **FLOAT_DIV** | `(unique, 0x10000112, 4)` | `(const, 0x3f800000, 4), (stack, 0x1c, 4)` | Floating-point division |
| | | | | | |
| 135 | `0x542ca9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 136 | `0x542ca9` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000112, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x542cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x542cad` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000112, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x542cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x542cb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x542cb6` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000112, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 142 | `0x542cb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x542cbd` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 144 | `0x542cbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x542cbd` | **FLOAT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000146, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 146 | `0x542cbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x542cc0` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 148 | `0x542cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 149 | `0x542cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x542cc7` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 151 | `0x542cc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x542cc7` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x1000013a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 153 | `0x542cc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x542cca` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 155 | `0x542cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 156 | `0x542cca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x542cd1` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 158 | `0x542cd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x542cd1` | **FLOAT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000012e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 160 | `0x542cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x542cd4` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 162 | `0x542cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 163 | `0x542cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x542cdb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |