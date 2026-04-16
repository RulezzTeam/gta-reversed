# P-code Listing: `FUN_007c2d95`

> **Function:** `FUN_007c2d95` | **Entry:** `0x7c2d95` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x7d, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[16] | undefined1[16 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2dab` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7c2dae` | **INT_AND** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (ram, 0x8de710, 4)` | Bitwise AND |
| 2 | `0x7c2dae` | **INT_AND** | `(register, 0x1244, 4)` | `(register, 0x1204, 4), (ram, 0x8de714, 4)` | Bitwise AND |
| 3 | `0x7c2dae` | **INT_AND** | `(register, 0x1248, 4)` | `(register, 0x1208, 4), (ram, 0x8de718, 4)` | Bitwise AND |
| 4 | `0x7c2dae` | **INT_AND** | `(register, 0x124c, 4)` | `(register, 0x120c, 4), (ram, 0x8de71c, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7c2dc4` | **FLOAT_LESSEQUAL** | `(unique, 0xce400, 1)` | `(unique, 0x10000104, 4), (ram, 0x8de6f0, 4)` | Floating-point less-than-or-equal |
| 6 | `0x7c2dc4` | **INT_ZEXT** | `(unique, 0xce500, 4)` | `(unique, 0xce400, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7c2dc4` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xce500, 4)` | Two's complement negation (unary minus) |
| 8 | `0x7c2dc4` | **FLOAT_LESSEQUAL** | `(unique, 0xce700, 1)` | `(unique, 0x10000108, 4), (ram, 0x8de6f4, 4)` | Floating-point less-than-or-equal |
| 9 | `0x7c2dc4` | **INT_ZEXT** | `(unique, 0xce800, 4)` | `(unique, 0xce700, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7c2dc4` | **INT_2COMP** | `(register, 0x1184, 4)` | `(unique, 0xce800, 4)` | Two's complement negation (unary minus) |
| 11 | `0x7c2dc4` | **FLOAT_LESSEQUAL** | `(unique, 0xcea00, 1)` | `(unique, 0x1000010c, 4), (ram, 0x8de6f8, 4)` | Floating-point less-than-or-equal |
| 12 | `0x7c2dc4` | **INT_ZEXT** | `(unique, 0xceb00, 4)` | `(unique, 0xcea00, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7c2dc4` | **INT_2COMP** | `(register, 0x1188, 4)` | `(unique, 0xceb00, 4)` | Two's complement negation (unary minus) |
| 14 | `0x7c2dc4` | **FLOAT_LESSEQUAL** | `(unique, 0xced00, 1)` | `(unique, 0x10000110, 4), (ram, 0x8de6fc, 4)` | Floating-point less-than-or-equal |
| 15 | `0x7c2dc4` | **INT_ZEXT** | `(unique, 0xcee00, 4)` | `(unique, 0xced00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7c2dc4` | **INT_2COMP** | `(register, 0x118c, 4)` | `(unique, 0xcee00, 4)` | Two's complement negation (unary minus) |
| 17 | `0x7c2dc4` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| 18 | `0x7c2dc4` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x1244, 4)` | Type cast without changing bit representation |
| 19 | `0x7c2dc4` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x1248, 4)` | Type cast without changing bit representation |
| 20 | `0x7c2dc4` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x124c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7c2dd3` | **CALLOTHER** | `(register, 0x0, 4)` | `(const, 0x7d, 4), (register, 0x8, 4), (unique, 0x1000002c...` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x7c2dd3` | **PIECE** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000030, 4), (unique, 0x1000002c, 4)` | Concatenate two values into a larger one |
| 23 | `0x7c2dd3` | **PIECE** | `(unique, 0x1000002c, 12)` | `(unique, 0x10000034, 4), (unique, 0x1000002c, 8)` | Concatenate two values into a larger one |
| 24 | `0x7c2dd3` | **PIECE** | `(unique, 0x1000002c, 16)` | `(unique, 0x10000038, 4), (unique, 0x1000002c, 12)` | Concatenate two values into a larger one |
| 25 | `0x7c2dd3` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x118c, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c2dd3` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x1188, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c2dd3` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x1184, 4)` | Direct copy/assignment of a value |
| 28 | `0x7c2dd3` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x1180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7c2ddd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7c2de0` | **CBRANCH** | `` | `(ram, 0x7c2e11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7c2e27` | **FLOAT_LESSEQUAL** | `(unique, 0xce400, 1)` | `(unique, 0x10000114, 4), (ram, 0x8de6b0, 4)` | Floating-point less-than-or-equal |
| 32 | `0x7c2e27` | **INT_ZEXT** | `(unique, 0xce500, 4)` | `(unique, 0xce400, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7c2e27` | **INT_2COMP** | `(register, 0x1180, 4)` | `(unique, 0xce500, 4)` | Two's complement negation (unary minus) |
| 34 | `0x7c2e27` | **FLOAT_LESSEQUAL** | `(unique, 0xce700, 1)` | `(unique, 0x10000118, 4), (ram, 0x8de6b4, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7c2e27` | **INT_ZEXT** | `(unique, 0xce800, 4)` | `(unique, 0xce700, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7c2e27` | **INT_2COMP** | `(register, 0x1184, 4)` | `(unique, 0xce800, 4)` | Two's complement negation (unary minus) |
| 37 | `0x7c2e27` | **FLOAT_LESSEQUAL** | `(unique, 0xcea00, 1)` | `(unique, 0x1000011c, 4), (ram, 0x8de6b8, 4)` | Floating-point less-than-or-equal |
| 38 | `0x7c2e27` | **INT_ZEXT** | `(unique, 0xceb00, 4)` | `(unique, 0xcea00, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7c2e27` | **INT_2COMP** | `(register, 0x1188, 4)` | `(unique, 0xceb00, 4)` | Two's complement negation (unary minus) |
| 40 | `0x7c2e27` | **FLOAT_LESSEQUAL** | `(unique, 0xced00, 1)` | `(unique, 0x10000120, 4), (ram, 0x8de6bc, 4)` | Floating-point less-than-or-equal |
| 41 | `0x7c2e27` | **INT_ZEXT** | `(unique, 0xcee00, 4)` | `(unique, 0xced00, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7c2e27` | **INT_2COMP** | `(register, 0x118c, 4)` | `(unique, 0xcee00, 4)` | Two's complement negation (unary minus) |
| 43 | `0x7c2e27` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x1240, 4)` | Type cast without changing bit representation |
| 44 | `0x7c2e27` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x1244, 4)` | Type cast without changing bit representation |
| 45 | `0x7c2e27` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x1248, 4)` | Type cast without changing bit representation |
| 46 | `0x7c2e27` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x124c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7c2e2f` | **CALLOTHER** | `` | `(const, 0x7d, 4), (register, 0x0, 4), (unique, 0x10000050...` | Special/user-defined call (intrinsic, syscall, ... |
| 48 | `0x7c2e2f` | **PIECE** | `(unique, 0x10000050, 8)` | `(unique, 0x10000054, 4), (unique, 0x10000050, 4)` | Concatenate two values into a larger one |
| 49 | `0x7c2e2f` | **PIECE** | `(unique, 0x10000050, 12)` | `(unique, 0x10000058, 4), (unique, 0x10000050, 8)` | Concatenate two values into a larger one |
| 50 | `0x7c2e2f` | **PIECE** | `(unique, 0x10000050, 16)` | `(unique, 0x1000005c, 4), (unique, 0x10000050, 12)` | Concatenate two values into a larger one |
| 51 | `0x7c2e2f` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x118c, 4)` | Direct copy/assignment of a value |
| 52 | `0x7c2e2f` | **COPY** | `(unique, 0x10000058, 4)` | `(register, 0x1188, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c2e2f` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x1184, 4)` | Direct copy/assignment of a value |
| 54 | `0x7c2e2f` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x1180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7c2eed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x7c2eed` | **COPY** | `(ram, 0x8de670, 8)` | `(ram, 0x8de670, 8)` | Direct copy/assignment of a value |
| 57 | `0x7c2eed` | **COPY** | `(ram, 0x8de6b0, 4)` | `(ram, 0x8de6b0, 4)` | Direct copy/assignment of a value |
| 58 | `0x7c2eed` | **COPY** | `(ram, 0x8de6b4, 4)` | `(ram, 0x8de6b4, 4)` | Direct copy/assignment of a value |
| 59 | `0x7c2eed` | **COPY** | `(ram, 0x8de6b8, 4)` | `(ram, 0x8de6b8, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c2eed` | **COPY** | `(ram, 0x8de6bc, 4)` | `(ram, 0x8de6bc, 4)` | Direct copy/assignment of a value |
| 61 | `0x7c2eed` | **COPY** | `(ram, 0x8de6c0, 4)` | `(ram, 0x8de6c0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7c2eed` | **COPY** | `(ram, 0x8de6c4, 4)` | `(ram, 0x8de6c4, 4)` | Direct copy/assignment of a value |
| 63 | `0x7c2eed` | **COPY** | `(ram, 0x8de6c8, 4)` | `(ram, 0x8de6c8, 4)` | Direct copy/assignment of a value |
| 64 | `0x7c2eed` | **COPY** | `(ram, 0x8de6cc, 4)` | `(ram, 0x8de6cc, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c2eed` | **COPY** | `(ram, 0x8de6f0, 4)` | `(ram, 0x8de6f0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7c2eed` | **COPY** | `(ram, 0x8de6f4, 4)` | `(ram, 0x8de6f4, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c2eed` | **COPY** | `(ram, 0x8de6f8, 4)` | `(ram, 0x8de6f8, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c2eed` | **COPY** | `(ram, 0x8de6fc, 4)` | `(ram, 0x8de6fc, 4)` | Direct copy/assignment of a value |
| 69 | `0x7c2eed` | **COPY** | `(ram, 0x8de710, 4)` | `(ram, 0x8de710, 4)` | Direct copy/assignment of a value |
| 70 | `0x7c2eed` | **COPY** | `(ram, 0x8de714, 4)` | `(ram, 0x8de714, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c2eed` | **COPY** | `(ram, 0x8de718, 4)` | `(ram, 0x8de718, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c2eed` | **COPY** | `(ram, 0x8de71c, 4)` | `(ram, 0x8de71c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |