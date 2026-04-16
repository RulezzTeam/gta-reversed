# P-code Listing: `FUN_0083319e`

> **Function:** `FUN_0083319e` | **Entry:** `0x83319e` | **Total ops:** 393

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858058` | — | — | No |
| `FUN_00832f45` | `0x832f45` | — | [method.md](../FUN_00832f45_0x832f45/method.md) | No |
| `setSBCS` | `0x832f74` | — | [method.md](../setSBCS_0x832f74/method.md) | No |
| `FUN_00832f9d` | `0x832f9d` | — | [method.md](../FUN_00832f9d_0x832f9d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ... | /winnls.h/_cpinfo pack() Structure _cpinfo {    0   UINT   4   MaxCharSize   ""    4   BYTE[2]   2   DefaultChar   ""    6   BYTE[12]   12   LeadByte   "" } Length: 20 Alignment: 4 | — |
| BYTE * | BYTE | — |
| typedef BOOL int | typedef BOOL int | — |
| byte | byte | — |
| typedef UINT uint | typedef UINT uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8331a9` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x8331b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x8331b9` | **CBRANCH** | `` | `(ram, 0x833313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x8331bf` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x8331c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x8331c3` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (register, 0x0, 4)` | Integer addition |
| 6 | `0x8331c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x8331c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 8 | `0x8331c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x8331c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x8331c3` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0x8e39f0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x8331c3` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| 12 | `0x8331c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x8331c9` | **CBRANCH** | `` | `(ram, 0x833230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x8331cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 15 | `0x8331ce` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x8331cf` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x8331d4` | **CBRANCH** | `` | `(ram, 0x8331c3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x8331d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x8331db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858058, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 20 | `0x8331db` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8331db` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8331db` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8331db` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8331db` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8331db` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x8331db` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x8331db` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x8331db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8331db` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8331db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8331db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x8331e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x8331e4` | **CBRANCH** | `` | `(ram, 0x83330b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x8331f2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x8331f3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x8331f3` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x8331f8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x8331f8` | **CBRANCH** | `` | `(ram, 0x8331fa, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x8331f8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x8331f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x8331f8` | **BRANCH** | `` | `(ram, 0x8331f8, 1)` | Unconditional jump to target address |
| 42 | `0x8331f8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x8331f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x8331f8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8331f8` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x8331f8` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8331f8` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x8331f8` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8331f8` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x8331f8` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8331f8` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x8331f8` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8331f8` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x8331f8` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8331f8` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x8331f8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x8331f8` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x8331fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000142, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x8331fa` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8331fa` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8331fa` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8331fa` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8331fa` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8331fa` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8331fa` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x8331fb` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x833201` | **COPY** | `(ram, 0xc9c080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x833207` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 69 | `0x833207` | **CBRANCH** | `` | `(ram, 0x8332f9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x83320d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x833211` | **CBRANCH** | `` | `(ram, 0x8332d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x833217` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x833217` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010a, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x833217` | **PTRADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000112, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x833217` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x100000ef, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x83321a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 77 | `0x83321a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x83321a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x83321a` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x83321c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x83321e` | **CBRANCH** | `` | `(ram, 0x8332d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x833224` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x833224` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x833224` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x833228` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x83322b` | **BRANCH** | `` | `(ram, 0x8332c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x833234` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x833235` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x833235` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x83323a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x83323a` | **CBRANCH** | `` | `(ram, 0x83323c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x83323a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 99 | `0x83323a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x83323a` | **BRANCH** | `` | `(ram, 0x83323a, 1)` | Unconditional jump to target address |
| 101 | `0x83323a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x83323a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x83323a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x83323a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x83323a` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x83323a` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x83323a` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x83323a` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x83323a` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x83323a` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x83323a` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x83323a` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x83323a` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x83323a` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x83323a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x83323a` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x83323f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x833242` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x833245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000156, 4), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x833245` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x833245` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x833245` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x833245` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x833245` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x833245` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x833245` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x833246` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x8e3a00, 4)` | Integer addition |
| 128 | `0x833246` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x83324c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 130 | `0x83324c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x83324c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x83324c` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x83324c` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x83324c` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x83324c` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x83324c` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x83324c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x833250` | **BRANCH** | `` | `(ram, 0x83327b, 1)` | Unconditional jump to target address |
| 139 | `0x833250` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x833252` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x833252` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x833255` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x833257` | **CBRANCH** | `` | `(ram, 0x83327f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x833259` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 145 | `0x83325c` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x833261` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 147 | `0x833261` | **CBRANCH** | `` | `(ram, 0x833277, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x833266` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| 149 | `0x833266` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x833266` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x8e39e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x83326c` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (unique, 0x100000fb, 4)` | Integer addition |
| 152 | `0x83326c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x83326c` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 154 | `0x83326c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 155 | `0x83326c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x83326c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x83326c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x83326c` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x83326c` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x83326c` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x83326c` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x83326c` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x83326c` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x83326c` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x83326c` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x83326c` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x83326c` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x83326c` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x83326c` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x83326c` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| 171 | `0x83326c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x833272` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 173 | `0x833275` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 174 | `0x833275` | **CBRANCH** | `` | `(ram, 0x83326c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x833277` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x833277` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x833277` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x833277` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x833277` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x833277` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x833278` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x833279` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x83327b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x83327b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000122, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x83327b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x83327b` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x83327b` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x83327b` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x83327b` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x83327b` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x83327b` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x83327d` | **CBRANCH** | `` | `(ram, 0x833252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x83327f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 194 | `0x833282` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x833285` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 196 | `0x833289` | **CBRANCH** | `` | `(ram, 0x83324c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x83328e` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x833293` | **COPY** | `(ram, 0xc9c088, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x83329d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832f45, 8)` | Direct function call |
| 200 | `0x83329d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x83329d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x83329d` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x83329d` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x83329d` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x83329d` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x83329d` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x83329d` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x83329d` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x83329d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x83329d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x8332a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x8332a2` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0x8e39f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x8332af` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000c7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x8332af` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000166, 4)` | Load value from memory address |
| 215 | `0x8332af` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0x8e39f8, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x8332af` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x8332b0` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000cb, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x8332b0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016a, 4)` | Load value from memory address |
| 219 | `0x8332b0` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0x8e39fc, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x8332b0` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x8332b6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4)` | Load value from memory address |
| 222 | `0x8332b6` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x8332b7` | **BRANCH** | `` | `(ram, 0x833318, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x8332b9` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000146, 4), (unique, 0x100000ff, 4)` | Integer addition |
| 225 | `0x8332b9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x8332b9` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 227 | `0x8332b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 228 | `0x8332b9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x8332b9` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x8332b9` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x8332b9` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 238 | `0x8332b9` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| 239 | `0x8332b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x8332c0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 241 | `0x8332c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x8332c1` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x8332c3` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 251 | `0x8332c3` | **CBRANCH** | `` | `(ram, 0x8332b9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x8332c6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x8332c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x8332c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x8332c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x8332cb` | **CBRANCH** | `` | `(ram, 0x83321a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 257 | `0x8332cb` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x8332d1` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x8332d3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x8332d6` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000103, 4)` | Integer addition |
| 268 | `0x8332d6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x8332d6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 270 | `0x8332d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 271 | `0x8332d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x8332d6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x8332d6` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x8332d6` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x8332d6` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0xc9c0a0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x8332d6` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 290 | `0x8332d6` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| 291 | `0x8332d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x8332dd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 293 | `0x8332de` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 294 | `0x8332e3` | **CBRANCH** | `` | `(ram, 0x8332d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x8332e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832f45, 8)` | Direct function call |
| 296 | `0x8332e7` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x8332e7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x8332e7` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x8332e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x8332e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x8332f7` | **BRANCH** | `` | `(ram, 0x8332ff, 1)` | Unconditional jump to target address |
| 308 | `0x8332f7` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x8332f9` | **COPY** | `(ram, 0xc9c088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x8332ff` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x8332ff` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x8332ff` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(register, 0x0, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x8332ff` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(unique, 0x10000136, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x8332ff` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x8332ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x8332ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x833306` | **COPY** | `(ram, 0xc9c1b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x833307` | **COPY** | `(ram, 0xc9c1b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x833308` | **COPY** | `(ram, 0xc9c1b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x833309` | **BRANCH** | `` | `(ram, 0x833318, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x83330b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af8c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x833311` | **CBRANCH** | `` | `(ram, 0x833321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x833313` | **CALL** | `` | `(ram, 0x832f74, 8)` | Direct function call |
| 324 | `0x833313` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x833313` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x833313` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x833313` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x833313` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x833313` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x833313` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x833313` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x833313` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x833313` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x833313` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x833313` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x833313` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x833313` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x833318` | **CALL** | `` | `(ram, 0x832f9d, 8)` | Direct function call |
| 345 | `0x833318` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x833318` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x833318` | **INDIRECT** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4), (ram, 0xc9af8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x833318` | **INDIRECT** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4), (ram, 0xc9c080, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x833318` | **INDIRECT** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4), (ram, 0xc9c088, 4), (ram, 0xc9c088, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x833318` | **INDIRECT** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4), (ram, 0xc9c1a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x833318` | **INDIRECT** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4), (ram, 0xc9c1b0, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x833318` | **INDIRECT** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4), (ram, 0xc9c1b4, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x833318` | **INDIRECT** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x833318` | **MULTIEQUAL** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4), (ram, 0xc9c1b8, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x833318` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x833318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x833318` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x833318` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x833324` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x833324` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 367 | `0x833324` | **COPY** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4)` | Direct copy/assignment of a value |
| 368 | `0x833324` | **COPY** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4)` | Direct copy/assignment of a value |
| 369 | `0x833324` | **COPY** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4)` | Direct copy/assignment of a value |
| 370 | `0x833324` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4)` | Direct copy/assignment of a value |
| 371 | `0x833324` | **COPY** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4)` | Direct copy/assignment of a value |
| 372 | `0x833324` | **COPY** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4)` | Direct copy/assignment of a value |
| 373 | `0x833324` | **COPY** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4)` | Direct copy/assignment of a value |
| 374 | `0x833324` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x833333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 376 | `0x833333` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 377 | `0x833333` | **COPY** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4)` | Direct copy/assignment of a value |
| 378 | `0x833333` | **COPY** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4)` | Direct copy/assignment of a value |
| 379 | `0x833333` | **COPY** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4)` | Direct copy/assignment of a value |
| 380 | `0x833333` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4)` | Direct copy/assignment of a value |
| 381 | `0x833333` | **COPY** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4)` | Direct copy/assignment of a value |
| 382 | `0x833333` | **COPY** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4)` | Direct copy/assignment of a value |
| 383 | `0x833333` | **COPY** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4)` | Direct copy/assignment of a value |
| 384 | `0x833333` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 385 | `0x833333` | **COPY** | `(ram, 0xc9af8c, 4)` | `(ram, 0xc9af8c, 4)` | Direct copy/assignment of a value |
| 386 | `0x833333` | **COPY** | `(ram, 0xc9c080, 4)` | `(ram, 0xc9c080, 4)` | Direct copy/assignment of a value |
| 387 | `0x833333` | **COPY** | `(ram, 0xc9c088, 4)` | `(ram, 0xc9c088, 4)` | Direct copy/assignment of a value |
| 388 | `0x833333` | **COPY** | `(ram, 0xc9c1a4, 4)` | `(ram, 0xc9c1a4, 4)` | Direct copy/assignment of a value |
| 389 | `0x833333` | **COPY** | `(ram, 0xc9c1b0, 4)` | `(ram, 0xc9c1b0, 4)` | Direct copy/assignment of a value |
| 390 | `0x833333` | **COPY** | `(ram, 0xc9c1b4, 4)` | `(ram, 0xc9c1b4, 4)` | Direct copy/assignment of a value |
| 391 | `0x833333` | **COPY** | `(ram, 0xc9c1b8, 4)` | `(ram, 0xc9c1b8, 4)` | Direct copy/assignment of a value |
| 392 | `0x833333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |