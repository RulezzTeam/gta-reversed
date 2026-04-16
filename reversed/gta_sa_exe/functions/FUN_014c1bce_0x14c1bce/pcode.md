# P-code Listing: `FUN_014c1bce`

> **Function:** `FUN_014c1bce` | **Entry:** `0x14c1bce` | **Total ops:** 142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000606c, 4)` | — | — | Yes |
| `FUN_014c218c` | `0x14c218c` | — | [method.md](../FUN_014c218c_0x14c218c/method.md) | No |
| `_strlen` | `0x14c227c` | — | [method.md](../strlen_0x14c227c/method.md) | No |
| `_strncpy` | `0x14c3d0c` | — | [method.md](../strncpy_0x14c3d0c/method.md) | No |
| `FUN_014c219c` | `0x14c219c` | — | [method.md](../FUN_014c219c_0x14c219c/method.md) | No |
| `FUN_014c3c80` | `0x14c3c80` | — | [method.md](../FUN_014c3c80_0x14c3c80/method.md) | No |
| `?` | `(ram, 0x1000605c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10006094, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1bda` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c1bdc` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0x10007098, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x14c1bdc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c1be1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x14c1be1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 5 | `0x14c1be1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14c1be1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x14c1be3` | **CBRANCH** | `` | `(ram, 0x14c1bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14c1be5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x14c1be8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x14c1bee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000015e, 4), (const, 0x10007128, 4)` | Signed integer less-than (<) |
| 11 | `0x14c1bee` | **CBRANCH** | `` | `(ram, 0x14c1be1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x14c1bee` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14c1bf0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x14c1bf3` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x14c1bf6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x14c1bf6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000162, 4)` | Load value from memory address |
| 17 | `0x14c1bf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 18 | `0x14c1bf6` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0x10007098, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x14c1bf6` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14c1bfc` | **CBRANCH** | `` | `(ram, 0x14c1d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14c1c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a74, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x14c1c0a` | **CBRANCH** | `` | `(ram, 0x14c1cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14c1c10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x14c1c12` | **CBRANCH** | `` | `(ram, 0x14c1c21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14c1c14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009a78, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14c1c1b` | **CBRANCH** | `` | `(ram, 0x14c1cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14c1c21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x14c1c27` | **CBRANCH** | `` | `(ram, 0x14c1d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14c1c3b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000606c, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x14c1c3b` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c1c3b` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c1c3b` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c1c3b` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c1c3b` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x14c1c41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x14c1c43` | **CBRANCH** | `` | `(ram, 0x14c1c58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x14c1c51` | **CALL** | `` | `(ram, 0x14c218c, 8)` | Direct function call |
| 38 | `0x14c1c51` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c1c51` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14c1c51` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c1c51` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c1c51` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x14c1c58` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14c1c58` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14c1c58` | **MULTIEQUAL** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (ram, 0x10006094, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14c1c58` | **MULTIEQUAL** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (ram, 0x10009a74, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14c1c58` | **MULTIEQUAL** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (ram, 0x10009a78, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14c1c58` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x14c1c66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c227c, 8), (unique, 0x6800, 4)` | Direct function call |
| 50 | `0x14c1c66` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c1c66` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c1c66` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c1c66` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c1c66` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x14c1c6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x14c1c70` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 57 | `0x14c1c70` | **CBRANCH** | `` | `(ram, 0x14c1c9b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x14c1c72` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x14c1c79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c227c, 8), (unique, 0x6800, 4)` | Direct function call |
| 60 | `0x14c1c79` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1c79` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c1c79` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c1c79` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c1c79` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14c1c8b` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(register, 0x10, 4), (const, 0xfffffe1d, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x14c1c8b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000014e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x14c1c93` | **CALL** | `` | `(ram, 0x14c3d0c, 8), (register, 0x1c, 4), (const, 0x10006...` | Direct function call |
| 68 | `0x14c1c93` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c1c93` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c1c93` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c1c93` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c1c93` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x14c1c9b` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c1c9b` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c1c9b` | **MULTIEQUAL** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (ram, 0x10006094, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14c1c9b` | **MULTIEQUAL** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (ram, 0x10009a74, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c1c9b` | **MULTIEQUAL** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (ram, 0x10009a78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x14c1ca7` | **CALL** | `` | `(ram, 0x14c218c, 8)` | Direct function call |
| 79 | `0x14c1ca7` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14c1ca7` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14c1ca7` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c1ca7` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c1ca7` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x14c1cb4` | **CALL** | `` | `(ram, 0x14c219c, 8)` | Direct function call |
| 85 | `0x14c1cb4` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c1cb4` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c1cb4` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c1cb4` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c1cb4` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x14c1cc5` | **CALL** | `` | `(ram, 0x14c219c, 8)` | Direct function call |
| 91 | `0x14c1cc5` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c1cc5` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c1cc5` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c1cc5` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c1cc5` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x14c1cd7` | **CALL** | `` | `(ram, 0x14c219c, 8)` | Direct function call |
| 97 | `0x14c1cd7` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c1cd7` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c1cd7` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c1cd7` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c1cd7` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x14c1ce1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x14c1ced` | **CALL** | `` | `(ram, 0x14c3c80, 8), (unique, 0x6800, 4), (const, 0x10006...` | Direct function call |
| 104 | `0x14c1ced` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c1ced` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c1ced` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c1ced` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c1ced` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x14c1cf6` | **BRANCH** | `` | `(ram, 0x14c1d1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x14c1cfb` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x18, 4), (const, 0x1000709c, 4)` | Integer addition |
| 111 | `0x14c1cfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x14c1d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x14c1d06` | **CALL** | `` | `(ram, 0x14c227c, 8), (unique, 0x17200, 4)` | Direct function call |
| 114 | `0x14c1d06` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14c1d06` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c1d06` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c1d06` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c1d06` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x14c1d11` | **CALLIND** | `` | `(ram, 0x1000605c, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x14c1d11` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14c1d11` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14c1d11` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14c1d11` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14c1d11` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x14c1d18` | **CALLIND** | `` | `(ram, 0x10006094, 4)` | Indirect (virtual/computed) function call |
| 126 | `0x14c1d18` | **INDIRECT** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14c1d18` | **INDIRECT** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14c1d18` | **INDIRECT** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14c1d18` | **INDIRECT** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14c1d18` | **INDIRECT** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x14c1d1e` | **MULTIEQUAL** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4), (ram, 0x1000605c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x14c1d1e` | **MULTIEQUAL** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4), (ram, 0x1000606c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x14c1d1e` | **MULTIEQUAL** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4), (ram, 0x10006094, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x14c1d1e` | **MULTIEQUAL** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4), (ram, 0x10009a74, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14c1d1e` | **MULTIEQUAL** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4), (ram, 0x10009a78, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x14c1d20` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x14c1d20` | **COPY** | `(ram, 0x1000605c, 4)` | `(ram, 0x1000605c, 4)` | Direct copy/assignment of a value |
| 138 | `0x14c1d20` | **COPY** | `(ram, 0x1000606c, 4)` | `(ram, 0x1000606c, 4)` | Direct copy/assignment of a value |
| 139 | `0x14c1d20` | **COPY** | `(ram, 0x10006094, 4)` | `(ram, 0x10006094, 4)` | Direct copy/assignment of a value |
| 140 | `0x14c1d20` | **COPY** | `(ram, 0x10009a74, 4)` | `(ram, 0x10009a74, 4)` | Direct copy/assignment of a value |
| 141 | `0x14c1d20` | **COPY** | `(ram, 0x10009a78, 4)` | `(ram, 0x10009a78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |