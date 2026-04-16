# P-code Listing: `thunk_FUN_01563e90`

> **Function:** `thunk_FUN_01563e90` | **Entry:** `0x4423c0` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1563e97` | **CBRANCH** | `` | `(ram, 0x1563eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1563ea4` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 3 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1563ea4` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1563ea4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1563eb5` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f000000, 4), (const, 0x1, 4)` | Direct function call |
| 13 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1563eb5` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1563eb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (ram, 0x96a894, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (ram, 0x96a898, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (ram, 0x96a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (ram, 0x96a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (ram, 0x96a8d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (ram, 0x96a8d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (ram, 0x96a8dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1563eba` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x1563ebc` | **COPY** | `(ram, 0x96a8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1563ec6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1563ec6` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1563ec6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1563ecb` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Integer addition |
| 42 | `0x1563ecb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x1563ecb` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 44 | `0x1563ecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 45 | `0x1563ecb` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1563ecb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1563ecb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1563ee1` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x1563ee3` | **COPY** | `(ram, 0x96a8d4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1563eed` | **COPY** | `(ram, 0x96a8a4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1563ef7` | **COPY** | `(ram, 0x96a8d8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1563f03` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x1563f03` | **INT_2COMP** | `(unique, 0x10000040, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 54 | `0x1563f05` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x1563f08` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x1563f09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x1563f0b` | **COPY** | `(ram, 0x96a8a0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1563f14` | **COPY** | `(ram, 0x96a8dc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x1563f19` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1563f1f` | **COPY** | `(ram, 0x96a898, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1563f25` | **CBRANCH** | `` | `(ram, 0x1563f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x1563f2c` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x1000004e, 4)` | Direct function call |
| 63 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(register, 0x0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1563f2c` | **INDIRECT** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1563f2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1563f2c` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x96a898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1563f35` | **COPY** | `(ram, 0x96a894, 1)` | `(stack, 0x1c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x1563f3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x1563f3a` | **COPY** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1)` | Direct copy/assignment of a value |
| 76 | `0x1563f3a` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 77 | `0x1563f3a` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4)` | Direct copy/assignment of a value |
| 78 | `0x1563f3a` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x1563f3a` | **COPY** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4)` | Direct copy/assignment of a value |
| 80 | `0x1563f3a` | **COPY** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4)` | Direct copy/assignment of a value |
| 81 | `0x1563f3a` | **COPY** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4)` | Direct copy/assignment of a value |
| 82 | `0x1563f3a` | **COPY** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4)` | Direct copy/assignment of a value |
| 83 | `0x1563f3a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1563f3f` | **COPY** | `(ram, 0x96a894, 1)` | `(stack, 0x1c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1563f45` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x1563f45` | **COPY** | `(ram, 0x96a894, 1)` | `(ram, 0x96a894, 1)` | Direct copy/assignment of a value |
| 87 | `0x1563f45` | **COPY** | `(ram, 0x96a898, 4)` | `(ram, 0x96a898, 4)` | Direct copy/assignment of a value |
| 88 | `0x1563f45` | **COPY** | `(ram, 0x96a89c, 4)` | `(ram, 0x96a89c, 4)` | Direct copy/assignment of a value |
| 89 | `0x1563f45` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 90 | `0x1563f45` | **COPY** | `(ram, 0x96a8a4, 4)` | `(ram, 0x96a8a4, 4)` | Direct copy/assignment of a value |
| 91 | `0x1563f45` | **COPY** | `(ram, 0x96a8d4, 4)` | `(ram, 0x96a8d4, 4)` | Direct copy/assignment of a value |
| 92 | `0x1563f45` | **COPY** | `(ram, 0x96a8d8, 4)` | `(ram, 0x96a8d8, 4)` | Direct copy/assignment of a value |
| 93 | `0x1563f45` | **COPY** | `(ram, 0x96a8dc, 4)` | `(ram, 0x96a8dc, 4)` | Direct copy/assignment of a value |
| 94 | `0x1563f45` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |