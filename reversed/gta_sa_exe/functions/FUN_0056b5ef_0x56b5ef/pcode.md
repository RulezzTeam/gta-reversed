# P-code Listing: `FUN_0056b5ef`

> **Function:** `FUN_0056b5ef` | **Entry:** `0x56b5ef` | **Total ops:** 284

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00566ee0` | `0x566ee0` | — | [method.md](../FUN_00566ee0_0x566ee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| uint3 | uint3 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56b5ef` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000128, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x56b5ef` | **INT_RIGHT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000160, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x56b5ef` | **COPY** | `(unique, 0x10000134, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 3 | `0x56b5ef` | **COPY** | `(unique, 0x10000138, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 4 | `0x56b5ef` | **COPY** | `(unique, 0x1000013c, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 5 | `0x56b5ef` | **COPY** | `(unique, 0x10000140, 4)` | `(stack, 0x3c, 4)` | Direct copy/assignment of a value |
| 6 | `0x56b5ef` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x56b5f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x56b614` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x56b620` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x56b627` | **COPY** | `(stack, 0x8, 4)` | `(ram, 0xb7cd64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x56b62b` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x56b632` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x56b639` | **COPY** | `(ram, 0xb7cd64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x56b643` | **CBRANCH** | `` | `(ram, 0x56b662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x56b643` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x56b652` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x56b65a` | **CALL** | `` | `(ram, 0x566ee0, 8), (stack, 0x10, 4), (stack, 0x18, 4), (...` | Direct function call |
| 18 | `0x56b65a` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56b65a` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56b65a` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56b65a` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x1000015a, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x56b65a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x56b65a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x56b65a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x56b65a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x56b65a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x56b65a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x56b65a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x56b65a` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x56b65a` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x56b65a` | **INDIRECT** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x56b65a` | **INDIRECT** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x56b65a` | **INDIRECT** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x56b65a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x56b65a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x56b65a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x56b65a` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x56b65f` | **COPY** | `(unique, 0x1000015e, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x56b662` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x56b662` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x56b662` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000015a, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (stack, 0x30, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (stack, 0x34, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (stack, 0x38, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x56b662` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x56b662` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x1000015e, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x56b66c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000106, 4), (const, 0x10, 4)` | Left bit shift |
| 60 | `0x56b66c` | **INT_ZEXT** | `(unique, 0x10000106, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x56b671` | **CBRANCH** | `` | `(ram, 0x56b67c, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 62 | `0x56b671` | **FLOAT_LESS** | `(unique, 0x1000010a, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 63 | `0x56b671` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x10000164, 4)` | Direct copy/assignment of a value |
| 64 | `0x56b671` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x56b677` | **COPY** | `(ram, 0xb7cd64, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 66 | `0x56b677` | **COPY** | `(unique, 0x10000148, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x56b67c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x56b67c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000012c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x56b67c` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x56b67c` | **INT_RIGHT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000168, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x56b67c` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x56b680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x56b682` | **CBRANCH** | `` | `(ram, 0x56b6a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x56b691` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x56b699` | **CALL** | `` | `(ram, 0x566ee0, 8), (stack, 0x14, 4), (unique, 0x10000134...` | Direct function call |
| 76 | `0x56b699` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x56b699` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x56b699` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x56b699` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x56b699` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x56b699` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x56b699` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x56b699` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x56b699` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x56b699` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x56b699` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x56b699` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x56b699` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x56b699` | **INDIRECT** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x56b699` | **INDIRECT** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x56b699` | **INDIRECT** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x56b699` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x56b699` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x56b699` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x56b699` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x56b69e` | **COPY** | `(unique, 0x10000152, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x56b6a1` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x10000152, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x56b6a1` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x56b6a1` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x56b6a1` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (stack, 0x30, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (stack, 0x34, 1)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (stack, 0x38, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x56b6a1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x56b6a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x56b6a7` | **CBRANCH** | `` | `(ram, 0x56b6f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x56b6af` | **CBRANCH** | `` | `(ram, 0x56b6b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x56b6b1` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x56b6b8` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x56b6be` | **CBRANCH** | `` | `(ram, 0x56b6c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x56b6c0` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x56b6c7` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x56b6d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x56b6da` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 127 | `0x56b6df` | **CALL** | `` | `(ram, 0x566ee0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 128 | `0x56b6df` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x56b6df` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x56b6df` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x56b6df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x56b6df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x56b6df` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x56b6df` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x56b6df` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x56b6df` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x56b6df` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x56b6df` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x56b6df` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x56b6df` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x56b6df` | **INDIRECT** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x56b6df` | **INDIRECT** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x56b6df` | **INDIRECT** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x56b6df` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x56b6df` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x56b6df` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x56b6df` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x56b6e7` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x56b6ee` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x56b6ee` | **COPY** | `(unique, 0x10000150, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x56b6f5` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x10000150, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x56b6f5` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x56b6f5` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x56b6f5` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (stack, 0x30, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (stack, 0x34, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (stack, 0x38, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x56b6f5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x56b6f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x56b6fb` | **CBRANCH** | `` | `(ram, 0x56b720, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x56b70d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x56b713` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 175 | `0x56b718` | **CALL** | `` | `(ram, 0x566ee0, 8), (register, 0x4, 4), (unique, 0x100001...` | Direct function call |
| 176 | `0x56b718` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x56b718` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x56b718` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x56b718` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x56b718` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x56b718` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x56b718` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x56b718` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x56b718` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x56b718` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x56b718` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x56b718` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x56b718` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x56b718` | **INDIRECT** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x56b718` | **INDIRECT** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x56b718` | **INDIRECT** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x56b718` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x56b718` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x56b718` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x56b718` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x56b71d` | **COPY** | `(unique, 0x1000014e, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x56b720` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x1000014e, 2)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x56b720` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x56b720` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x56b720` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (stack, 0x30, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (stack, 0x34, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (stack, 0x38, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x56b720` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x56b724` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x56b726` | **CBRANCH** | `` | `(ram, 0x56b748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x56b735` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x56b73b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 221 | `0x56b740` | **CALL** | `` | `(ram, 0x566ee0, 8), (register, 0x4, 4), (unique, 0x100001...` | Direct function call |
| 222 | `0x56b740` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x56b740` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x56b740` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x56b740` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x56b740` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x56b740` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x56b740` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x56b740` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x56b740` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x56b740` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x56b740` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x56b740` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x56b740` | **INDIRECT** | `(stack, 0x2c, 1)` | `(stack, 0x2c, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x56b740` | **INDIRECT** | `(stack, 0x30, 1)` | `(stack, 0x30, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x56b740` | **INDIRECT** | `(stack, 0x34, 1)` | `(stack, 0x34, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x56b740` | **INDIRECT** | `(stack, 0x38, 1)` | `(stack, 0x38, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x56b740` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x56b740` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x56b740` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x56b740` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x56b745` | **COPY** | `(unique, 0x1000014c, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x56b748` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(register, 0x2, 2), (unique, 0x1000014c, 2)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x56b748` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x56b748` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x56b748` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x56b758` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x56b75d` | **COPY** | `(ram, 0xb7cd71, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x56b763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| 250 | `0x56b763` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(stack, 0x4, 4)` | Test whether floating-point value is NaN |
| 251 | `0x56b763` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 252 | `0x56b763` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 253 | `0x56b763` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 254 | `0x56b763` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 255 | `0x56b763` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x56b763` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 257 | `0x56b763` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x56b763` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 259 | `0x56b763` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 260 | `0x56b763` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x56b763` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 262 | `0x56b763` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 263 | `0x56b768` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 264 | `0x56b76e` | **CBRANCH** | `` | `(ram, 0x56b77c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x56b76e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 266 | `0x56b76e` | **INT_RIGHT** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 267 | `0x56b774` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (stack, 0x4, 4)` | Store value to memory address |
| 268 | `0x56b774` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x56b774` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(unique, 0x10000154, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56b774` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(unique, 0x10000155, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x56b774` | **COPY** | `(unique, 0x10000154, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| 272 | `0x56b774` | **COPY** | `(unique, 0x10000155, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x56b776` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 274 | `0x56b77b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 275 | `0x56b77b` | **COPY** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4)` | Direct copy/assignment of a value |
| 276 | `0x56b77b` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 277 | `0x56b77b` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x56b77c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000f9, 4), (const, 0x8, 4)` | Left bit shift |
| 279 | `0x56b77c` | **INT_ZEXT** | `(unique, 0x100000f9, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 280 | `0x56b781` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 281 | `0x56b781` | **COPY** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4)` | Direct copy/assignment of a value |
| 282 | `0x56b781` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 283 | `0x56b781` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |