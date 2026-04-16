# P-code Listing: `FUN_004db150`

> **Function:** `FUN_004db150` | **Entry:** `0x4db150` | **Total ops:** 229

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004daa50` | `0x4daa50` | — | [method.md](../FUN_004daa50_0x4daa50/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004daac0` | `0x4daac0` | — | [method.md](../FUN_004daac0_0x4daac0/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| float | float | — |
| byte | byte | — |
| char | char | — |
| uint | uint | — |
| short | short | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db152` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83be58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4db15d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4db15d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4db179` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4db180` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4db184` | **BRANCH** | `` | `(ram, 0x4db190, 1)` | Unconditional jump to target address |
| 6 | `0x4db184` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4db190` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4db190` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4db190` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000205, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4db190` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4db190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4db190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4db190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4db190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4db199` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4db19e` | **CBRANCH** | `` | `(ram, 0x4db1c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4db19e` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x4db19e` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x4db1ae` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4db1b9` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4db1c1` | **BRANCH** | `` | `(ram, 0x4db1e6, 1)` | Unconditional jump to target address |
| 22 | `0x4db1c1` | **COPY** | `(unique, 0x10000202, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| 23 | `0x4db1c1` | **COPY** | `(unique, 0x10000204, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4db1d8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4db1dc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4db1e4` | **COPY** | `(unique, 0x10000201, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| 27 | `0x4db1e4` | **COPY** | `(unique, 0x10000203, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4db1e6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0xc3, 1)` | Unsigned integer less-than (<) |
| 29 | `0x4db1e6` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000202, 1), (unique, 0x10000201, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4db1e6` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000204, 1), (unique, 0x10000203, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4db1e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4db1e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x4db1ed` | **CBRANCH** | `` | `(ram, 0x4db40d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4db1f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4db1f6` | **CBRANCH** | `` | `(ram, 0x4db233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4db1f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xc0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x4db1fa` | **CBRANCH** | `` | `(ram, 0x4db41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4db200` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4db210` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x128, 4)` | Direct function call |
| 40 | `0x4db210` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4db210` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4db210` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4db210` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4db210` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4db215` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4db217` | **CBRANCH** | `` | `(ram, 0x4db41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4db224` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(stack, 0x14, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x4db231` | **BRANCH** | `` | `(ram, 0x4db26c, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4db233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xc0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4db235` | **CBRANCH** | `` | `(ram, 0x4db41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4db23b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4db23e` | **CBRANCH** | `` | `(ram, 0x4db249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4db242` | **COPY** | `(stack, 0xffffffffffffff4c, 8)` | `(const, 0x1d000000a0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4db247` | **BRANCH** | `` | `(ram, 0x4db255, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4db249` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xc2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x4db24c` | **CBRANCH** | `` | `(ram, 0x4db26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4db250` | **COPY** | `(stack, 0xffffffffffffff4c, 8)` | `(const, 0x1d000000e2, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4db255` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 8)` | `(stack, 0xffffffffffffff4c, 8), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x4db25a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4db25f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (stack, 0xffffffffffffff4c, 8)` | Direct function call |
| 61 | `0x4db25f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4db25f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4db25f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4db25f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4db25f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4db264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4db266` | **CBRANCH** | `` | `(ram, 0x4db41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4db26c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4db26c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4db26c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4db26c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000069, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4db26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4db26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4db26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x4db275` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4daa50, 8)` | Direct function call |
| 76 | `0x4db275` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4db275` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4db275` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4db275` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4db275` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4db27c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 82 | `0x4db27c` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 83 | `0x4db280` | **CBRANCH** | `` | `(ram, 0x4db40d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4db28a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x4db28d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x4db290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xbc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x4db293` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4db293` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000209, 4)` | Load value from memory address |
| 89 | `0x4db293` | **INT2FLOAT** | `(unique, 0x100000b7, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 90 | `0x4db293` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x8ad914, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x4db293` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4db299` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x100000b7, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x4db2a0` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x4db2a6` | **CBRANCH** | `` | `(ram, 0x4db2b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4db2a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x4db2aa` | **CBRANCH** | `` | `(ram, 0x4db2b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4db2ac` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009b, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x4db2b2` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4db2b2` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x1000009f, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x4db2bf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000ab, 4)` | P-code operation |
| | | | | | |
| 101 | `0x4db2c2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 102 | `0x4db2c2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4db2c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4db2c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4db2c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4db2c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x4db2ca` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 108 | `0x4db2ca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4db2ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4db2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4db2ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4db2ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4db2d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 2), (const, 0x65, 2)` | Signed integer less-than (<) |
| 114 | `0x4db2d3` | **CBRANCH** | `` | `(ram, 0x4db2dc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4db2d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x4db2da` | **BRANCH** | `` | `(ram, 0x4db2f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x4db2e3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000ab, 4)` | P-code operation |
| | | | | | |
| 118 | `0x4db2e6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 119 | `0x4db2e6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4db2e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4db2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4db2e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4db2e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x4db2ee` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 125 | `0x4db2ee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4db2ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4db2ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4db2ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4db2ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x4db2f3` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x4db2f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4db2f6` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4db2f6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4db2f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4db2f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4db2f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x4db2fb` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x64, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 138 | `0x4db2fd` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 139 | `0x4db301` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 2), (const, 0x64, 2)` | Signed integer less-than (<) |
| 140 | `0x4db301` | **CBRANCH** | `` | `(ram, 0x4db40d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4db30d` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(ram, 0xbd00f8, 4), (const, 0x74, 4)` | Integer addition |
| 142 | `0x4db30d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4db30d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4db30d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4db311` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x4db31a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x4db31d` | **INT2FLOAT** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 148 | `0x4db321` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4db321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000211, 4)` | Load value from memory address |
| 150 | `0x4db321` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0x8ad910, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x4db321` | **CAST** | `(unique, 0x10000211, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4db32d` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x4db330` | **FLOAT_SUB** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000138, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 154 | `0x4db33c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000215, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 155 | `0x4db33c` | **CBRANCH** | `` | `(ram, 0x4db373, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4db33c` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4db343` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x64, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 158 | `0x4db349` | **INT2FLOAT** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 159 | `0x4db352` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x64, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 160 | `0x4db358` | **FLOAT_DIV** | `(unique, 0x10000118, 4)` | `(unique, 0x10000120, 4), (unique, 0x1000011c, 4)` | Floating-point division |
| 161 | `0x4db358` | **INT2FLOAT** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000219, 4)` | P-code operation |
| 162 | `0x4db358` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4db35e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x4db365` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000118, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x4db367` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x1000010c, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x4db36d` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x4db373` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e8, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 168 | `0x4db373` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000e8, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| 169 | `0x4db373` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4db373` | **MULTIEQUAL** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x4db37b` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x4db37e` | **CBRANCH** | `` | `(ram, 0x4db40d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x4db3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x4db3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4db3b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4db3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4db3bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x4db3cc` | **CALL** | `` | `(ram, 0x4efe50, 8), (register, 0x14, 4), (register, 0x0, ...` | Direct function call |
| 179 | `0x4db3cc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4db3cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4db3cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4db3cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4db3cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x4db3db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8)` | Direct function call |
| 185 | `0x4db3db` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4db3db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4db3db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4db3db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4db3db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x4db3e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x4db3e2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 192 | `0x4db3e2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 193 | `0x4db3e2` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 194 | `0x4db3e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 2)` | Store value to memory address |
| 195 | `0x4db3e2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4db3e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4db3e2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4db3e7` | **CBRANCH** | `` | `(ram, 0x4db40d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x4db408` | **CALL** | `` | `(ram, 0x4daac0, 8), (stack, 0xffffffffffffff74, 4), (stac...` | Direct function call |
| 200 | `0x4db408` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4db408` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4db408` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4db408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4db408` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x4db40d` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4db40d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4db40d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4db40d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4db40d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4db40d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x4db411` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 212 | `0x4db419` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 213 | `0x4db419` | **CBRANCH** | `` | `(ram, 0x4db190, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x4db41f` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4db41f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4db41f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4db41f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x4db423` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x4db42e` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 220 | `0x4db42e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4db42e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4db42e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4db42e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4db42e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x4db43d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x4db44b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 227 | `0x4db44b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 228 | `0x4db44b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **INT_AND** | Bitwise AND |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |