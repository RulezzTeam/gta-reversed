# P-code Listing: `FUN_00823820`

> **Function:** `FUN_00823820` | **Entry:** `0x823820` | **Total ops:** 202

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
| `FUN_00833608` | `0x833608` | — | [method.md](../FUN_00833608_0x833608/method.md) | No |
| `FUN_0082e6ff` | `0x82e6ff` | — | [method.md](../FUN_0082e6ff_0x82e6ff/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| ulonglong | ulonglong | — |
| double | double | — |
| float10 | float10 | — |
| ushort | ushort | — |
| int | int | — |
| uint | uint | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x823820` | **SUBPIECE** | `(stack, 0x4, 6)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x823820` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x823827` | **CBRANCH** | `` | `(ram, 0x82ba31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x823839` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0x1f80, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x82383e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f80, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x82384c` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a0, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 7 | `0x823850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x823854` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 9 | `0x823858` | **CBRANCH** | `` | `(ram, 0x82ba31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x82387b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x82387b` | **SUBPIECE** | `(unique, 0x10000036, 4)` | `(unique, 0x1000027d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x82387b` | **INT_RIGHT** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000028d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x82387b` | **CAST** | `(unique, 0x1000028d, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x82387f` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0x10000142, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x823887` | **INT_SUB** | `(register, 0x1280, 4)` | `(const, 0x433, 4), (register, 0x1200, 4)` | Integer subtraction |
| 16 | `0x823887` | **INT_ZEXT** | `(register, 0x1280, 8)` | `(register, 0x1280, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x823887` | **INT_RIGHT** | `(unique, 0x10000142, 4)` | `(unique, 0x10000036, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x82388b` | **INT_RIGHT** | `(register, 0x1240, 8)` | `(unique, 0x10000295, 8), (register, 0x1280, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x82388b` | **CAST** | `(unique, 0x10000295, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x82388f` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| 21 | `0x82388f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x823894` | **CBRANCH** | `` | `(ram, 0x8238e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x82389b` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xbff, 4)` | Unsigned integer less-than (<) |
| 24 | `0x82389b` | **CBRANCH** | `` | `(ram, 0x82391a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82389d` | **INT_LEFT** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x1280, 8)` | Left bit shift |
| | | | | | |
| 26 | `0x8238a6` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0xc33, 4)` | Unsigned integer less-than (<) |
| 27 | `0x8238a6` | **CBRANCH** | `` | `(ram, 0x8238b3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x8238ae` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002b5, 8)` | P-code operation |
| 29 | `0x8238ae` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x1240, 8)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x8238b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 31 | `0x8238b2` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 32 | `0x8238b2` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 33 | `0x8238b2` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x8238b3` | **FLOAT_NAN** | `(unique, 0x54500, 1)` | `(stack, 0x4, 8)` | Test whether floating-point value is NaN |
| | | | | | |
| 35 | `0x8238b7` | **CBRANCH** | `` | `(ram, 0x8238dd, 1), (unique, 0x54500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x8238c7` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x8238d5` | **CALL** | `` | `(ram, 0x82872c, 8), (register, 0x8, 4), (register, 0x8, 4...` | Direct function call |
| 38 | `0x8238d5` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8238d5` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x8238d5` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x8238d5` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8238d5` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8238d5` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x8238dd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002bd, 8)` | P-code operation |
| 45 | `0x8238dd` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x8238dd` | **MULTIEQUAL** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (ram, 0x8e344c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x8238dd` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x8238dd` | **PIECE** | `(unique, 0x100001ae, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 49 | `0x8238dd` | **MULTIEQUAL** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (stack, 0x4, 6)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x8238dd` | **MULTIEQUAL** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (stack, 0xa, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x8238dd` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x8238e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 53 | `0x8238e1` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 54 | `0x8238e1` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 55 | `0x8238e1` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x8238e8` | **INT_LEFT** | `(unique, 0x1000029d, 8)` | `(register, 0x1240, 8), (register, 0x1280, 8)` | Left bit shift |
| 57 | `0x8238e8` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x8238f0` | **FLOAT_LESS** | `(unique, 0xcb500, 1)` | `(register, 0x1240, 8), (stack, 0x4, 8)` | Floating-point less-than |
| 59 | `0x8238f0` | **INT_ZEXT** | `(unique, 0xcb700, 8)` | `(unique, 0xcb500, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x8238f0` | **INT_2COMP** | `(register, 0x1180, 8)` | `(unique, 0xcb700, 8)` | Two's complement negation (unary minus) |
| | | | | | |
| 61 | `0x8238fa` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Unsigned integer less-than (<) |
| 62 | `0x8238fa` | **CBRANCH** | `` | `(ram, 0x823921, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x823901` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x433, 4)` | Unsigned integer less-than (<) |
| 64 | `0x823901` | **CBRANCH** | `` | `(ram, 0x8238b3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x823903` | **INT_AND** | `(register, 0x1200, 8)` | `(register, 0x1180, 8), (const, 0x3ff0000000000000, 8)` | Bitwise AND |
| | | | | | |
| 66 | `0x82390b` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (unique, 0x100002ad, 8)` | Floating-point addition |
| 67 | `0x82390b` | **CAST** | `(unique, 0x100002ad, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x823915` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1240, 8)` | P-code operation |
| | | | | | |
| 69 | `0x823919` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 70 | `0x823919` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 71 | `0x823919` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 72 | `0x823919` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x82391a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x8000000000000000, 8)` | P-code operation |
| | | | | | |
| 74 | `0x823920` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 75 | `0x823920` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 76 | `0x823920` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 77 | `0x823920` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x823921` | **FLOAT_LESS** | `(unique, 0xcb500, 1)` | `(const, 0x0, 8), (stack, 0x4, 8)` | Floating-point less-than |
| 79 | `0x823921` | **INT_ZEXT** | `(unique, 0xcb700, 8)` | `(unique, 0xcb500, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x823921` | **INT_2COMP** | `(register, 0x1180, 8)` | `(unique, 0xcb700, 8)` | Two's complement negation (unary minus) |
| | | | | | |
| 81 | `0x82392a` | **INT_AND** | `(register, 0x12c0, 8)` | `(register, 0x1180, 8), (const, 0x3ff0000000000000, 8)` | Bitwise AND |
| | | | | | |
| 82 | `0x823938` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002a5, 8)` | P-code operation |
| 83 | `0x823938` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x12c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x82393c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 85 | `0x82393c` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 86 | `0x82393c` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 87 | `0x82393c` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x82ba44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e8a7, 8), (ram, 0x8e344c, 4), (const, 0xffff, 4)` | Direct function call |
| 89 | `0x82ba44` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x82ba44` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x82ba44` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x82ba44` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82ba44` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x82ba44` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x82ba49` | **PIECE** | `(unique, 0x100001ce, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0x82ba54` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 97 | `0x82ba58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x82ba5d` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x82ba5d` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000285, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x82ba5d` | **INT_RIGHT** | `(unique, 0x10000285, 8)` | `(unique, 0x100001ce, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 101 | `0x82ba60` | **CBRANCH** | `` | `(ram, 0x82bab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x82ba62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82df5e, 8)` | Direct function call |
| 103 | `0x82ba62` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82ba62` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x82ba62` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x82ba62` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x82ba62` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x82ba62` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x82ba6b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 110 | `0x82ba6b` | **CBRANCH** | `` | `(ram, 0x82ba9a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x82ba70` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 112 | `0x82ba70` | **CBRANCH** | `` | `(ram, 0x82ba8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x82ba72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x82ba75` | **CBRANCH** | `` | `(ram, 0x82ba9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x82ba82` | **CALL** | `(unique, 0x100002df, 10)` | `(ram, 0x82e64d, 8)` | Direct function call |
| 116 | `0x82ba82` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x82ba82` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x82ba82` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x82ba82` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x82ba82` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x82ba82` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x82ba8e` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 123 | `0x82ba8e` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82ba8e` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82ba8e` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82ba8e` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x82ba8e` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82ba8e` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x82ba93` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002d7, 8)` | P-code operation |
| 130 | `0x82ba93` | **PIECE** | `(unique, 0x100001de, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 131 | `0x82ba93` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x82ba9a` | **PIECE** | `(unique, 0x100001e6, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 133 | `0x82ba9e` | **FLOAT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100002e9, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| 134 | `0x82ba9e` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x82baab` | **PIECE** | `(unique, 0x100001ee, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 136 | `0x82bab3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x82bab5` | **BRANCH** | `` | `(ram, 0x82baf6, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x82bab7` | **CALL** | `(unique, 0x100002c5, 10)` | `(ram, 0x833608, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 139 | `0x82bab7` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x82bab7` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x82bab7` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x82bab7` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x82bab7` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82bab7` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x82bab7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x82babc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 147 | `0x82bac3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0x100002cf, 8)` | Floating-point equality comparison |
| 148 | `0x82bac3` | **PIECE** | `(unique, 0x100001f6, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 149 | `0x82bac3` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x82bacc` | **CBRANCH** | `` | `(ram, 0x82badc, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x82bad0` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 152 | `0x82bad0` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x82bad0` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82bad0` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x82bad0` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82bad0` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x82bad0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0xaa00, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x82bad5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 159 | `0x82badc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x82badc` | **INT_AND** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x82badf` | **CBRANCH** | `` | `(ram, 0x82bace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x82baec` | **PIECE** | `(unique, 0x100001fe, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 163 | `0x82baf4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x82baf6` | **CALL** | `(unique, 0x100002f1, 10)` | `(ram, 0x82e6ff, 8), (stack, 0xffffffffffffffd0, 4), (cons...` | Direct function call |
| 165 | `0x82baf6` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82baf6` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x82baf6` | **INDIRECT** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x82baf6` | **MULTIEQUAL** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4), (ram, 0x8e344c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x82baf6` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x82baf6` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x82baf6` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82baf6` | **MULTIEQUAL** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (stack, 0x4, 6)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x82baf6` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x82baf6` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x82baf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x82baf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(unique, 0x100001ee, 8), (unique, 0x100001fe, 8)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x82baf6` | **MULTIEQUAL** | `(unique, 0x10000271, 8)` | `(unique, 0x100000d0, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x82baf6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x82bafe` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 180 | `0x82bafe` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 181 | `0x82bafe` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 182 | `0x82bafe` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 183 | `0x82bafe` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 184 | `0x82bafe` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 185 | `0x82bafe` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x82bb01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 187 | `0x82bb01` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 188 | `0x82bb01` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 189 | `0x82bb01` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 190 | `0x82bb01` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 191 | `0x82bb01` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 192 | `0x82bb01` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 193 | `0x82bb01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 194 | `0x82bb01` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 195 | `0x82bb01` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 196 | `0x82bb01` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 197 | `0x82bb01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 198 | `0x82bb01` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 199 | `0x82bb01` | **COPY** | `(ram, 0x8e344c, 4)` | `(ram, 0x8e344c, 4)` | Direct copy/assignment of a value |
| 200 | `0x82bb01` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 201 | `0x82bb01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |