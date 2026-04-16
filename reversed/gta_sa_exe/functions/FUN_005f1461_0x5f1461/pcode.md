# P-code Listing: `FUN_005f1461`

> **Function:** `FUN_005f1461` | **Entry:** `0x5f1461` | **Total ops:** 80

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1461` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x5f1461` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000cf, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x5f1464` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 3 | `0x5f1464` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000d3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x5f1464` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f1469` | **CBRANCH** | `` | `(ram, 0x5f1470, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5f146b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x5f146c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x5f146f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x5f1470` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5f1472` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 11 | `0x5f1472` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0x5f1472` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5f1478` | **CBRANCH** | `` | `(ram, 0x5f147f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5f147a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x5f147b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x5f147e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5f147f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5f1482` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x5f1482` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 20 | `0x5f1482` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 21 | `0x5f1482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 22 | `0x5f1482` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5f1486` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 24 | `0x5f1486` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| 25 | `0x5f1486` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5f148a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5f148a` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x5f148a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5f1490` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5f1490` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5f1493` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 32 | `0x5f1493` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| 33 | `0x5f1493` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5f1497` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5f1497` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x5f1497` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5f149a` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000010, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x5f149c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x5f149e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 40 | `0x5f149e` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5f14a4` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000018, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x5f14a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x5f14a6` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(stack, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 44 | `0x5f14a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x5f14a6` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000024, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 46 | `0x5f14a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5f14a9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000002c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x5f14b4` | **CBRANCH** | `` | `(ram, 0x5f14da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5f14b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5f14b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5f14b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5f14b9` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 53 | `0x5f14b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5f14bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5f14bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5f14bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5f14bf` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x5f14bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5f14c2` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x5f14c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x5f14c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 62 | `0x5f14c6` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x5f14c8` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x5f14ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x5f14ca` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(stack, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 66 | `0x5f14ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 67 | `0x5f14ca` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x10000078, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 68 | `0x5f14ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5f14cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 70 | `0x5f14d8` | **CBRANCH** | `` | `(ram, 0x5f14ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5f14da` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x5f14db` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x5f14e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 74 | `0x5f14e1` | **CBRANCH** | `` | `(ram, 0x5f1461, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5f14e1` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5f14ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5f14ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x5f14f1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5f14f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |