# P-code Listing: `FUN_00452820`

> **Function:** `FUN_00452820` | **Entry:** `0x452820` | **Total ops:** 188

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `thunk_FUN_01561710` | `0x44d3e0` | — | [method.md](../thunk_FUN_01561710_0x44d3e0/method.md) | No |
| `thunk_FUN_015646a0` | `0x452160` | — | [method.md](../thunk_FUN_015646a0_0x452160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452820` | **COPY** | `(unique, 0x1000015c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45282a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 2 | `0x45282a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x24, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x45282a` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 4 | `0x45282a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5 | `0x45282a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x452831` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x452833` | **CBRANCH** | `` | `(ram, 0x4529da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x452839` | **SUBPIECE** | `(stack, 0x20, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x45283d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x45283f` | **CBRANCH** | `` | `(ram, 0x45284c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x452841` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 12 | `0x452841` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x24, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x452841` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 14 | `0x452841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x452841` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x452848` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x45284a` | **BRANCH** | `` | `(ram, 0x45285a, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x45284c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 19 | `0x45284c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x24, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x45284c` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 21 | `0x45284c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x45284c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x452853` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 24 | `0x452853` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x24, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x452853` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 26 | `0x452853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x452853` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x45285a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x45285a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x45285c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x45285c` | **CBRANCH** | `` | `(ram, 0x4529da, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x45286a` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x45286d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x452874` | **BRANCH** | `` | `(ram, 0x452880, 1)` | Unconditional jump to target address |
| 35 | `0x452874` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x452880` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 37 | `0x452880` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x452880` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 39 | `0x452880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x452880` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000180, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x452880` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x452880` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x452880` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x452880` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x452880` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x452880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x452880` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x452887` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x452887` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 50 | `0x452887` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 51 | `0x452887` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x452887` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x45288c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 54 | `0x452892` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 55 | `0x452896` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000052, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x45289c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000046, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x4528a5` | **CBRANCH** | `` | `(ram, 0x4529c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4528a5` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 59 | `0x4528a5` | **COPY** | `(unique, 0x10000190, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4528ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000046, 4), (stack, 0x8, 4)` | Floating-point less-than |
| 61 | `0x4528ab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000046, 4), (stack, 0x8, 4)` | Floating-point equality comparison |
| | | | | | |
| 62 | `0x4528b1` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x4528b4` | **CBRANCH** | `` | `(ram, 0x4529c5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4528b4` | **COPY** | `(unique, 0x10000160, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 65 | `0x4528b4` | **COPY** | `(unique, 0x10000188, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4528ba` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 67 | `0x4528ba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4528ba` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4528ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4528c2` | **INT2FLOAT** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 71 | `0x4528c6` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000006e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x4528cc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x10000062, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 73 | `0x4528d5` | **CBRANCH** | `` | `(ram, 0x4529c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4528d5` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 75 | `0x4528d5` | **COPY** | `(unique, 0x10000194, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4528db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000062, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 77 | `0x4528db` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000062, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 78 | `0x4528e1` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4528e4` | **CBRANCH** | `` | `(ram, 0x4529c5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4528e4` | **COPY** | `(unique, 0x10000164, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 81 | `0x4528e4` | **COPY** | `(unique, 0x1000018c, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4528ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x4528f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 84 | `0x4528f1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4528f1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4528f1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4528f1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4528f6` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x4528f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4528f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4528f9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 92 | `0x452902` | **CBRANCH** | `` | `(ram, 0x4529bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x452902` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 94 | `0x452902` | **COPY** | `(unique, 0x10000198, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x452908` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x45290f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 97 | `0x45290f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45290f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x45290f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45290f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x452914` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 102 | `0x452914` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x452914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x452917` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 105 | `0x452917` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 106 | `0x45291d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x452920` | **CBRANCH** | `` | `(ram, 0x4529bd, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x452920` | **COPY** | `(unique, 0x10000174, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 109 | `0x452920` | **COPY** | `(unique, 0x1000019c, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x452929` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44d3e0, 8), (register, 0x18, 4)` | Direct function call |
| 111 | `0x452929` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x452929` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x452929` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x452929` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x45292e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x452930` | **CBRANCH** | `` | `(ram, 0x4529bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x452930` | **COPY** | `(unique, 0x10000178, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 118 | `0x452930` | **COPY** | `(unique, 0x100001a0, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x45293a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x45293a` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 121 | `0x45293c` | **CBRANCH** | `` | `(ram, 0x45294e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x45293e` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x45293e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x45293e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x452941` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x18, 4), (const, 0x19, 4)` | Integer addition |
| 126 | `0x452941` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x452941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x452944` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 129 | `0x452947` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 130 | `0x452949` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 131 | `0x452949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x45294c` | **BRANCH** | `` | `(ram, 0x452959, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x45294e` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 134 | `0x45294e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x45294e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x452951` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 137 | `0x452954` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 138 | `0x452957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 139 | `0x452957` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 140 | `0x452959` | **CBRANCH** | `` | `(ram, 0x4529bd, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 141 | `0x452959` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x452959` | **BOOL_NEGATE** | `(unique, 0x1000010d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 143 | `0x452959` | **COPY** | `(unique, 0x100001a4, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x45295d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x452962` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x45296a` | **CALL** | `` | `(ram, 0x452160, 8), (register, 0x18, 4), (unique, 0x7600,...` | Direct function call |
| 147 | `0x45296a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x45296a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x45296a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45296a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x452973` | **INT_NOTEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x10000119, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x452975` | **CBRANCH** | `` | `(ram, 0x452994, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 153 | `0x452975` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x452975` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x452975` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x452975` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x452975` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x1000011d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x45297f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x452987` | **CALL** | `` | `(ram, 0x452160, 8), (unique, 0x10000119, 4), (unique, 0x7...` | Direct function call |
| 160 | `0x452987` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000115, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x452987` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000119, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x452987` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000011d, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x452987` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000121, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x452998` | **INT_NOTEQUAL** | `(unique, 0x10000149, 1)` | `(unique, 0x1000014a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x45299a` | **CBRANCH** | `` | `(ram, 0x4529bd, 1), (unique, 0x10000149, 1)` | Conditional branch based on boolean condition |
| 166 | `0x45299a` | **MULTIEQUAL** | `(unique, 0x1000014a, 4)` | `(stack, 0x1c, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x45299a` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(stack, 0x20, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x45299a` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x45299a` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(stack, 0x28, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x45299a` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4529a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x4529b0` | **CALL** | `` | `(ram, 0x452160, 8), (unique, 0x1000014a, 4), (unique, 0x7...` | Direct function call |
| 173 | `0x4529b0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000014a, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4529b0` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000014e, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4529b0` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100001a8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4529b0` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000156, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4529bb` | **COPY** | `(unique, 0x100001ac, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4529c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4529c5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4529c5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4529c5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4529c5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x4529c9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 184 | `0x4529cc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 185 | `0x4529cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x4529d1` | **CBRANCH** | `` | `(ram, 0x452880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4529de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |