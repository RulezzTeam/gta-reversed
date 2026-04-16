# P-code Listing: `FUN_008219f0`

> **Function:** `FUN_008219f0` | **Entry:** `0x8219f0` | **Total ops:** 225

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
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| double | double | — |
| ulonglong | ulonglong | — |
| ushort | ushort | — |
| float10 | float10 | — |
| uint | uint | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8219f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x8219f0` | **SUBPIECE** | `(stack, 0x4, 6)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x8219f0` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x8219f7` | **CBRANCH** | `` | `(ram, 0x828a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x821a09` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1094, 4), (const, 0x1f80, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x821a0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f80, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x821a1c` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x10a0, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 7 | `0x821a20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x821a24` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 9 | `0x821a28` | **CBRANCH** | `` | `(ram, 0x828a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x821a4b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000036, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x821a4b` | **SUBPIECE** | `(unique, 0x10000036, 4)` | `(unique, 0x1000028d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x821a4b` | **INT_RIGHT** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000029d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x821a4b` | **CAST** | `(unique, 0x1000029d, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x821a4f` | **INT_AND** | `(register, 0x1200, 4)` | `(unique, 0x10000142, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x821a57` | **INT_SUB** | `(register, 0x1280, 4)` | `(const, 0x433, 4), (register, 0x1200, 4)` | Integer subtraction |
| 16 | `0x821a57` | **INT_ZEXT** | `(register, 0x1280, 8)` | `(register, 0x1280, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x821a57` | **INT_RIGHT** | `(unique, 0x10000142, 4)` | `(unique, 0x10000036, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x821a5b` | **INT_RIGHT** | `(register, 0x1240, 8)` | `(unique, 0x100002a5, 8), (register, 0x1280, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x821a5b` | **CAST** | `(unique, 0x100002a5, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x821a5f` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| 21 | `0x821a5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x821a64` | **CBRANCH** | `` | `(ram, 0x821ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x821a6b` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Unsigned integer less-than (<) |
| 24 | `0x821a6b` | **CBRANCH** | `` | `(ram, 0x821aea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x821a6d` | **INT_LEFT** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x1280, 8)` | Left bit shift |
| | | | | | |
| 26 | `0x821a76` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x433, 4)` | Unsigned integer less-than (<) |
| 27 | `0x821a76` | **CBRANCH** | `` | `(ram, 0x821a83, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x821a7e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002c5, 8)` | P-code operation |
| 29 | `0x821a7e` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x1240, 8)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x821a82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 31 | `0x821a82` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 32 | `0x821a82` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 33 | `0x821a82` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 34 | `0x821a82` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x821a83` | **FLOAT_NAN** | `(unique, 0x54500, 1)` | `(stack, 0x4, 8)` | Test whether floating-point value is NaN |
| | | | | | |
| 36 | `0x821a87` | **CBRANCH** | `` | `(ram, 0x821aad, 1), (unique, 0x54500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x821a97` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x821aa5` | **CALL** | `` | `(ram, 0x82872c, 8), (register, 0x8, 4), (register, 0x8, 4...` | Direct function call |
| 39 | `0x821aa5` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x821aa5` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x821aa5` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x821aa5` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x821aa5` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x821aa5` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x821aa5` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x821aad` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002cd, 8)` | P-code operation |
| 47 | `0x821aad` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x821aad` | **MULTIEQUAL** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (ram, 0x887e00, 16)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x821aad` | **MULTIEQUAL** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (ram, 0x8e312c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x821aad` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x821aad` | **PIECE** | `(unique, 0x100001be, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 52 | `0x821aad` | **MULTIEQUAL** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (stack, 0x4, 6)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x821aad` | **MULTIEQUAL** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (stack, 0xa, 2)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x821aad` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x821ab1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 56 | `0x821ab1` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 57 | `0x821ab1` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 58 | `0x821ab1` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 59 | `0x821ab1` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x821ab8` | **INT_LEFT** | `(unique, 0x100002ad, 8)` | `(register, 0x1240, 8), (register, 0x1280, 8)` | Left bit shift |
| 61 | `0x821ab8` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x821ac0` | **FLOAT_LESS** | `(unique, 0xc9100, 1)` | `(stack, 0x4, 8), (register, 0x1240, 8)` | Floating-point less-than |
| 63 | `0x821ac0` | **INT_ZEXT** | `(unique, 0xc9200, 8)` | `(unique, 0xc9100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x821ac0` | **INT_2COMP** | `(register, 0x1180, 8)` | `(unique, 0xc9200, 8)` | Two's complement negation (unary minus) |
| | | | | | |
| 65 | `0x821aca` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xbff, 4)` | Unsigned integer less-than (<) |
| 66 | `0x821aca` | **CBRANCH** | `` | `(ram, 0x821aed, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x821ad1` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0xc33, 4)` | Unsigned integer less-than (<) |
| 68 | `0x821ad1` | **CBRANCH** | `` | `(ram, 0x821a83, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x821ad3` | **INT_AND** | `(register, 0x1200, 8)` | `(register, 0x1180, 8), (const, 0x3ff0000000000000, 8)` | Bitwise AND |
| | | | | | |
| 70 | `0x821adb` | **FLOAT_SUB** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (unique, 0x100002bd, 8)` | Floating-point subtraction |
| 71 | `0x821adb` | **CAST** | `(unique, 0x100002bd, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x821ae5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1240, 8)` | P-code operation |
| | | | | | |
| 73 | `0x821ae9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 74 | `0x821ae9` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 75 | `0x821ae9` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 76 | `0x821ae9` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 77 | `0x821ae9` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x821aea` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 79 | `0x821aea` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x821aec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 81 | `0x821aec` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 82 | `0x821aec` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 83 | `0x821aec` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 84 | `0x821aec` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x821aed` | **FLOAT_LESS** | `(unique, 0xc9100, 1)` | `(stack, 0x4, 8), (const, 0x8000000000000000, 8)` | Floating-point less-than |
| 86 | `0x821aed` | **INT_ZEXT** | `(unique, 0xc9200, 8)` | `(unique, 0xc9100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x821aed` | **INT_2COMP** | `(register, 0x1180, 8)` | `(unique, 0xc9200, 8)` | Two's complement negation (unary minus) |
| | | | | | |
| 88 | `0x821af6` | **INT_OR** | `(register, 0x12c0, 8)` | `(register, 0x1180, 8), (unique, 0x10000156, 8)` | Bitwise OR |
| | | | | | |
| 89 | `0x821afe` | **INT_AND** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0xbff0000000000000, 8)` | Bitwise AND |
| 90 | `0x821afe` | **SUBPIECE** | `(unique, 0x10000156, 8)` | `(ram, 0x887e00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x821b0c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002b5, 8)` | P-code operation |
| 92 | `0x821b0c` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x12c0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x821b10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 94 | `0x821b10` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 95 | `0x821b10` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 96 | `0x821b10` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 97 | `0x821b10` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x828a73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e8a7, 8), (ram, 0x8e312c, 4), (const, 0xffff, 4)` | Direct function call |
| 99 | `0x828a73` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x828a73` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x828a73` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x828a73` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x828a73` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x828a73` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x828a73` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x828a78` | **PIECE** | `(unique, 0x100001de, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 107 | `0x828a83` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 108 | `0x828a87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x828a8c` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 110 | `0x828a8c` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x828a8c` | **INT_RIGHT** | `(unique, 0x10000295, 8)` | `(unique, 0x100001de, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x828a8f` | **CBRANCH** | `` | `(ram, 0x828ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x828a91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82df5e, 8)` | Direct function call |
| 114 | `0x828a91` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x828a91` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x828a91` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x828a91` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x828a91` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x828a91` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x828a91` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x828a9a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 122 | `0x828a9a` | **CBRANCH** | `` | `(ram, 0x828ac9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x828a9f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 124 | `0x828a9f` | **CBRANCH** | `` | `(ram, 0x828abb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x828aa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x828aa4` | **CBRANCH** | `` | `(ram, 0x828ac9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x828ab1` | **CALL** | `(unique, 0x100002ef, 10)` | `(ram, 0x82e64d, 8)` | Direct function call |
| 128 | `0x828ab1` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x828ab1` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x828ab1` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x828ab1` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x828ab1` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x828ab1` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x828ab1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x828abd` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 136 | `0x828abd` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x828abd` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x828abd` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x828abd` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x828abd` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x828abd` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x828abd` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x828ac2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100002e7, 8)` | P-code operation |
| 144 | `0x828ac2` | **PIECE** | `(unique, 0x100001ee, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 145 | `0x828ac2` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x828ac9` | **PIECE** | `(unique, 0x100001f6, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 147 | `0x828acd` | **FLOAT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100002f9, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| 148 | `0x828acd` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x828ada` | **PIECE** | `(unique, 0x100001fe, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 150 | `0x828ae2` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x828ae4` | **BRANCH** | `` | `(ram, 0x828b25, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x828ae6` | **CALL** | `(unique, 0x100002d5, 10)` | `(ram, 0x833608, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 153 | `0x828ae6` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x828ae6` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x828ae6` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x828ae6` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x828ae6` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x828ae6` | **INDIRECT** | `(stack, 0xa, 2)` | `(stack, 0xa, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x828ae6` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x828ae6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x828aeb` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 162 | `0x828af2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (unique, 0x100002df, 8)` | Floating-point equality comparison |
| 163 | `0x828af2` | **PIECE** | `(unique, 0x10000206, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| 164 | `0x828af2` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x828afb` | **CBRANCH** | `` | `(ram, 0x828b0b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x828aff` | **CALL** | `` | `(ram, 0x82e8a7, 8), (register, 0x0, 4), (const, 0xffff, 4)` | Direct function call |
| 167 | `0x828aff` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x828aff` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x828aff` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x828aff` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x828aff` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x828aff` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x828aff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(unique, 0xaa00, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x828b04` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 175 | `0x828b0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x828b0b` | **INT_AND** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 177 | `0x828b0e` | **CBRANCH** | `` | `(ram, 0x828afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x828b1b` | **PIECE** | `(unique, 0x1000020e, 8)` | `(stack, 0xa, 2), (stack, 0x4, 6)` | Concatenate two values into a larger one |
| | | | | | |
| 179 | `0x828b23` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x828b25` | **CALL** | `(unique, 0x10000301, 10)` | `(ram, 0x82e6ff, 8), (stack, 0xffffffffffffffd0, 4), (cons...` | Direct function call |
| 181 | `0x828b25` | **INDIRECT** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x828b25` | **MULTIEQUAL** | `(register, 0x1094, 4)` | `(register, 0x1094, 4), (register, 0x1094, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x828b25` | **INDIRECT** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x828b25` | **MULTIEQUAL** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16), (ram, 0x887e00, 16)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x828b25` | **INDIRECT** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x828b25` | **MULTIEQUAL** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4), (ram, 0x8e312c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x828b25` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x828b25` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x828b25` | **INDIRECT** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x828b25` | **MULTIEQUAL** | `(stack, 0x4, 6)` | `(stack, 0x4, 6), (stack, 0x4, 6)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x828b25` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x828b25` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x828b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x828b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(unique, 0x100001fe, 8), (unique, 0x1000020e, 8)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x828b25` | **MULTIEQUAL** | `(unique, 0x10000281, 8)` | `(unique, 0x100000d0, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x828b25` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000301, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x828b2d` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 198 | `0x828b2d` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 199 | `0x828b2d` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 200 | `0x828b2d` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 201 | `0x828b2d` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 202 | `0x828b2d` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 203 | `0x828b2d` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 204 | `0x828b2d` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x828b30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 206 | `0x828b30` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 207 | `0x828b30` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 208 | `0x828b30` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 209 | `0x828b30` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 210 | `0x828b30` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 211 | `0x828b30` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 212 | `0x828b30` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 213 | `0x828b30` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 214 | `0x828b30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 215 | `0x828b30` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 216 | `0x828b30` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 217 | `0x828b30` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 218 | `0x828b30` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 219 | `0x828b30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 220 | `0x828b30` | **COPY** | `(register, 0x1094, 4)` | `(register, 0x1094, 4)` | Direct copy/assignment of a value |
| 221 | `0x828b30` | **COPY** | `(ram, 0x887e00, 16)` | `(ram, 0x887e00, 16)` | Direct copy/assignment of a value |
| 222 | `0x828b30` | **COPY** | `(ram, 0x8e312c, 4)` | `(ram, 0x8e312c, 4)` | Direct copy/assignment of a value |
| 223 | `0x828b30` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 224 | `0x828b30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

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
| **FLOAT_SUB** | Floating-point subtraction |
| **INT2FLOAT** | P-code operation |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |