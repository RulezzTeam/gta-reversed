# P-code Listing: `FUN_004faa80`

> **Function:** `FUN_004faa80` | **Entry:** `0x4faa80` | **Total ops:** 273

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short | short | — |
| char | char | — |
| float10 | float10 | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4faa86` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x4faa86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4faa86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x4faa86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4faa96` | **CBRANCH** | `` | `(ram, 0x4faabb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4faa9a` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x4faa9a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4faa9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4faaa2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x4faaa2` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4faaa2` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4faaa2` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4faaaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4faaae` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 14 | `0x4faaae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 15 | `0x4faaae` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4faaae` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4faaae` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4faaae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4faab5` | **CBRANCH** | `` | `(ram, 0x4fad30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4faabb` | **MULTIEQUAL** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (ram, 0x8cbf68, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4faabb` | **MULTIEQUAL** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (ram, 0x8cbf6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4faabb` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4faabd` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 24 | `0x4faabd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4faabd` | **INT_ZEXT** | `(unique, 0x100001f8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4faabd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| 27 | `0x4faabd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4faac6` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 29 | `0x4faac6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x4faac6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4faad4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2)` | Direct function call |
| 32 | `0x4faad4` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4faad4` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4faad4` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4faad4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4faad9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4faadb` | **CBRANCH** | `` | `(ram, 0x4fab37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4faadd` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 39 | `0x4faadd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x4faadd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4faae4` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 42 | `0x4faae8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 43 | `0x4faaeb` | **CBRANCH** | `` | `(ram, 0x4fab10, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4faaf1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 45 | `0x4faaf1` | **CBRANCH** | `` | `(ram, 0x4fab10, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4faaf3` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x4faaf6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x4faaf6` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4faaf6` | **INT_MULT** | `(unique, 0x100001ce, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 50 | `0x4faaf6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4faafe` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 52 | `0x4faafe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x4faafe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 54 | `0x4faafe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4fab0a` | **CBRANCH** | `` | `(ram, 0x4fad30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4fab12` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 57 | `0x4fab12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x4fab12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4fab1a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 60 | `0x4fab1a` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4fab1a` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4fab1a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4fab22` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 64 | `0x4fab22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 65 | `0x4fab22` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fab22` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fab22` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4fab22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4fab29` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 70 | `0x4fab29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x4fab29` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fab29` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fab29` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fab29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4fab34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x4fab34` | **COPY** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4)` | Direct copy/assignment of a value |
| 77 | `0x4fab34` | **COPY** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4)` | Direct copy/assignment of a value |
| 78 | `0x4fab34` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4fab37` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 80 | `0x4fab37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x4fab37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4fab3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x4fab40` | **CBRANCH** | `` | `(ram, 0x4fab5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4fab42` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4fab44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4fab44` | **MULTIEQUAL** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (ram, 0x8cbf68, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4fab44` | **MULTIEQUAL** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (ram, 0x8cbf6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4fab44` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x4fab47` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 90 | `0x4fab47` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4fab47` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4fab47` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4fab4c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x4fab4d` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 95 | `0x4fab51` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 96 | `0x4fab51` | **CBRANCH** | `` | `(ram, 0x4fab44, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4fab58` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 98 | `0x4fab58` | **COPY** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4)` | Direct copy/assignment of a value |
| 99 | `0x4fab58` | **COPY** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4)` | Direct copy/assignment of a value |
| 100 | `0x4fab58` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4fab5f` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (const, 0x10, 4)` | Integer addition |
| 102 | `0x4fab5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4fab5f` | **CAST** | `(unique, 0x10000218, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 104 | `0x4fab5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4fab62` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x17200, 4), (const, 0x84c, 4)` | Integer addition |
| 106 | `0x4fab62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x4fab62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4fab6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b990, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4fab6f` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (const, 0x4091745d, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x4fab79` | **CBRANCH** | `` | `(ram, 0x4fab8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x4fab7b` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 112 | `0x4fab7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x4fab7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4fab81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x4fab83` | **CBRANCH** | `` | `(ram, 0x4fab8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4fab88` | **CALL** | `` | `(ram, 0x4f5080, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 117 | `0x4fab88` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fab88` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4fab88` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4fab88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x4fab8d` | **BRANCH** | `` | `(ram, 0x4fab9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x4fab8f` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (const, 0x20, 4)` | Integer addition |
| 123 | `0x4fab8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 124 | `0x4fab8f` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4fab8f` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4fab8f` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4fab8f` | **CAST** | `(unique, 0x10000228, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 128 | `0x4fab8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4fab95` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (const, 0x22, 4)` | Integer addition |
| 130 | `0x4fab95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 131 | `0x4fab95` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4fab95` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4fab95` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4fab95` | **CAST** | `(unique, 0x10000230, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 135 | `0x4fab95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4fab9b` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (const, 0x20, 4)` | Integer addition |
| 137 | `0x4fab9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4fab9b` | **MULTIEQUAL** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (ram, 0x8cbf68, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4fab9b` | **MULTIEQUAL** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (ram, 0x8cbf6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4fab9b` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4fab9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4fab9b` | **CAST** | `(unique, 0x10000238, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 143 | `0x4fab9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4faba0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 145 | `0x4faba0` | **CBRANCH** | `` | `(ram, 0x4fabaa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4faba2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x4fabaa` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x22, 4)` | Integer addition |
| 148 | `0x4fabaa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4fabaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4fabaa` | **CAST** | `(unique, 0x10000240, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 151 | `0x4fabaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4fabaf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 153 | `0x4fabaf` | **CBRANCH** | `` | `(ram, 0x4fabb9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4fabb1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x4fabb9` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x4fabb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x4fabb9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4fabb9` | **CAST** | `(unique, 0x10000248, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 159 | `0x4fabb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4fabbc` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 161 | `0x4fabbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x4fabbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4fabbf` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 164 | `0x4fabbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4fabbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4fabc2` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 167 | `0x4fabc2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4fabc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 169 | `0x4fabc5` | **FLOAT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x4fabc7` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x4fabcd` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 172 | `0x4fabcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x4fabcd` | **FLOAT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 174 | `0x4fabcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4fabd0` | **FLOAT_SUB** | `(unique, 0x1000019e, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000019a, 4)` | Floating-point subtraction |
| | | | | | |
| 176 | `0x4fabd6` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x4fabdc` | **FLOAT_DIV** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (ram, 0x8cbf6c, 4)` | Floating-point division |
| | | | | | |
| 178 | `0x4fabe2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100001a6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 179 | `0x4fabed` | **CBRANCH** | `` | `(ram, 0x4fabf5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4fabf7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x4fabff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100001a6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x4fac0b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000063, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 183 | `0x4fac0e` | **CBRANCH** | `` | `(ram, 0x4facd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4fac14` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 185 | `0x4fac14` | **COPY** | `(unique, 0x100001e0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x4fac1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x4fac20` | **FLOAT_SUB** | `(unique, 0x10000087, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x4fac26` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x4fac2c` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x4fac34` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008f, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 191 | `0x4fac37` | **CBRANCH** | `` | `(ram, 0x4fac41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x4fac3b` | **COPY** | `(unique, 0x10000097, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x4fac41` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x4fac4a` | **CALL** | `(unique, 0x10000260, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000093, 4)` | Direct function call |
| 195 | `0x4fac4a` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4fac4a` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4fac4a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fac4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fac4a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000260, 10)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4fac4f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 201 | `0x4fac4f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x4fac58` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbf68, 4)` | P-code operation |
| 203 | `0x4fac58` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 204 | `0x4fac5e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 205 | `0x4fac66` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000093, 4), (const, 0x3e4ccccc, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x4fac70` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x4fac76` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000bb, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x4fac78` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c3, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x4fac7c` | **FLOAT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000cb, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x4fac86` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 211 | `0x4fac86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x4fac86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4fac8c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x4fac97` | **CBRANCH** | `` | `(ram, 0x4faca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4fac9d` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 216 | `0x4fac9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 217 | `0x4fac9d` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fac9d` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fac9d` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fac9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4faca3` | **MULTIEQUAL** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (ram, 0x8cbf68, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4faca3` | **MULTIEQUAL** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (ram, 0x8cbf6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4faca3` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x4faca7` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 225 | `0x4faca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x4faca7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cf, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 227 | `0x4faca7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x4facad` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 229 | `0x4facad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x4facad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x4facb8` | **CBRANCH** | `` | `(ram, 0x4facf3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4facba` | **FLOAT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x4facc4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000103, 4), (unique, 0x100000cf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 234 | `0x4faccb` | **CBRANCH** | `` | `(ram, 0x4fad06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4facd7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000063, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 236 | `0x4face2` | **CBRANCH** | `` | `(ram, 0x4fac1c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4face2` | **COPY** | `(unique, 0x100001e4, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x4face8` | **COPY** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x4facee` | **BRANCH** | `` | `(ram, 0x4fac2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x4facf3` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x4fad01` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cf, 4), (unique, 0x100000ff, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 242 | `0x4fad04` | **CBRANCH** | `` | `(ram, 0x4faccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4fad06` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x4fad08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001dc, 4), (unique, 0x10000103, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x4fad12` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 246 | `0x4fad12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 247 | `0x4fad12` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fad12` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fad12` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fad12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4fad1a` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 252 | `0x4fad1a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x4fad1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x4fad2a` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| 255 | `0x4fad2a` | **INDIRECT** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fad2a` | **INDIRECT** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4fad2a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x4fad30` | **COPY** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4)` | Direct copy/assignment of a value |
| 259 | `0x4fad30` | **COPY** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4)` | Direct copy/assignment of a value |
| 260 | `0x4fad30` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x4fad34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 262 | `0x4fad34` | **COPY** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4)` | Direct copy/assignment of a value |
| 263 | `0x4fad34` | **COPY** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4)` | Direct copy/assignment of a value |
| 264 | `0x4fad34` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 265 | `0x4fad34` | **COPY** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4)` | Direct copy/assignment of a value |
| 266 | `0x4fad34` | **COPY** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4)` | Direct copy/assignment of a value |
| 267 | `0x4fad34` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 268 | `0x4fad34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 269 | `0x4fad34` | **COPY** | `(ram, 0x8cbf68, 4)` | `(ram, 0x8cbf68, 4)` | Direct copy/assignment of a value |
| 270 | `0x4fad34` | **COPY** | `(ram, 0x8cbf6c, 4)` | `(ram, 0x8cbf6c, 4)` | Direct copy/assignment of a value |
| 271 | `0x4fad34` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 272 | `0x4fad34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |