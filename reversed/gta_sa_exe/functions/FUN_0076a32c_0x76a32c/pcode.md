# P-code Listing: `FUN_0076a32c`

> **Function:** `FUN_0076a32c` | **Entry:** `0x76a32c` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766171` | `0x766171` | — | [method.md](../FUN_00766171_0x766171/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a335` | **INT_NOTEQUAL** | `(unique, 0x10000213, 1)` | `(unique, 0x10000214, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76a33e` | **CBRANCH** | `` | `(ram, 0x76a403, 1), (unique, 0x10000213, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76a33e` | **MULTIEQUAL** | `(unique, 0x10000214, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x76a33e` | **MULTIEQUAL** | `(unique, 0x10000218, 4)` | `(unique, 0x1000022c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x76a33e` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(stack, 0x14, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x76a33e` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x76a33e` | **COPY** | `(unique, 0x1000022c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x76a34f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x76a34f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x76a355` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76a355` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 11 | `0x76a355` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76a35a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76a35a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x76a35e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x76a35e` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 16 | `0x76a35e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x76a362` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x1000004d, 4), (unique, 0x1000001d, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x76a364` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000220, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x76a366` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021c, 4)` | Load value from memory address |
| 20 | `0x76a366` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x76a368` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000025, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x76a36a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x76a36a` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000031, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 24 | `0x76a36a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x76a370` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x76a370` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x76a373` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000220, 4)` | Load value from memory address |
| 28 | `0x76a373` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x76a375` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x76a375` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x76a378` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x76a378` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x76a378` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x76a37b` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000069, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x76a37d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x76a37d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x76a380` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x76a380` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x76a380` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x76a383` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000071, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x76a385` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x76a385` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x1000007d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 43 | `0x76a385` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x76a38b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x76a38b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x76a38e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x76a38e` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 48 | `0x76a38e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x76a391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000220, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x76a393` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x76a393` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x76a393` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x76a396` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000ad, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x76a398` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x76a398` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x76a39b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x76a39b` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x76a39b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x76a39e` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000b5, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x76a3a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x76a3a0` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 62 | `0x76a3a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x76a3a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x76a3a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x76a3a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000220, 4)` | Load value from memory address |
| 66 | `0x76a3a9` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x76a3ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x76a3ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x76a3ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x76a3ae` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x76a3ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x76a3b1` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000121, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x76a3b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x76a3b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x76a3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x76a3b6` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 77 | `0x76a3b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x76a3b9` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000115, 4), (unique, 0x100000f9, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x76a3bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x76a3bb` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000105, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 81 | `0x76a3bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x76a3be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000218, 4), (unique, 0x10...` | Store value to memory address |
| 83 | `0x76a3be` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000218, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x76a3bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 85 | `0x76a3bf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000218, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x76a3cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 87 | `0x76a3d0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x766171, 8), (unique, 0x1000010d, 4), (const, 0x3f...` | Direct function call |
| 88 | `0x76a3d0` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x76a3d0` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x76a3d0` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000224, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x76a3d0` | **INT_RIGHT** | `(unique, 0x10000224, 8)` | `(unique, 0x10000234, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x76a3d0` | **CAST** | `(unique, 0x10000234, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x76a3d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x76a3d7` | **CBRANCH** | `` | `(ram, 0x76a3f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x76a3db` | **FLOAT_DIV** | `(unique, 0x10000155, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010d, 4)` | Floating-point division |
| | | | | | |
| 96 | `0x76a3e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000218, 4)` | Load value from memory address |
| 97 | `0x76a3e0` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x76a3e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000218, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 99 | `0x76a3e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x76a3e6` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 101 | `0x76a3e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x76a3e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 103 | `0x76a3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x76a3ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x76a3ec` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 106 | `0x76a3ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x76a3ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 108 | `0x76a3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x76a3f2` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| 110 | `0x76a3f2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x76a3f5` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (stack, 0x8, 4)` | Integer addition |
| 112 | `0x76a3f5` | **CAST** | `(unique, 0x10000240, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| 113 | `0x76a3f5` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x76a3f8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000214, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 115 | `0x76a3fb` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x76a403` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x76a408` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |