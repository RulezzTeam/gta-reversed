# P-code Listing: `FUN_0041a990`

> **Function:** `FUN_0041a990` | **Entry:** `0x41a990` | **Total ops:** 215

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01566da0` | `0x4152c0` | — | [method.md](../thunk_FUN_01566da0_0x4152c0/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_00411e70` | `0x411e70` | — | [method.md](../FUN_00411e70_0x411e70/method.md) | No |
| `FUN_00419f00` | `0x419f00` | — | [method.md](../FUN_00419f00_0x419f00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| float * | float | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a998` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x41a99b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x41a99e` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x41a9a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 4 | `0x41a9aa` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x41a9aa` | **INT_MULT** | `(unique, 0x100000f2, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 6 | `0x41a9aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x41a9b2` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x41a9b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x41a9b4` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x41a9b6` | **INT_EQUAL** | `(unique, 0x10000136, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x41a9b8` | **CBRANCH** | `` | `(ram, 0x41ab11, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x10000137, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x10000139, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x1000013f, 4)` | `(ram, 0x9689d8, 4), (ram, 0x9689d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x10000143, 4)` | `(ram, 0x9689d4, 4), (ram, 0x9689d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x10000147, 4)` | `(ram, 0x8a5b1c, 4), (ram, 0x8a5b1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x41a9b8` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(ram, 0x8a5b18, 4), (ram, 0x8a5b18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x41a9c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x41a9cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x41a9cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000139, 2)` | Integer inequality comparison (!=) |
| 23 | `0x41a9cc` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 24 | `0x41a9cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x41a9d0` | **CBRANCH** | `` | `(ram, 0x41ab04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x41a9d0` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x10000143, 4)` | Direct copy/assignment of a value |
| 27 | `0x41a9d0` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x1000013f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x41a9d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 29 | `0x41a9d6` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(unique, 0x1000014b, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41a9d6` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(unique, 0x10000147, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x41a9d6` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(unique, 0x10000143, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x41a9d6` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(unique, 0x1000013f, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x41a9d6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000013b, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x41a9d6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000139, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x41a9d6` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 36 | `0x41a9d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x41a9df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x41a9e1` | **CBRANCH** | `` | `(ram, 0x41ab04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x41a9e1` | **COPY** | `(unique, 0x10000154, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| 40 | `0x41a9e1` | **COPY** | `(unique, 0x1000017c, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x41a9e9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4152c0, 8), (ram, 0xb7cd68, 4), (unique, 0x17200, 4)` | Direct function call |
| 42 | `0x41a9e9` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x41a9e9` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x41a9e9` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x41a9e9` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x41a9e9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x41a9e9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x41a9f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x41a9f3` | **CBRANCH** | `` | `(ram, 0x41aaf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x41a9f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9689d8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x41a9ff` | **CBRANCH** | `` | `(ram, 0x41aadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x41aa09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x41aa0b` | **CBRANCH** | `` | `(ram, 0x41aa75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x41aa0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x41aa0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x41aa0f` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 57 | `0x41aa0f` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 58 | `0x41aa0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x41aa12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x41aa12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x41aa15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x41aa15` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 63 | `0x41aa15` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 64 | `0x41aa15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x41aa18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x41aa18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x41aa1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x41aa1b` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x41aa1b` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 70 | `0x41aa1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x41aa20` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c3, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x41aa24` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d3, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x41aa26` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000bf, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x41aa2a` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x41aa2c` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000bb, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x41aa2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8a5b18, 4), (unique, 0x100000b3, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 77 | `0x41aa3f` | **CBRANCH** | `` | `(ram, 0x41ab04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x41aa3f` | **COPY** | `(unique, 0x10000158, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| 79 | `0x41aa3f` | **COPY** | `(unique, 0x10000180, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x41aa45` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 81 | `0x41aa45` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x41aa45` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x41aa45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x41aa49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 85 | `0x41aa49` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x41aa49` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e6, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x41aa50` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x41aa50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x41aa50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x41aa53` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 91 | `0x41aa53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x41aa53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x41aa56` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x41aa5b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x41aa5d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x41aa5f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x41aa6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 98 | `0x41aa6a` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x41aa6a` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x41aa6a` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x41aa6a` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x41aa6a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x41aa6a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x41aa6a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x41aa6a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x41aa6a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x41aa73` | **BRANCH** | `` | `(ram, 0x41aaa3, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x41aa75` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 109 | `0x41aa75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x41aa75` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x41aa75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x41aa79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x41aa79` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x41aa79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ea, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x41aa80` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 116 | `0x41aa80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x41aa80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x41aa83` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 119 | `0x41aa83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x41aa83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x41aa86` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x41aa8b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x41aa8d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x41aa8f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x41aa9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 126 | `0x41aa9a` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x41aa9a` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x41aa9a` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x41aa9a` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x41aa9a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x41aa9a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x41aa9a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x41aa9a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x41aa9a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x41aaa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x41aaa3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x41aaa3` | **MULTIEQUAL** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (ram, 0x8a5b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x41aaa3` | **MULTIEQUAL** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (ram, 0x8a5b1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x41aaa3` | **MULTIEQUAL** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (ram, 0x9689d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x41aaa3` | **MULTIEQUAL** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (ram, 0x9689d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x41aaa3` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x41aaa3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x41aaa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x41aaa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x41aaa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x41aaa9` | **CALL** | `` | `(ram, 0x40fd10, 8), (register, 0x4, 4), (register, 0x0, 4...` | Direct function call |
| 147 | `0x41aaa9` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x41aaa9` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x41aaa9` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x41aaa9` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x41aaa9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x41aaa9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x41aaae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x41aab4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x411e70, 8), (stack, 0x10, 4), (unique, 0x7600, 4)` | Direct function call |
| 155 | `0x41aab4` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x41aab4` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x41aab4` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x41aab4` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x41aab4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x41aab4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x41aabc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x41aabe` | **CBRANCH** | `` | `(ram, 0x41ab04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x41aabe` | **COPY** | `(unique, 0x1000015c, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| 164 | `0x41aabe` | **COPY** | `(unique, 0x10000184, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x41aacb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x419f00, 8), (stack, 0x14, 4), (stack, 0x18, 4), (...` | Direct function call |
| 166 | `0x41aacb` | **INDIRECT** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x41aacb` | **INDIRECT** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x41aacb` | **INDIRECT** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x41aacb` | **INDIRECT** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x41aacb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x41aacb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x41aad3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x41aad5` | **CBRANCH** | `` | `(ram, 0x41ab04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 174 | `0x41aad5` | **COPY** | `(unique, 0x10000160, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| 175 | `0x41aad5` | **COPY** | `(unique, 0x10000188, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x41aad7` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x41aad9` | **BRANCH** | `` | `(ram, 0x41ab04, 1)` | Unconditional jump to target address |
| 178 | `0x41aad9` | **COPY** | `(unique, 0x1000018c, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x41aae2` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9689d4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 180 | `0x41aae3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9689d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x41aaea` | **CBRANCH** | `` | `(ram, 0x41ab04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 182 | `0x41aaea` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x41aaea` | **COPY** | `(unique, 0x10000190, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x41aaec` | **COPY** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x41aaf2` | **BRANCH** | `` | `(ram, 0x41ab04, 1)` | Unconditional jump to target address |
| 186 | `0x41aaf2` | **COPY** | `(unique, 0x10000194, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x41aaff` | **COPY** | `(ram, 0x9689d4, 4)` | `(ram, 0x8a5b1c, 4)` | Direct copy/assignment of a value |
| 188 | `0x41aaff` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| 189 | `0x41aaff` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x41ab04` | **LOAD** | `(unique, 0x100001cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x41ab04` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000137, 1), (unique, 0x10000137, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x41ab04` | **MULTIEQUAL** | `(ram, 0x8a5b18, 4)` | `(unique, 0x1000014b, 4), (ram, 0x8a5b18, 4), (ram, 0x8a5b...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x41ab04` | **MULTIEQUAL** | `(ram, 0x8a5b1c, 4)` | `(unique, 0x10000147, 4), (ram, 0x8a5b1c, 4), (ram, 0x8a5b...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x41ab04` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x41ab04` | **MULTIEQUAL** | `(ram, 0x9689d8, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x41ab04` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000013b, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x41ab04` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000139, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x41ab04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x41ab04` | **COPY** | `(ram, 0x9689d4, 4)` | `(unique, 0x10000174, 4)` | Direct copy/assignment of a value |
| 200 | `0x41ab04` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x41ab11` | **COPY** | `(ram, 0x8a5b18, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| 202 | `0x41ab11` | **COPY** | `(ram, 0x8a5b1c, 4)` | `(unique, 0x10000147, 4)` | Direct copy/assignment of a value |
| 203 | `0x41ab11` | **COPY** | `(ram, 0x9689d4, 4)` | `(unique, 0x10000143, 4)` | Direct copy/assignment of a value |
| 204 | `0x41ab11` | **COPY** | `(ram, 0x9689d8, 4)` | `(unique, 0x1000013f, 4)` | Direct copy/assignment of a value |
| 205 | `0x41ab11` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x1000013b, 4)` | Direct copy/assignment of a value |
| 206 | `0x41ab11` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000139, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x41ab12` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x10000137, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x41ab18` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 209 | `0x41ab18` | **COPY** | `(ram, 0x8a5b18, 4)` | `(ram, 0x8a5b18, 4)` | Direct copy/assignment of a value |
| 210 | `0x41ab18` | **COPY** | `(ram, 0x8a5b1c, 4)` | `(ram, 0x8a5b1c, 4)` | Direct copy/assignment of a value |
| 211 | `0x41ab18` | **COPY** | `(ram, 0x9689d4, 4)` | `(ram, 0x9689d4, 4)` | Direct copy/assignment of a value |
| 212 | `0x41ab18` | **COPY** | `(ram, 0x9689d8, 4)` | `(ram, 0x9689d8, 4)` | Direct copy/assignment of a value |
| 213 | `0x41ab18` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 214 | `0x41ab18` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |