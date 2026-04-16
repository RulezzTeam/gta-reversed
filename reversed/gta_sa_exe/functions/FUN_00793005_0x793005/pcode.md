# P-code Listing: `FUN_00793005`

> **Function:** `FUN_00793005` | **Entry:** `0x793005` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79300b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x79300d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x793010` | **CBRANCH** | `` | `(ram, 0x793046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x793012` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x793013` | **CBRANCH** | `` | `(ram, 0x79303c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x793015` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x793016` | **CBRANCH** | `` | `(ram, 0x793027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x793018` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x793019` | **CBRANCH** | `` | `(ram, 0x793022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x793022` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| 10 | `0x793022` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x793022` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x793025` | **BRANCH** | `` | `(ram, 0x79303f, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x793027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x793027` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x79302a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x79302f` | **INT2FLOAT** | `(unique, 0x1000003c, 8)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 17 | `0x793032` | **CBRANCH** | `` | `(ram, 0x79303f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x793034` | **FLOAT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000003c, 8), (const, 0x41f0000000000000, 8)` | Floating-point addition |
| | | | | | |
| 19 | `0x79303a` | **BRANCH** | `` | `(ram, 0x79303f, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x79303c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x79303c` | **INT2FLOAT** | `(unique, 0x10000024, 8)` | `(unique, 0xa300, 4)` | P-code operation |
| 22 | `0x79303c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x79303f` | **MULTIEQUAL** | `(unique, 0x1000001c, 8)` | `(unique, 0xaa00, 8), (unique, 0x1000003c, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x793042` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000001c, 8)` | Store value to memory address |
| | | | | | |
| 25 | `0x793044` | **BRANCH** | `` | `(ram, 0x79305b, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x793046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x793046` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x793046` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x79304a` | **CBRANCH** | `` | `(ram, 0x793050, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x79304c` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x79304e` | **BRANCH** | `` | `(ram, 0x793052, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x793050` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x793052` | **MULTIEQUAL** | `(unique, 0x10000048, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000068, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x793057` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000048, 8)` | Store value to memory address |
| | | | | | |
| 35 | `0x79305d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x79305d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x79305e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x79305e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |