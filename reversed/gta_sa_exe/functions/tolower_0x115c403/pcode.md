# P-code Listing: `_tolower`

> **Function:** `_tolower` | **Entry:** `0x115c403` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isctype` | `0x1160a50` | — | [method.md](../isctype_0x1160a50/method.md) | No |
| `___crtLCMapStringA` | `0x1160694` | — | [method.md](../crtLCMapStringA_0x1160694/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115c408` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115c415` | **CBRANCH** | `` | `(ram, 0x115c4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115c41b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cafa0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x115c422` | **CBRANCH** | `` | `(ram, 0x115c42d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115c427` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100000fa, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 5 | `0x115c427` | **CBRANCH** | `` | `(ram, 0x115c4c4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x115c427` | **CAST** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x115c435` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000fe, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 8 | `0x115c435` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x115c437` | **CBRANCH** | `` | `(ram, 0x115c45b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 10 | `0x115c437` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x115c437` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115c43f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x14cafa4, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 13 | `0x115c43f` | **CBRANCH** | `` | `(ram, 0x115c44c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x115c443` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160a50, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 15 | `0x115c443` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115c443` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115c443` | **INDIRECT** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115c443` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115c443` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115c443` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115c443` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ea, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115c443` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000f6, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x115c44a` | **BRANCH** | `` | `(ram, 0x115c457, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x115c451` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0x115c451` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x115c451` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x115c451` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000102, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x115c451` | **CAST** | `(unique, 0x10000102, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x115c455` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x115c457` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x115c457` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x115c457` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x115c457` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x115c457` | **MULTIEQUAL** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4), (ram, 0x14cafa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x115c457` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x115c457` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x115c457` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x115c457` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x115c457` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x115c459` | **CBRANCH** | `` | `(ram, 0x115c4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x115c45b` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x115c45b` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x115c45b` | **MULTIEQUAL** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4), (ram, 0x14cafa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x115c45b` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x115c45b` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x115c45b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x115c45b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ea, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x115c45b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000f6, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x115c45b` | **COPY** | `(unique, 0x100000de, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x115c463` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 51 | `0x115c466` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x115c469` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 53 | `0x115c469` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x100000cc, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x115c469` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x115c469` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 56 | `0x115c469` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x115c469` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x115c46e` | **CBRANCH** | `` | `(ram, 0x115c47f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x115c46e` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x115c46e` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x115c472` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x115c472` | **INT_RIGHT** | `(unique, 0x100000da, 4)` | `(unique, 0x10000103, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x115c472` | **CAST** | `(unique, 0x10000103, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x115c475` | **PIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0xc, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x115c478` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100000de, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x115c478` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x115c478` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x115c47c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x115c47d` | **BRANCH** | `` | `(ram, 0x115c488, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x115c482` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x115c482` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x115c486` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x115c488` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x115c488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x115c48f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x115c496` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x115c4a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160694, 8), (ram, 0x1422868, 4), (const, 0x100, ...` | Direct function call |
| 78 | `0x115c4a1` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x115c4a1` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x115c4a1` | **INDIRECT** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115c4a1` | **INDIRECT** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115c4a1` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115c4a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x115c4a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x115c4a1` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 86 | `0x115c4a1` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x115c4a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x115c4ab` | **CBRANCH** | `` | `(ram, 0x115c4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x115c4ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x115c4af` | **CBRANCH** | `` | `(ram, 0x115c4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x115c4af` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 92 | `0x115c4b1` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x115c4b7` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 94 | `0x115c4c0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000c6, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x115c4c0` | **PIECE** | `(unique, 0x100000c6, 2)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0x115c4c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 97 | `0x115c4c7` | **CBRANCH** | `` | `(ram, 0x115c4d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x115c4cc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 99 | `0x115c4cf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0x5b, 4)` | Signed integer less-than (<) |
| 100 | `0x115c4cf` | **CBRANCH** | `` | `(ram, 0x115c4d3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x115c4d1` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x115c4d1` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x115c4d1` | **MULTIEQUAL** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4), (ram, 0x14cafa0, 4), (ram, 0x14cafa0...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x115c4d1` | **MULTIEQUAL** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4), (ram, 0x14cafa4, 4), (ram, 0x14cafa4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x115c4d1` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x115c4d3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 107 | `0x115c4d3` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 108 | `0x115c4d3` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 109 | `0x115c4d3` | **COPY** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4)` | Direct copy/assignment of a value |
| 110 | `0x115c4d3` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 111 | `0x115c4d3` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 112 | `0x115c4d3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 113 | `0x115c4d3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x115c4d3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x115c4d3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x115c4d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x115c4d7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 118 | `0x115c4d7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 119 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4)` | Direct copy/assignment of a value |
| 120 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 121 | `0x115c4d7` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 122 | `0x115c4d7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 123 | `0x115c4d7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 124 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4)` | Direct copy/assignment of a value |
| 125 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 126 | `0x115c4d7` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 127 | `0x115c4d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x115c4d7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 129 | `0x115c4d7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 130 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4)` | Direct copy/assignment of a value |
| 131 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 132 | `0x115c4d7` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 133 | `0x115c4d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x115c4d7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 135 | `0x115c4d7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 136 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4)` | Direct copy/assignment of a value |
| 137 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 138 | `0x115c4d7` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 139 | `0x115c4d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x115c4d7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 141 | `0x115c4d7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 142 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa0, 4)` | `(ram, 0x14cafa0, 4)` | Direct copy/assignment of a value |
| 143 | `0x115c4d7` | **COPY** | `(ram, 0x14cafa4, 4)` | `(ram, 0x14cafa4, 4)` | Direct copy/assignment of a value |
| 144 | `0x115c4d7` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 145 | `0x115c4d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |