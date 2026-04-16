# P-code Listing: `FUN_0056cf90`

> **Function:** `FUN_0056cf90` | **Entry:** `0x56cf90` | **Total ops:** 97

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
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56cf9f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56cfa1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x56cfab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 3 | `0x56cfab` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x56cfb3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x56cfb3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x56cfb3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x56cfb3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x56cfb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x56cfb7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x56cfba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x56cfbc` | **CBRANCH** | `` | `(ram, 0x56d038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56cfbc` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 13 | `0x56cfbc` | **COPY** | `(unique, 0x1000010a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x56cfbe` | **LOAD** | `(unique, 0x100000de, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x56cfbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x56cfbe` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x56cfc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x56cfc3` | **CBRANCH** | `` | `(ram, 0x56d038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56cfc3` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 20 | `0x56cfc3` | **COPY** | `(unique, 0x1000010e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x56cfc5` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (const, 0x5, 4)` | Integer addition |
| 22 | `0x56cfc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x56cfc5` | **CAST** | `(unique, 0x10000126, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 24 | `0x56cfc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x56cfc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x56cfca` | **CBRANCH** | `` | `(ram, 0x56d038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x56cfca` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 28 | `0x56cfca` | **COPY** | `(unique, 0x10000112, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x56cfcc` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 30 | `0x56cfcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x56cfcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x56cfcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x56cfcf` | **INT_AND** | `(unique, 0x10000014, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x56cfd2` | **CBRANCH** | `` | `(ram, 0x56d038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x56cfd2` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 36 | `0x56cfd2` | **COPY** | `(unique, 0x10000116, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x56cfd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x56cfda` | **CBRANCH** | `` | `(ram, 0x56cfe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x56cfdc` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 40 | `0x56cfdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x56cfdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x56cfe2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x9, 1)` | Signed integer less-than (<) |
| 43 | `0x56cfe2` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x56cfe2` | **INT_RIGHT** | `(unique, 0x100000e2, 4)` | `(unique, 0x10000136, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x56cfe2` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x56cfe4` | **CBRANCH** | `` | `(ram, 0x56d038, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 47 | `0x56cfe4` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 48 | `0x56cfe4` | **COPY** | `(unique, 0x1000011a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x56cfe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x56cfe8` | **CBRANCH** | `` | `(ram, 0x56cfee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x56cfea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x56cfec` | **CBRANCH** | `` | `(ram, 0x56d038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x56cfec` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 54 | `0x56cfec` | **COPY** | `(unique, 0x1000011e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x56cfee` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x56cfee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x56cfee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x56cff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x56cff3` | **CBRANCH** | `` | `(ram, 0x56cffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x56cff5` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 61 | `0x56cff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x56cff8` | **BRANCH** | `` | `(ram, 0x56cffd, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x56cffa` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x56cffa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x56cffd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x56cffd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x56cfff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 68 | `0x56cfff` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x56d001` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x56d001` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x56d004` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x56d004` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 73 | `0x56d004` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x56d007` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x56d007` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x56d00a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x56d00a` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 78 | `0x56d00a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x56d00f` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x56d013` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x56d015` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x56d019` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x56d01b` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x56d023` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000048, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x56d02c` | **CBRANCH** | `` | `(ram, 0x56d036, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x56d034` | **BRANCH** | `` | `(ram, 0x56d038, 1)` | Unconditional jump to target address |
| 87 | `0x56d034` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 88 | `0x56d034` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x10000048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x56d038` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x56d038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x56d038` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x56d038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x56d03c` | **CBRANCH** | `` | `(ram, 0x56cfb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x56d03c` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x56d045` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x56d04b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |