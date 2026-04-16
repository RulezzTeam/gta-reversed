# P-code Listing: `_memset`

> **Function:** `_memset` | **Entry:** `0x14b025c` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b0266` | **CBRANCH** | `` | `(ram, 0x14b02b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b026a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| 3 | `0x14b026a` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x14b0271` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x14b0274` | **CBRANCH** | `` | `(ram, 0x14b02a7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x14b0274` | **COPY** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b0276` | **INT_2COMP** | `(register, 0x4, 4)` | `(unique, 0x10000040, 4)` | Two's complement negation (unary minus) |
| 8 | `0x14b0276` | **CAST** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14b0278` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 10 | `0x14b0278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x14b027b` | **CBRANCH** | `` | `(ram, 0x14b0289, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x14b027b` | **COPY** | `(unique, 0x10000028, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14b027d` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x14b027f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (stack, 0x8, 1)` | Store value to memory address |
| 15 | `0x14b027f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14b027f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000034, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14b027f` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14b0281` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x14b0281` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 20 | `0x14b0281` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x14b0284` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x14b0284` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14b0287` | **CBRANCH** | `` | `(ram, 0x14b027f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b0289` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000028, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14b0289` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000034, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x14b028e` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4), (const, 0x1010101, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x14b0299` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x14b029c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x14b029c` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x14b029f` | **CBRANCH** | `` | `(ram, 0x14b02a7, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x14b029f` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x14b02a1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x14b02a1` | **CBRANCH** | `` | `(ram, 0x14b02a3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x14b02a1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x14b02a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 36 | `0x14b02a1` | **BRANCH** | `` | `(ram, 0x14b02a1, 1)` | Unconditional jump to target address |
| 37 | `0x14b02a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b02a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b02a1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x14b02a1` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14b02a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x14b02a5` | **CBRANCH** | `` | `(ram, 0x14b02b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b02a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (register, 0x...` | Store value to memory address |
| 44 | `0x14b02a7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x14b02a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000001c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14b02a7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (register, 0x8, 4), (register, 0x8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14b02a7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000034, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14b02a7` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14b02a9` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x14b02a9` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 51 | `0x14b02a9` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x14b02ac` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 53 | `0x14b02ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x14b02af` | **CBRANCH** | `` | `(ram, 0x14b02a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14b02b1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x14b02b1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x14b02b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x14b02b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x14b02b7` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14b02bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |