# P-code Listing: `FUN_008232f0`

> **Function:** `FUN_008232f0` | **Entry:** `0x8232f0` | **Total ops:** 293

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082872c` | `0x82872c` | — | [method.md](../FUN_0082872c_0x82872c/method.md) | No |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |
| `__sptype` | `0x82df5e` | — | [method.md](../sptype_0x82df5e/method.md) | No |
| `__handle_qnan1` | `0x82e64d` | — | [method.md](../handle_qnan1_0x82e64d/method.md) | No |
| `__copysign` | `0x824a70` | — | [method.md](../copysign_0x824a70/method.md) | No |
| `FUN_0082e6ff` | `0x82e6ff` | — | [method.md](../FUN_0082e6ff_0x82e6ff/method.md) | No |
| `FUN_00833608` | `0x833608` | — | [method.md](../FUN_00833608_0x833608/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| double * | double | — |
| float10 | float10 | — |
| ulonglong | ulonglong | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8232f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x8232f0` | **SUBPIECE** | `(stack, 0x4, 6)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x8232f0` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x8232f0` | **SUBPIECE** | `(stack, 0xc, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x8232f0` | **SUBPIECE** | `(stack, 0xe, 2)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x8232f7` | **CBRANCH** | `` | `(ram, 0x82b328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x823309` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0x1f80, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x82330e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f80, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x82331c` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a0, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x823320` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x823324` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 11 | `0x823328` | **CBRANCH** | `` | `(ram, 0x82b328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82334e` | **INT_LEFT** | `(register, 0x1200, 8)` | `(unique, 0x100003dd, 8), (const, 0x1, 4)` | Left bit shift |
| 13 | `0x82334e` | **CAST** | `(unique, 0x100003dd, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x82335d` | **INT_LEFT** | `(unique, 0x100003e5, 8)` | `(unique, 0x1000037c, 8), (const, 0x30, 4)` | Left bit shift |
| 15 | `0x82335d` | **INT_ZEXT** | `(unique, 0x1000036c, 8)` | `(stack, 0xa, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x82335d` | **INT_AND** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000036c, 8), (const, 0x8000, 8)` | Bitwise AND |
| 17 | `0x82335d` | **CAST** | `(register, 0x1300, 8)` | `(unique, 0x100003e5, 8)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x823365` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x10000393, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x823365` | **INT_RIGHT** | `(unique, 0x10000393, 8)` | `(unique, 0x100003ed, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x823365` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x823369` | **INT_SUB** | `(register, 0x1280, 4)` | `(const, 0x433, 4), (register, 0x0, 4)` | Integer subtraction |
| 22 | `0x823369` | **INT_ZEXT** | `(register, 0x1280, 8)` | `(register, 0x1280, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x823371` | **INT_RIGHT** | `(register, 0x1240, 8)` | `(unique, 0x100003f5, 8), (register, 0x1280, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x823371` | **CAST** | `(unique, 0x100003f5, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x823375` | **INT_LEFT** | `(unique, 0x100003fd, 8)` | `(register, 0x1240, 8), (register, 0x1280, 8)` | Left bit shift |
| 26 | `0x823375` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x100003fd, 8)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x823379` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000039b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x823379` | **INT_RIGHT** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000405, 8), (const, 0x34, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x823379` | **CAST** | `(unique, 0x10000405, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x823382` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Unsigned integer less-than (<) |
| 31 | `0x823382` | **CBRANCH** | `` | `(ram, 0x8233a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x823389` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x433, 4)` | Unsigned integer less-than (<) |
| 33 | `0x823389` | **CBRANCH** | `` | `(ram, 0x8233ab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x82338b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x1240, 8)` | Store value to memory address |
| 35 | `0x82338b` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82338b` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82338b` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x82338f` | **FLOAT_SUB** | `(register, 0x1380, 8)` | `(stack, 0x4, 8), (register, 0x1240, 8)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x823393` | **INT_OR** | `(register, 0x1380, 8)` | `(unique, 0x1000040d, 8), (unique, 0x10000415, 8)` | Bitwise OR |
| 40 | `0x823393` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| 41 | `0x823393` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x82339d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000041d, 8)` | P-code operation |
| 43 | `0x82339d` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x8233a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 45 | `0x8233a1` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 46 | `0x8233a1` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 47 | `0x8233a1` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 48 | `0x8233a1` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x8233a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x1300, 8)` | Store value to memory address |
| 50 | `0x8233a2` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8233a2` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8233a2` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x8233a6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 8)` | P-code operation |
| | | | | | |
| 54 | `0x8233aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 55 | `0x8233aa` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 56 | `0x8233aa` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 57 | `0x8233aa` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 58 | `0x8233aa` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x8233ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7ff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x8233b6` | **CBRANCH** | `` | `(ram, 0x8233c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x8233b8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 8)` | Store value to memory address |
| 62 | `0x8233b8` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8233b8` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8233b8` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x8233c2` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 66 | `0x8233c4` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 67 | `0x8233c4` | **CBRANCH** | `` | `(ram, 0x8233c8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x8233c6` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 69 | `0x8233c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 70 | `0x8233c8` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 71 | `0x8233c8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x8233c8` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 73 | `0x8233c8` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 74 | `0x8233c8` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x8233cd` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(stack, 0x4, 8), (stack, 0x4, 8)` | Floating-point addition |
| | | | | | |
| 76 | `0x8233d1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x1200, 8)` | Store value to memory address |
| 77 | `0x8233d1` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x8233d1` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8233d1` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x8233d5` | **INT_AND** | `(register, 0x1200, 8)` | `(unique, 0x10000425, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 81 | `0x8233d5` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x8233dd` | **FLOAT_NOTEQUAL** | `(unique, 0xca700, 1)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 83 | `0x8233dd` | **INT_ZEXT** | `(unique, 0xca800, 8)` | `(unique, 0xca700, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x8233dd` | **INT_2COMP** | `(register, 0x1180, 8)` | `(unique, 0xca800, 8)` | Two's complement negation (unary minus) |
| 85 | `0x8233dd` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x8233e6` | **SUBPIECE** | `(unique, 0x100000be, 2)` | `(register, 0x1180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x8233eb` | **INT_AND** | `(register, 0x1200, 8)` | `(register, 0x1180, 8), (unique, 0x10000435, 8)` | Bitwise AND |
| 88 | `0x8233eb` | **CAST** | `(unique, 0x10000435, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x8233ef` | **INT_OR** | `(unique, 0x10000445, 8)` | `(register, 0x1200, 8), (unique, 0x1000043d, 8)` | Bitwise OR |
| 90 | `0x8233ef` | **CAST** | `(unique, 0x1000043d, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| 91 | `0x8233ef` | **CAST** | `(register, 0x1200, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x8233f8` | **INT_NOTEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x100000be, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x8233fb` | **CBRANCH** | `` | `(ram, 0x823408, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x823403` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 95 | `0x823407` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 96 | `0x823407` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 97 | `0x823407` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 98 | `0x823407` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 99 | `0x823407` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x823417` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x82341e` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x823425` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x82342b` | **CALL** | `` | `(ram, 0x82872c, 8), (register, 0x8, 4), (register, 0x8, 4...` | Direct function call |
| 104 | `0x82342b` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x82342b` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x82342b` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x82342b` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x82342b` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x82342b` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x82342b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(register, 0x1200, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x823430` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 112 | `0x823437` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 113 | `0x823437` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 114 | `0x823437` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 115 | `0x823437` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 116 | `0x823437` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x82b334` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e8a7, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 118 | `0x82b334` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x82b334` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x82b334` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x82b334` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x82b334` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x82b334` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82b334` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82b334` | **INDIRECT** | `(stack, 0xe, 2)` | `(stack, 0xe, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x82b347` | **CALL** | `` | `(ram, 0x82e8a7, 8), (ram, 0x8e3448, 4), (const, 0xffff, 4)` | Direct function call |
| 127 | `0x82b347` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82b347` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x82b347` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82b347` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x82b347` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x82b347` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x82b347` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82b347` | **INDIRECT** | `(stack, 0xe, 2)` | `(stack, 0xe, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x82b347` | **COPY** | `(unique, 0x100003d3, 2)` | `(stack, 0xa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x82b354` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 137 | `0x82b358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x82b35e` | **CBRANCH** | `` | `(ram, 0x82b3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 139 | `0x82b35e` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 140 | `0x82b36a` | **PIECE** | `(unique, 0x10000473, 4)` | `(stack, 0xe, 2), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 141 | `0x82b36a` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x82b36d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4), (ram, 0x8e35a...` | Store value to memory address |
| 143 | `0x82b36d` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82b36d` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x82b36d` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x82b36f` | **PIECE** | `(unique, 0x1000028c, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 147 | `0x82b372` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 148 | `0x82b372` | **INT_RIGHT** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000028c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 149 | `0x82b375` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82df5e, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 150 | `0x82b375` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x82b375` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82b375` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x82b375` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82b375` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x82b375` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82b375` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x82b37e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 158 | `0x82b37e` | **CBRANCH** | `` | `(ram, 0x82b3cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x82b37e` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 160 | `0x82b383` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 161 | `0x82b383` | **CBRANCH** | `` | `(ram, 0x82b3a7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x82b385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x82b388` | **CBRANCH** | `` | `(ram, 0x82b3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x82b38a` | **PIECE** | `(unique, 0x10000294, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 165 | `0x82b38f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4), (unique, 0x10...` | Store value to memory address |
| 166 | `0x82b38f` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x82b38f` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x82b38f` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x82b38f` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x82b391` | **PIECE** | `(unique, 0x1000029c, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 171 | `0x82b395` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 172 | `0x82b395` | **INT_RIGHT** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000029c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 173 | `0x82b39a` | **CALL** | `(unique, 0x1000048f, 10)` | `(ram, 0x82e64d, 8), (const, 0x1c, 4), (stack, 0xfffffffff...` | Direct function call |
| 174 | `0x82b39a` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x82b39a` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x82b39a` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x82b39a` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x82b39a` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x82b39a` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x82b39a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000048f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x82b3a7` | **PIECE** | `(unique, 0x100002a4, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 182 | `0x82b3ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4), (unique, 0x10...` | Store value to memory address |
| 183 | `0x82b3ad` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x82b3ad` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x82b3ad` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x82b3ad` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x82b3af` | **PIECE** | `(unique, 0x100002ac, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 188 | `0x82b3b2` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 189 | `0x82b3b2` | **INT_RIGHT** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002ac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 190 | `0x82b3bb` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x824a70, 8), (const, 0x0, 8), (unique, 0x1000047f, 8)` | Direct function call |
| 191 | `0x82b3bb` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x82b3bb` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x82b3bb` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82b3bb` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x82b3bb` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x82b3bb` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x82b3bb` | **PIECE** | `(unique, 0x100002fc, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 198 | `0x82b3bb` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x82b3c5` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 200 | `0x82b3c5` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x82b3c5` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82b3c5` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x82b3c5` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82b3c5` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x82b3c5` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x82b3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(VARIABLE, 0x0, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x82b3cd` | **BRANCH** | `` | `(ram, 0x82b442, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x82b3cf` | **PIECE** | `(unique, 0x100002b4, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 209 | `0x82b3d3` | **FLOAT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000499, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| 210 | `0x82b3d3` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x82b3e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4), (unique, 0x10...` | Store value to memory address |
| 212 | `0x82b3e2` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x82b3e2` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x82b3e2` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x82b3eb` | **PIECE** | `(unique, 0x100002bc, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 216 | `0x82b3ee` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 217 | `0x82b3ee` | **INT_RIGHT** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002bc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 218 | `0x82b3f5` | **CALL** | `(unique, 0x100004a1, 10)` | `(ram, 0x82e6ff, 8), (const, 0x8, 4), (const, 0x1c, 4), (s...` | Direct function call |
| 219 | `0x82b3f5` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x82b3f5` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x82b3f5` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82b3f5` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x82b3f5` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x82b3f5` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x82b3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x1000018a, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x82b3f5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004a1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x82b3fd` | **BRANCH** | `` | `(ram, 0x82b445, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x82b3ff` | **PIECE** | `(unique, 0x100002c4, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 229 | `0x82b402` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 230 | `0x82b402` | **INT_RIGHT** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002c4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 231 | `0x82b405` | **CALL** | `(unique, 0x1000044d, 10)` | `(ram, 0x833608, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 232 | `0x82b405` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x82b405` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x82b405` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x82b405` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82b405` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x82b405` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x82b405` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x82b405` | **INDIRECT** | `(stack, 0xe, 2)` | `(stack, 0xe, 2), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x82b405` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x82b40a` | **PIECE** | `(unique, 0x10000457, 4)` | `(stack, 0xe, 2), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 242 | `0x82b40a` | **CAST** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x82b40d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 244 | `0x82b414` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4), (unique, 0xaa...` | Store value to memory address |
| 245 | `0x82b414` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x82b414` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x82b414` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x82b417` | **PIECE** | `(unique, 0x100002cc, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 249 | `0x82b41a` | **FLOAT_SUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000045b, 8), (unique, 0xaa00, 8)` | Floating-point subtraction |
| 250 | `0x82b41a` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x82b423` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 252 | `0x82b42e` | **CBRANCH** | `` | `(ram, 0x82b439, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 253 | `0x82b42e` | **COPY** | `(unique, 0x100003d5, 8)` | `(unique, 0x100001e2, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x82b430` | **INT_AND** | `(register, 0x1c, 2)` | `(unique, 0x100003d3, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 255 | `0x82b435` | **INT_OR** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x1c, 2)` | Bitwise OR |
| 256 | `0x82b435` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x100003cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 257 | `0x82b435` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 6)` | `(unique, 0x100001e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 258 | `0x82b435` | **PIECE** | `(unique, 0x1000046b, 8)` | `(unique, 0xa200, 2), (stack, 0xfffffffffffffff4, 6)` | Concatenate two values into a larger one |
| 259 | `0x82b435` | **INT_RIGHT** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000463, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x82b435` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 261 | `0x82b435` | **CAST** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x82b439` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0x100003d5, 8), (stack, 0xfffffffffffffff4, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x82b43b` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 264 | `0x82b43b` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x82b43b` | **INDIRECT** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x82b43b` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x82b43b` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x82b43b` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x82b43b` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x82b43b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x82b442` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| 272 | `0x82b442` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x82b442` | **MULTIEQUAL** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (ram, 0x8e3448, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x82b442` | **MULTIEQUAL** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (ram, 0x8e35a0, 8)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x82b442` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x82b442` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 8)` | `(stack, 0xfffffffffffffff4, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x82b445` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x82b445` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x82b445` | **MULTIEQUAL** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4), (ram, 0x8e3448, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x82b445` | **MULTIEQUAL** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (ram, 0x8e35a0, 8)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x82b445` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x82b445` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x82b449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 284 | `0x82b449` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 285 | `0x82b449` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 286 | `0x82b449` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 287 | `0x82b449` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 288 | `0x82b449` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 289 | `0x82b449` | **COPY** | `(ram, 0x8e3448, 4)` | `(ram, 0x8e3448, 4)` | Direct copy/assignment of a value |
| 290 | `0x82b449` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 291 | `0x82b449` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 292 | `0x82b449` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **INT_LEFT** | Left bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_OR** | Bitwise OR |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |