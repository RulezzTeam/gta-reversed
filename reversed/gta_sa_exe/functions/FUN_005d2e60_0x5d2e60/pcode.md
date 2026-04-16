# P-code Listing: `FUN_005d2e60`

> **Function:** `FUN_005d2e60` | **Entry:** `0x5d2e60` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2e68` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000ce, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d2e68` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d2e68` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d2e68` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d2e68` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xba6718, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5d2e74` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000c6, 4), (const, 0x2, 4)` | Direct function call |
| 6 | `0x5d2e74` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d2e74` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d2e74` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d2e74` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xba3794, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5d2e80` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000b6, 4), (const, 0x2, 4)` | Direct function call |
| 11 | `0x5d2e80` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d2e80` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d2e80` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d2e80` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xba1de8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5d2e8c` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000ae, 4), (const, 0x2, 4)` | Direct function call |
| 16 | `0x5d2e8c` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d2e8c` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d2e8c` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d2e8c` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xba1900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d2e91` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5d2e9d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x5d2e9d` | **CBRANCH** | `` | `(ram, 0x5d2ec0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d2ea0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5d2ea0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5d2ea0` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5d2ea0` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5d2ea0` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5d2ea6` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d2ea6` | **INT_MULT** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0x5d2ea6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5d2eae` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x0, 4), (const, 0x20, 4)` | Direct function call |
| 32 | `0x5d2eae` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d2eae` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d2eae` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5d2eb6` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 36 | `0x5d2eb7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xba3794, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 37 | `0x5d2ebe` | **CBRANCH** | `` | `(ram, 0x5d2ea0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5d2ec0` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 39 | `0x5d2ec0` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5d2ec0` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d2ec0` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5d2ec9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba1de8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 43 | `0x5d2ec9` | **CBRANCH** | `` | `(ram, 0x5d2ef1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5d2ed0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x5d2ed0` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d2ed0` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5d2ed0` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5d2ed0` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x5d2ed3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x5d2ed6` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000ba, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d2ed6` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5d2edf` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x4, 4), (const, 0x11, 4)` | Direct function call |
| 53 | `0x5d2edf` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5d2edf` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d2edf` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5d2ee7` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 57 | `0x5d2ee8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xba1de8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 58 | `0x5d2eef` | **CBRANCH** | `` | `(ram, 0x5d2ed0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5d2ef1` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 60 | `0x5d2ef1` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d2ef1` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d2ef1` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x5d2efa` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba1900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 64 | `0x5d2efa` | **CBRANCH** | `` | `(ram, 0x5d2f21, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5d2f00` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x5d2f00` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5d2f00` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5d2f00` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5d2f00` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5d2f06` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xba1908, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d2f06` | **INT_MULT** | `(unique, 0x100000da, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 72 | `0x5d2f06` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5d2f0f` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x8, 4), (const, 0x20, 4)` | Direct function call |
| 74 | `0x5d2f0f` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d2f0f` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d2f0f` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x5d2f17` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 78 | `0x5d2f18` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (ram, 0xba1900, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x5d2f1f` | **CBRANCH** | `` | `(ram, 0x5d2f00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5d2f21` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d2f21` | **MULTIEQUAL** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (ram, 0xba1de8, 2)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d2f21` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5d2f28` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000c2, 4), (const, 0x64...` | Direct function call |
| 84 | `0x5d2f28` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d2f28` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d2f28` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d2f28` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xba3730, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5d2f34` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000be, 4), (const, 0x4, 4)` | Direct function call |
| 89 | `0x5d2f34` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d2f34` | **INDIRECT** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d2f34` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d2f34` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xba372c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5d2f3c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5d2f3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x5d2f3f` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 96 | `0x5d2f3f` | **COPY** | `(ram, 0xba1de8, 2)` | `(ram, 0xba1de8, 2)` | Direct copy/assignment of a value |
| 97 | `0x5d2f3f` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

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