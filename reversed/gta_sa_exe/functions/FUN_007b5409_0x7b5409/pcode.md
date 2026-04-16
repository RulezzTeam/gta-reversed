# P-code Listing: `FUN_007b5409`

> **Function:** `FUN_007b5409` | **Entry:** `0x7b5409` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b528f` | `0x7b528f` | — | [method.md](../FUN_007b528f_0x7b528f/method.md) | No |
| `FUN_007b7b54` | `0x7b7b54` | — | [method.md](../FUN_007b7b54_0x7b7b54/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5425` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7b5429` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b542b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b542b` | **INT_2COMP** | `(unique, 0x1000004e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x7b542d` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000004e, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7b542f` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x7b5431` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b5431` | **INT_NOTEQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7b543c` | **CBRANCH** | `` | `(ram, 0x7b55de, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b543c` | **COPY** | `(unique, 0x100002f3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7b5449` | **CALL** | `` | `(ram, 0x7b528f, 8), (stack, 0x14, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7b544e` | **INT_NOTEQUAL** | `(unique, 0x100002b5, 1)` | `(unique, 0x100002b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7b5456` | **CBRANCH** | `` | `(ram, 0x7b55de, 1), (unique, 0x100002b5, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b5456` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7b5456` | **MULTIEQUAL** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002f3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7b5456` | **MULTIEQUAL** | `(unique, 0x100002ba, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7b546d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4)` | Load value from memory address |
| 17 | `0x7b546d` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7b5470` | **SUBPIECE** | `(register, 0x1280, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b5470` | **SUBPIECE** | `(register, 0x1284, 4)` | `(unique, 0x100002cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7b5470` | **INT_RIGHT** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7b5470` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7b5473` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4), (stack, 0x10, 4)` | Integer addition |
| 23 | `0x7b5473` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 24 | `0x7b5473` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7b5476` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x7b5479` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7b5479` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x100002d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x7b5479` | **INT_RIGHT** | `(unique, 0x100002d3, 8)` | `(unique, 0x10000307, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x7b5479` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7b547c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 31 | `0x7b547c` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000030f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x7b547c` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 33 | `0x7b547c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7b547f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7b5482` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x100002db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x7b5482` | **SUBPIECE** | `(unique, 0x1000005e, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7b5482` | **INT_RIGHT** | `(unique, 0x100002db, 8)` | `(unique, 0x10000317, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7b5482` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7b5485` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(register, 0x4, 4), (unique, 0x1000031f, 4)` | Integer addition |
| 40 | `0x7b5485` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 41 | `0x7b5485` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7b5487` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7b548a` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7b548a` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x100002e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7b548a` | **INT_RIGHT** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000327, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7b548a` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7b5495` | **INT_MULT** | `(unique, 0x100000c2, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x7b5498` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000c2, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x7b5498` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x7100, 4), (unique, 0x1000032f, 4)` | Integer addition |
| 50 | `0x7b5498` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 51 | `0x7b5498` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7b549c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7b54a0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x7b54a0` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000337, 4), (unique, 0x100002a1, 4)` | Integer addition |
| 55 | `0x7b54a0` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x7b54a0` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 57 | `0x7b54a0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7b54a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7b54ab` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x7b54ab` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x7100, 4), (unique, 0x1000033f, 4)` | Integer addition |
| 61 | `0x7b54ab` | **CAST** | `(unique, 0x1000033f, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 62 | `0x7b54ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7b54af` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7b54b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4), (const, 0xc, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7b54b6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000347, 4)` | Load value from memory address |
| 66 | `0x7b54b6` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7b54c7` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 68 | `0x7b54c7` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 69 | `0x7b54c7` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 70 | `0x7b54c7` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7b54cf` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1280, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 72 | `0x7b54cf` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x1248, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point multiplication |
| 73 | `0x7b54cf` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(unique, 0x1000005e, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| 74 | `0x7b54cf` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x1288, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7b54d4` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 76 | `0x7b54d4` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 77 | `0x7b54d4` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 78 | `0x7b54d4` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x7b54dd` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 80 | `0x7b54dd` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 81 | `0x7b54dd` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 82 | `0x7b54dd` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7b54e5` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Floating-point addition |
| 84 | `0x7b54e5` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Floating-point addition |
| 85 | `0x7b54e5` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Floating-point addition |
| 86 | `0x7b54e5` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x7b54eb` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x12c0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 88 | `0x7b54eb` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 89 | `0x7b54eb` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x12c8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 90 | `0x7b54eb` | **FLOAT_ADD** | `(register, 0x128c, 4)` | `(register, 0x12cc, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x7b54f6` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 92 | `0x7b54f6` | **FLOAT_MULT** | `(register, 0x1344, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 93 | `0x7b54f6` | **FLOAT_MULT** | `(register, 0x1348, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 94 | `0x7b54f6` | **FLOAT_MULT** | `(register, 0x134c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x7b5501` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 96 | `0x7b5501` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 97 | `0x7b5501` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(unique, 0x1000005e, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 98 | `0x7b5501` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x7b5506` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1340, 4)` | Floating-point addition |
| 100 | `0x7b5506` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x1384, 4), (register, 0x1344, 4)` | Floating-point addition |
| 101 | `0x7b5506` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x1388, 4), (register, 0x1348, 4)` | Floating-point addition |
| 102 | `0x7b5506` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x138c, 4), (register, 0x134c, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x7b550f` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 104 | `0x7b550f` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 105 | `0x7b550f` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 106 | `0x7b550f` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x7b5517` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1380, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 108 | `0x7b5517` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1384, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 109 | `0x7b5517` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1388, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 110 | `0x7b5517` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x138c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x7b551a` | **FLOAT_ADD** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 112 | `0x7b551a` | **FLOAT_ADD** | `(register, 0x1344, 4)` | `(register, 0x1344, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| 113 | `0x7b551a` | **FLOAT_ADD** | `(register, 0x1348, 4)` | `(register, 0x1348, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 114 | `0x7b551a` | **FLOAT_ADD** | `(register, 0x134c, 4)` | `(register, 0x134c, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x7b5525` | **FLOAT_MULT** | `(register, 0x1380, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 116 | `0x7b5525` | **FLOAT_MULT** | `(register, 0x1384, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 117 | `0x7b5525` | **FLOAT_MULT** | `(register, 0x1388, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 118 | `0x7b5525` | **FLOAT_MULT** | `(register, 0x138c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x7b552d` | **FLOAT_MULT** | `(register, 0x1300, 4)` | `(register, 0x1284, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 120 | `0x7b552d` | **FLOAT_MULT** | `(register, 0x1304, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 121 | `0x7b552d` | **FLOAT_MULT** | `(register, 0x1308, 4)` | `(register, 0x12c4, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 122 | `0x7b552d` | **FLOAT_MULT** | `(register, 0x130c, 4)` | `(register, 0x128c, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x7b5538` | **FLOAT_MULT** | `(register, 0x13c0, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 124 | `0x7b5538` | **FLOAT_MULT** | `(register, 0x13c4, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 125 | `0x7b5538` | **FLOAT_MULT** | `(register, 0x13c8, 4)` | `(unique, 0x1000005e, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 126 | `0x7b5538` | **FLOAT_MULT** | `(register, 0x13cc, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x7b553d` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1280, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 128 | `0x7b553d` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 129 | `0x7b553d` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x1000005e, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 130 | `0x7b553d` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x1288, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x7b5545` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 132 | `0x7b5545` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 133 | `0x7b5545` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 134 | `0x7b5545` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x7b554d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 136 | `0x7b554d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 137 | `0x7b554d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 138 | `0x7b554d` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x7b5555` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1300, 4)` | Floating-point addition |
| 140 | `0x7b5555` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1304, 4)` | Floating-point addition |
| 141 | `0x7b5555` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1308, 4)` | Floating-point addition |
| 142 | `0x7b5555` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x130c, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x7b5558` | **FLOAT_ADD** | `(register, 0x13c0, 4)` | `(register, 0x13c0, 4), (register, 0x1380, 4)` | Floating-point addition |
| 144 | `0x7b5558` | **FLOAT_ADD** | `(register, 0x13c4, 4)` | `(register, 0x13c4, 4), (register, 0x1384, 4)` | Floating-point addition |
| 145 | `0x7b5558` | **FLOAT_ADD** | `(register, 0x13c8, 4)` | `(register, 0x13c8, 4), (register, 0x1388, 4)` | Floating-point addition |
| 146 | `0x7b5558` | **FLOAT_ADD** | `(register, 0x13cc, 4)` | `(register, 0x13cc, 4), (register, 0x138c, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x7b555e` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x13c0, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 148 | `0x7b555e` | **FLOAT_ADD** | `(register, 0x1384, 4)` | `(register, 0x13c4, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 149 | `0x7b555e` | **FLOAT_ADD** | `(register, 0x1388, 4)` | `(register, 0x13c8, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 150 | `0x7b555e` | **FLOAT_ADD** | `(register, 0x138c, 4)` | `(register, 0x13cc, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x7b5564` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 152 | `0x7b5564` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 153 | `0x7b5564` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 154 | `0x7b5564` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x7b5567` | **FLOAT_ADD** | `(register, 0x1300, 4)` | `(register, 0x1300, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| 156 | `0x7b5567` | **FLOAT_ADD** | `(register, 0x1304, 4)` | `(register, 0x1304, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| 157 | `0x7b5567` | **FLOAT_ADD** | `(register, 0x1308, 4)` | `(register, 0x1308, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| 158 | `0x7b5567` | **FLOAT_ADD** | `(register, 0x130c, 4)` | `(register, 0x130c, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 159 | `0x7b5572` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x1380, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| 160 | `0x7b5572` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x1384, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 161 | `0x7b5572` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x1388, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 162 | `0x7b5572` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x138c, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x7b5580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4), (unique, 0x10...` | Store value to memory address |
| 164 | `0x7b5580` | **PIECE** | `(unique, 0x1000000a, 8)` | `(register, 0x1340, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 165 | `0x7b5586` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4), (const, 0x10, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7b558c` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x1304, 4), (register, 0x12c4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 167 | `0x7b558f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 168 | `0x7b558f` | **PIECE** | `(unique, 0x1000002a, 8)` | `(register, 0x1300, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 169 | `0x7b5592` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000034b, 4), (stack, 0x8, 4)` | Integer addition |
| 170 | `0x7b5592` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 171 | `0x7b5592` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x7b5595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 173 | `0x7b5595` | **PIECE** | `(unique, 0x10000012, 8)` | `(register, 0x1344, 4), (register, 0x1284, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 174 | `0x7b5598` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 175 | `0x7b5598` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x7100, 4), (unique, 0x10000353, 4)` | Integer addition |
| 176 | `0x7b5598` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 177 | `0x7b5598` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7b559c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1248...` | Store value to memory address |
| | | | | | |
| 179 | `0x7b559f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 180 | `0x7b559f` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 181 | `0x7b559f` | **CAST** | `(unique, 0x1000035b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 182 | `0x7b559f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7b55a2` | **PIECE** | `(register, 0x1288, 8)` | `(register, 0x134c, 4), (register, 0x128c, 4)` | Concatenate two values into a larger one |
| 184 | `0x7b55a2` | **PIECE** | `(unique, 0x100000ce, 8)` | `(register, 0x1348, 4), (register, 0x1288, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 185 | `0x7b55a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 186 | `0x7b55a8` | **PIECE** | `(register, 0x12c8, 8)` | `(register, 0x130c, 4), (register, 0x12cc, 4)` | Concatenate two values into a larger one |
| 187 | `0x7b55a8` | **PIECE** | `(unique, 0x100000d6, 8)` | `(register, 0x1308, 4), (register, 0x12c8, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 188 | `0x7b55ab` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 189 | `0x7b55ab` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (unique, 0x100002ad, 4)` | Integer addition |
| 190 | `0x7b55ab` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x7200, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x7b55ab` | **CAST** | `(unique, 0x10000363, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 192 | `0x7b55ab` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7b55af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 194 | `0x7b55b2` | **INT_MULT** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x7b55b5` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x100000c6, 4), (unique, 0x1000036b, 4)` | Integer addition |
| 196 | `0x7b55b5` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 197 | `0x7b55b5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7b55b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x1288, 8)` | Store value to memory address |
| | | | | | |
| 199 | `0x7b55ba` | **INT_MULT** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x7b55bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100000ca, 4), (const, 0x8, 4)` | Integer addition |
| 201 | `0x7b55bd` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x7100, 4), (unique, 0x10000373, 4)` | Integer addition |
| 202 | `0x7b55bd` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 203 | `0x7b55bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7b55c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x12c8...` | Store value to memory address |
| | | | | | |
| 205 | `0x7b55c6` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x7b55c9` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x1000037b, 4), (register, 0x8, 4)` | Integer addition |
| 207 | `0x7b55c9` | **CAST** | `(unique, 0x1000037b, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| 208 | `0x7b55c9` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7b55cd` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 210 | `0x7b55d0` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (register, 0x8, 4)` | Integer addition |
| 211 | `0x7b55d0` | **CAST** | `(unique, 0x10000383, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 212 | `0x7b55d0` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7b55d2` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100002b1, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 214 | `0x7b55e5` | **INT_NOTEQUAL** | `(unique, 0x100002c2, 1)` | `(unique, 0x100002be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x7b55e7` | **CBRANCH** | `` | `(ram, 0x7b5602, 1), (unique, 0x100002c2, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7b55e7` | **MULTIEQUAL** | `(unique, 0x100002be, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7b55e7` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(register, 0x18, 4), (stack, 0xc, 4), (unique, 0x100002ba...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7b55e7` | **MULTIEQUAL** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002f3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x7b55f2` | **CALL** | `` | `(ram, 0x7b7b54, 8), (unique, 0x100002c7, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 220 | `0x7b55f7` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000038b, 4), (stack, 0x8, 4)` | Integer addition |
| 221 | `0x7b55f7` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| 222 | `0x7b55f7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7b55fa` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (stack, 0x10, 4)` | Integer addition |
| 224 | `0x7b55fa` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| 225 | `0x7b55fa` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7b55fc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100002be, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 227 | `0x7b5600` | **COPY** | `(unique, 0x100002ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7b5602` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7b560c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |