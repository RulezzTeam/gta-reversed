# P-code Listing: `thunk_FUN_01569c50`

> **Function:** `thunk_FUN_01569c50` | **Entry:** `0x49aa00` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_00499a80` | `0x499a80` | — | [method.md](../FUN_00499a80_0x499a80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569c5f` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x1569c64` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xa957fc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x1569c67` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 3 | `0x1569c68` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x1569c6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 5 | `0x1569c6f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1569c74` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (ram, 0xa957fc, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x1569c77` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 8 | `0x1569c78` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x1569c7b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1569c7d` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0x1000005b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x1569c7d` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1569c80` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x1569c80` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1569c83` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Produce signed borrow flag from subtraction |
| | | | | | |
| 15 | `0x1569c85` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 16 | `0x1569c85` | **CBRANCH** | `` | `(ram, 0x1569cc3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1569c89` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Left bit shift |
| 18 | `0x1569c89` | **INT_LEFT** | `(unique, 0x4e200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Left bit shift |
| 19 | `0x1569c89` | **INT_SLESS** | `(unique, 0x4e400, 1)` | `(unique, 0x4e200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x1569c89` | **INT_SLESS** | `(unique, 0x49f00, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x1569c89` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x1569c89` | **INT_AND** | `(unique, 0x4aa00, 4)` | `(register, 0x1c, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0x1569c89` | **POPCOUNT** | `(unique, 0x4ab00, 1)` | `(unique, 0x4aa00, 4)` | Count the number of set (1) bits (population co... |
| 24 | `0x1569c89` | **INT_AND** | `(unique, 0x4ac00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x1569c89` | **INT_EQUAL** | `(unique, 0x4ae00, 1)` | `(unique, 0x4ac00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x1569c89` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1569c8d` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x1569c8d` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 30 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x1569c8d` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 32 | `0x1569c8d` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 33 | `0x1569c8d` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x1569c8d` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 36 | `0x1569c8d` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 37 | `0x1569c8d` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x1569c8d` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 40 | `0x1569c8d` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 41 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x1569c8d` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 43 | `0x1569c8d` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 44 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x4a500, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x1569c8d` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 46 | `0x1569c8d` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 47 | `0x1569c8d` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x1569c8d` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 50 | `0x1569c8d` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 51 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x4ae00, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x1569c8d` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x1569c8d` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 54 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x4e400, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x1569c8d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 56 | `0x1569c8d` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x1569c8d` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 59 | `0x1569c8d` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 60 | `0x1569c8d` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x1569c8d` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 63 | `0x1569c8d` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 64 | `0x1569c8d` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x1569c8d` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 67 | `0x1569c8d` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 68 | `0x1569c8d` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x1569c8d` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x1569c8d` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 71 | `0x1569c8d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 72 | `0x1569c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1569c9c` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x10000053, 4), (register, 0...` | Direct function call |
| 74 | `0x1569c9c` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1569c9c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1569c9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x280, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1569c9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1569c9c` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x155ffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x1569ca2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1569ca2` | **MULTIEQUAL** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (ram, 0xa957fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1569ca2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1569ca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x1569ca4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1569ca9, 4)` | Direct copy/assignment of a value |
| 84 | `0x1569ca4` | **CALL** | `` | `(ram, 0x499a80, 8)` | Direct function call |
| 85 | `0x1569ca4` | **INDIRECT** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1569ca4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1569ca4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1569ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1569cab` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (ram, 0xa957fc, 4)` | Integer multiplication |
| | | | | | |
| 90 | `0x1569cb2` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 91 | `0x1569cb3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x1569cb6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 93 | `0x1569cb8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x1569cb9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 95 | `0x1569cb9` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x1569cc1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 97 | `0x1569cc1` | **CBRANCH** | `` | `(ram, 0x1569ca2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1569cc3` | **MULTIEQUAL** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4), (ram, 0xa957fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1569cc3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x1569cc6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 101 | `0x1569cc6` | **COPY** | `(ram, 0xa957fc, 4)` | `(ram, 0xa957fc, 4)` | Direct copy/assignment of a value |
| 102 | `0x1569cc6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |