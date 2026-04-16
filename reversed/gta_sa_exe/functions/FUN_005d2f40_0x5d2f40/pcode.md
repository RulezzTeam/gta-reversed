# P-code Listing: `FUN_005d2f40`

> **Function:** `FUN_005d2f40` | **Entry:** `0x5d2f40` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572670` | `0x572670` | — | [method.md](../FUN_00572670_0x572670/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2f41` | **CALL** | `` | `(ram, 0x572670, 8)` | Direct function call |
| 1 | `0x5d2f41` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d2f41` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d2f41` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5d2f4d` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000d7, 4), (const, 0x4, 4)` | Direct function call |
| 5 | `0x5d2f4d` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d2f4d` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d2f4d` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d2f4d` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xba6718, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d2f59` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000cf, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x5d2f59` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d2f59` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d2f59` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d2f59` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0xba3794, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5d2f65` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000bf, 4), (const, 0x2, 4)` | Direct function call |
| 15 | `0x5d2f65` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d2f65` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d2f65` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d2f65` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0xba1de8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d2f71` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000b7, 4), (const, 0x2, 4)` | Direct function call |
| 20 | `0x5d2f71` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d2f71` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d2f71` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d2f71` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0xba1900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x5d2f76` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5d2f82` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x5d2f82` | **CBRANCH** | `` | `(ram, 0x5d2fa4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5d2f84` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5d2f84` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d2f84` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5d2f84` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d2f84` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5d2f8a` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x5d2f8a` | **INT_MULT** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x5d2f8a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5d2f92` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x0, 4), (const, 0x20, 4)` | Direct function call |
| 36 | `0x5d2f92` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d2f92` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d2f92` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5d2f9a` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 40 | `0x5d2f9b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xba3794, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 41 | `0x5d2fa2` | **CBRANCH** | `` | `(ram, 0x5d2f84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5d2fa4` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 43 | `0x5d2fa4` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d2fa4` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d2fa4` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5d2fad` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba1de8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 47 | `0x5d2fad` | **CBRANCH** | `` | `(ram, 0x5d2fd1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5d2fb0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5d2fb0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d2fb0` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d2fb0` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d2fb0` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x5d2fb3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x5d2fb6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000c3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d2fb6` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x5d2fbf` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x4, 4), (const, 0x11, 4)` | Direct function call |
| 57 | `0x5d2fbf` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5d2fbf` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5d2fbf` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5d2fc7` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 61 | `0x5d2fc8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xba1de8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 62 | `0x5d2fcf` | **CBRANCH** | `` | `(ram, 0x5d2fb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5d2fd1` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 64 | `0x5d2fd1` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5d2fd1` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d2fd1` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x5d2fda` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba1900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 68 | `0x5d2fda` | **CBRANCH** | `` | `(ram, 0x5d3001, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5d2fe0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x5d2fe0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5d2fe0` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5d2fe0` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5d2fe0` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5d2fe6` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0xba1908, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d2fe6` | **INT_MULT** | `(unique, 0x100000e3, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 76 | `0x5d2fe6` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5d2fef` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 78 | `0x5d2fef` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d2fef` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d2fef` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x5d2ff7` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 82 | `0x5d2ff8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xba1900, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 83 | `0x5d2fff` | **CBRANCH** | `` | `(ram, 0x5d2fe0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5d3001` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5d3001` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5d3001` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x5d3008` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000cb, 4), (const, 0x64...` | Direct function call |
| 88 | `0x5d3008` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d3008` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d3008` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d3008` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0xba3730, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5d3014` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000c7, 4), (const, 0x4, 4)` | Direct function call |
| 93 | `0x5d3014` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d3014` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d3014` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d3014` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0xba372c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x5d301c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5d301f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 99 | `0x5d301f` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 100 | `0x5d301f` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |
| 101 | `0x5d301f` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |