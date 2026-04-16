# P-code Listing: `FUN_0074e4b0`

> **Function:** `FUN_0074e4b0` | **Entry:** `0x74e4b0` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074e010` | `0x74e010` | — | [method.md](../FUN_0074e010_0x74e010/method.md) | No |
| `FUN_007ed270` | `0x7ed270` | — | [method.md](../FUN_007ed270_0x7ed270/method.md) | No |
| `FUN_007ed460` | `0x7ed460` | — | [method.md](../FUN_007ed460_0x7ed460/method.md) | No |
| `FUN_0074e050` | `0x74e050` | — | [method.md](../FUN_0074e050_0x74e050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e4b0` | **COPY** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74e4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74e4b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x74e4ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x74e4bd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x74e4c2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x74e4c2` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 7 | `0x74e4c9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 8 | `0x74e4c9` | **CBRANCH** | `` | `(ram, 0x74e504, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x74e4cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x74e4cb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x74e4cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x74e4cb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x74e4cb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x74e4cf` | **CBRANCH** | `` | `(ram, 0x74e4e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x74e4d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x74e4d3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x74e4d3` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x74e4d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x74e4d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x74e4d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x74e4d6` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x74e4d6` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 23 | `0x74e4d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x74e4d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x74e4d9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000114, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x74e4d9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x74e4dc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 28 | `0x74e4dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x74e4dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x74e4df` | **CBRANCH** | `` | `(ram, 0x74e4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x74e4e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x74e4e3` | **CBRANCH** | `` | `(ram, 0x74e4d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x74e4e5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x74e4e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x74e4e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x74e4e8` | **CBRANCH** | `` | `(ram, 0x74e4fc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x74e4ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x74e4ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x74e4ec` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x74e4ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x74e4ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x74e4f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e010, 8), (unique, 0x17200, 4)` | Direct function call |
| 43 | `0x74e4f0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x74e4f0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x74e4f8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x74e4f8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 47 | `0x74e4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x74e4fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x74e4fc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x74e4fc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x74e4ff` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x74e502` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 53 | `0x74e502` | **CBRANCH** | `` | `(ram, 0x74e4cb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x74e504` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x74e504` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x74e504` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x74e504` | **COPY** | `(unique, 0x10000108, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x74e516` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (stack, 0x8, 4), (const, 0x8, 4), (re...` | Direct function call |
| 59 | `0x74e516` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74e516` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x74e51e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x74e520` | **CBRANCH** | `` | `(ram, 0x74e527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x74e526` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x74e526` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x74e527` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x74e534` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x74e534` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 68 | `0x74e53f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (unique, 0x10000108, 4), (const, 0x1,...` | Direct function call |
| 69 | `0x74e53f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74e53f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x74e547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x74e549` | **CBRANCH** | `` | `(ram, 0x74e550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x74e54f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x74e54f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x74e554` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (unique, 0x10000108, 4), (unique, 0x6...` | Direct function call |
| 76 | `0x74e554` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x74e554` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x74e55c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x74e55e` | **CBRANCH** | `` | `(ram, 0x74e567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x74e563` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x74e563` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x74e563` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x74e566` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x74e566` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x74e566` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 86 | `0x74e567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x74e56a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x74e56e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 89 | `0x74e56e` | **CBRANCH** | `` | `(ram, 0x74e5aa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x74e570` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x74e570` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x74e570` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x74e574` | **CBRANCH** | `` | `(ram, 0x74e589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x74e576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 95 | `0x74e576` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x74e578` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (const, 0xffffffff, 4)` | Integer addition |
| 97 | `0x74e578` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x74e578` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 99 | `0x74e578` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x74e57d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000012c, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x74e57d` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x74e57d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x74e57d` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 104 | `0x74e57d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x74e580` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000134, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x74e580` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 107 | `0x74e580` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x74e580` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 109 | `0x74e580` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 110 | `0x74e580` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x74e583` | **CBRANCH** | `` | `(ram, 0x74e58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x74e585` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x74e587` | **CBRANCH** | `` | `(ram, 0x74e578, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x74e589` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x74e58e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x74e58e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x74e596` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (unique, 0x10000108, 4), (unique, 0x7...` | Direct function call |
| 118 | `0x74e596` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x74e596` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x74e59e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x74e5a0` | **CBRANCH** | `` | `(ram, 0x74e560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x74e5a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x74e5a5` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x1000013c, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x74e5a5` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 125 | `0x74e5a5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x74e5a8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000144, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 127 | `0x74e5a8` | **CBRANCH** | `` | `(ram, 0x74e570, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 128 | `0x74e5a8` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x74e5aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x74e5aa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x74e5ad` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x74e5b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 133 | `0x74e5b1` | **CBRANCH** | `` | `(ram, 0x74e5f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x74e5b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x74e5b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x74e5b3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x74e5b7` | **CBRANCH** | `` | `(ram, 0x74e5cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x74e5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 139 | `0x74e5b9` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x74e5bb` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x74e5bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x74e5bb` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 143 | `0x74e5bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x74e5c0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000150, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x74e5c0` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 146 | `0x74e5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 147 | `0x74e5c0` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 148 | `0x74e5c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x74e5c3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000158, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x74e5c3` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 151 | `0x74e5c3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 152 | `0x74e5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 153 | `0x74e5c3` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 154 | `0x74e5c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x74e5c6` | **CBRANCH** | `` | `(ram, 0x74e5d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x74e5c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x74e5ca` | **CBRANCH** | `` | `(ram, 0x74e5bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x74e5cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x74e5d1` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000160, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 160 | `0x74e5d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x74e5d1` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x74e5d3` | **CBRANCH** | `` | `(ram, 0x74e5ec, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x74e5d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x74e5d8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000164, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x74e5d8` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 166 | `0x74e5d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 167 | `0x74e5d8` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 168 | `0x74e5d8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x74e5dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e050, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 170 | `0x74e5dc` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x74e5dc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x74e5e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x74e5e6` | **CBRANCH** | `` | `(ram, 0x74e560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x74e5ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x74e5ec` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x74e5ef` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x74e5ef` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 178 | `0x74e5ef` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x74e5f2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000174, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 180 | `0x74e5f2` | **CBRANCH** | `` | `(ram, 0x74e5b3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 181 | `0x74e5f2` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x74e5f6` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x74e5fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |