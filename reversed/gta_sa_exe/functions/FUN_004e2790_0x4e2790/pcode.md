# P-code Listing: `FUN_004e2790`

> **Function:** `FUN_004e2790` | **Entry:** `0x4e2790` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef5d0` | `0x4ef5d0` | — | [method.md](../FUN_004ef5d0_0x4ef5d0/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2798` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4e2798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e2798` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e27a7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef5d0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 4 | `0x4e27a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e27a7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4e27ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4e27af` | **CBRANCH** | `` | `(ram, 0x4e2887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e27be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 9 | `0x4e27be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e27be` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4e27c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4e27c5` | **CBRANCH** | `` | `(ram, 0x4e27ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e27cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 14 | `0x4e27cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e27cc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4e27d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4e27d3` | **CBRANCH** | `` | `(ram, 0x4e2893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4e27e2` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 19 | `0x4e27e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e27e2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4e27ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x4e27ea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e27ea` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4e27f3` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x4, 4)` | Integer addition |
| 25 | `0x4e27f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x4e27f3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4e27f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e27f7` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 29 | `0x4e27f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x4e27f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4e27fd` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x4e27fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4e27fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4e2800` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4e2806` | **INT2FLOAT** | `(unique, 0x10000063, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 36 | `0x4e280a` | **FLOAT_SUB** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000063, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x4e2814` | **CBRANCH** | `` | `(ram, 0x4e281b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4e2816` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x4e2816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4e2819` | **BRANCH** | `` | `(ram, 0x4e281e, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4e281b` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x4e281b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4e281e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x4e283a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x4e2843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4e2843` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x4e2846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4e2846` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4e284f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 50 | `0x4e2859` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x3, 4), (re...` | Direct function call |
| 51 | `0x4e2859` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e2859` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4e285e` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 54 | `0x4e285e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x4e285e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e2867` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 57 | `0x4e2867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f40000...` | Store value to memory address |
| 58 | `0x4e2867` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e2867` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e2867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4e286e` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 62 | `0x4e286e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x84, 2)` | Store value to memory address |
| 63 | `0x4e286e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e286e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e286e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4e2874` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x4e2874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 68 | `0x4e2874` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e2874` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e2874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4e2877` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 72 | `0x4e2877` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e2877` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x4e2882` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 75 | `0x4e2882` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e2882` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x4e2887` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4e2887` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x4e288d` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 80 | `0x4e288d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 81 | `0x4e288d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e288d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e288d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4e2893` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 85 | `0x4e2893` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4e2896` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 87 | `0x4e2896` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 88 | `0x4e2896` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 89 | `0x4e2896` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 90 | `0x4e2896` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 91 | `0x4e2896` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |