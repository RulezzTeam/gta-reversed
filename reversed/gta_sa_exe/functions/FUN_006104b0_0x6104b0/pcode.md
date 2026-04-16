# P-code Listing: `FUN_006104b0`

> **Function:** `FUN_006104b0` | **Entry:** `0x6104b0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6104b1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x96ab90, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x6104b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab90, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6104b8` | **CBRANCH** | `` | `(ram, 0x610551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6104d0` | **INT_MULT** | `(unique, 0x85200, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45e7b273, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x6104d6` | **INT_DIV** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (const, 0xea60, 4)` | Unsigned integer division |
| | | | | | |
| 5 | `0x6104d9` | **INT_DIV** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea60, 4)` | Unsigned integer division |
| | | | | | |
| 6 | `0x6104dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6104de` | **CBRANCH** | `` | `(ram, 0x610551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6104e1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6104ea` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba1de8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x6104ea` | **CBRANCH** | `` | `(ram, 0x610550, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6104ef` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba1dfa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x6104f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6104f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6104f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x85200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6104f6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6104f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6104f6` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6104f6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6104f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6104f6` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6104f9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xa, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 22 | `0x6104f9` | **CBRANCH** | `` | `(ram, 0x610505, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6104fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6104fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x6104fe` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xa, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 26 | `0x6104fe` | **CBRANCH** | `` | `(ram, 0x610505, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x610500` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x610500` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x610503` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xa, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 30 | `0x610503` | **CBRANCH** | `` | `(ram, 0x61053e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x610505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x610507` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xd, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 33 | `0x610509` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x61050c` | **CBRANCH** | `` | `(ram, 0x610513, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x61050e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x610513` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 37 | `0x610513` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x610513` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x610513` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x610513` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x610513` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x61051c` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 43 | `0x610520` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000032, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x610526` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x610526` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000045, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 46 | `0x610526` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000049, 4)` | Load value from memory address |
| 47 | `0x610526` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 48 | `0x610526` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x8d24f0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x610526` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x61052d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x610532` | **CBRANCH** | `` | `(ram, 0x61053e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x610534` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 53 | `0x610534` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x610536` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x610538` | **CBRANCH** | `` | `(ram, 0x61053e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x61053a` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| 57 | `0x61053a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x61053a` | **CAST** | `(unique, 0x1000004d, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x61053c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 60 | `0x61053c` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x61053c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61053c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61053c` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x61053e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xba1de8, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x61053e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x61053e` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x61053e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x61053e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x61053e` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2), (ram, 0xba1de8, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x610545` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 71 | `0x610546` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x61054b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x1000004e, 4)` | Signed integer less-than (<) |
| 73 | `0x61054b` | **CBRANCH** | `` | `(ram, 0x6104f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x61054b` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x610551` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x85200, 4), (unique, 0x8520...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x610551` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x610551` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x610551` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x610551` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2), (ram, 0xba1de8, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x610552` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x610552` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 82 | `0x610552` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 83 | `0x610552` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 84 | `0x610552` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |