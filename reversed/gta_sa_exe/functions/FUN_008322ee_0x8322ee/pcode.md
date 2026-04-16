# P-code Listing: `FUN_008322ee`

> **Function:** `FUN_008322ee` | **Entry:** `0x8322ee` | **Total ops:** 145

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| double | double | — |
| undefined2 | undefined2 | — |
| undefined6 | undefined6 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832312` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x832312` | **SUBPIECE** | `(unique, 0x1000000c, 2)` | `(unique, 0x1000021c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x832312` | **INT_RIGHT** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000023c, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x832312` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x832317` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x832321` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x408f, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x832323` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c90, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x832328` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x83232a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 9 | `0x832330` | **CBRANCH** | `` | `(ram, 0x83255e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x832336` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x1200, 8), (const, 0x40571547652b82fe, 8)` | Floating-point multiplication |
| 11 | `0x832336` | **FLOAT_MULT** | `(register, 0x1248, 8)` | `(register, 0x1200, 8), (const, 0x40571547652b82fe, 8)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x83233a` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (const, 0x4338000000000000, 8)` | Floating-point addition |
| 13 | `0x83233a` | **FLOAT_ADD** | `(register, 0x1248, 8)` | `(register, 0x1248, 8), (const, 0x4338000000000000, 8)` | Floating-point addition |
| | | | | | |
| 14 | `0x832342` | **FLOAT_SUB** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (const, 0x4338000000000000, 8)` | Floating-point subtraction |
| 15 | `0x832342` | **FLOAT_SUB** | `(register, 0x1248, 8)` | `(register, 0x1248, 8), (const, 0x4338000000000000, 8)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x832346` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x1240, 8), (const, 0x3f862e42fefa0000, 8)` | Floating-point multiplication |
| 17 | `0x832346` | **FLOAT_MULT** | `(register, 0x1288, 8)` | `(register, 0x1248, 8), (const, 0x3f862e42fefa0000, 8)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x832352` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(register, 0x1240, 8), (const, 0x3d1cf79abc9e3b3a, 8)` | Floating-point multiplication |
| 19 | `0x832352` | **FLOAT_MULT** | `(register, 0x12c8, 8)` | `(register, 0x1248, 8), (const, 0x3d1cf79abc9e3b3a, 8)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x83235e` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1280, 8)` | Floating-point subtraction |
| 21 | `0x83235e` | **FLOAT_SUB** | `(register, 0x1208, 8)` | `(register, 0x1200, 8), (register, 0x1288, 8)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x832362` | **SUBPIECE** | `(register, 0x0, 4)` | `(register, 0x1240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x832368` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x83236b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x83236e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000024c, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x83236e` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x832373` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c0, 8)` | Floating-point subtraction |
| 28 | `0x832373` | **FLOAT_SUB** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (register, 0x12c8, 8)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x832377` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x832377` | **LOAD** | `(unique, 0x100000e3, 8)` | `(const, 0x1a1, 4), (unique, 0x10000250, 4)` | Load value from memory address |
| 31 | `0x832377` | **LOAD** | `(unique, 0x100000eb, 8)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 32 | `0x832377` | **PTRADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x1000020f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x832377` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0x88d710, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x832377` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0x88d718, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x832377` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 36 | `0x832377` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x83237f` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1200, 8), (const, 0x3f811074b1d108e5, 8)` | Floating-point multiplication |
| 38 | `0x83237f` | **FLOAT_MULT** | `(register, 0x1308, 8)` | `(register, 0x1208, 8), (const, 0x3fc555555566a45a, 8)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x832387` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 40 | `0x832387` | **FLOAT_MULT** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (register, 0x1208, 8)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x83238b` | **FLOAT_ADD** | `(register, 0x1340, 8)` | `(register, 0x1300, 8), (const, 0x3fa5555726eced80, 8)` | Floating-point addition |
| 42 | `0x83238b` | **FLOAT_ADD** | `(register, 0x1348, 8)` | `(register, 0x1308, 8), (const, 0x3fdfffffffffe17b, 8)` | Floating-point addition |
| | | | | | |
| 43 | `0x83238f` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x832393` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1200, 8), (unique, 0x100000e3, 8)` | Floating-point addition |
| | | | | | |
| 45 | `0x8323a3` | **INT_AND** | `(register, 0x13c0, 8)` | `(unique, 0x10000258, 8), (const, 0xffffffc0, 8)` | Bitwise AND |
| 46 | `0x8323a3` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x1240, 8)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x8323af` | **INT_ADD** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (const, 0xffc0, 8)` | Integer addition |
| | | | | | |
| 48 | `0x8323b3` | **INT_LEFT** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (const, 0x2e, 4)` | Left bit shift |
| | | | | | |
| 49 | `0x8323b8` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1340, 8)` | Floating-point multiplication |
| 50 | `0x8323b8` | **FLOAT_MULT** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (register, 0x1348, 8)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x8323bc` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x1200, 8)` | Floating-point addition |
| | | | | | |
| 52 | `0x8323c0` | **INT_OR** | `(unique, 0x10000260, 8)` | `(unique, 0x100000eb, 8), (register, 0x13c0, 8)` | Bitwise OR |
| 53 | `0x8323c0` | **CAST** | `(register, 0x1280, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x8323c8` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1208, 8), (register, 0x1240, 8)` | Floating-point addition |
| | | | | | |
| 55 | `0x8323cc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x37e, 4)` | Integer addition |
| | | | | | |
| 56 | `0x8323d8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x77d, 4)` | Unsigned integer less-than (<) |
| 57 | `0x8323d8` | **CBRANCH** | `` | `(ram, 0x8323f3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x8323da` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1280, 8)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x8323e1` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1280, 8)` | Floating-point addition |
| | | | | | |
| 60 | `0x8323eb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 61 | `0x8323f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 62 | `0x83240e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000268, 4), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 63 | `0x83240e` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x832410` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x83241a` | **INT_AND** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000eb, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| | | | | | |
| 66 | `0x83241e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Integer addition |
| | | | | | |
| 67 | `0x832427` | **INT_LEFT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x34, 4)` | Left bit shift |
| 68 | `0x832427` | **INT_ZEXT** | `(register, 0x12c0, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x83242c` | **INT_OR** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001fb, 8), (register, 0x12c0, 8)` | Bitwise OR |
| 70 | `0x83242c` | **CAST** | `(register, 0x1380, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x832430` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Integer addition |
| | | | | | |
| 72 | `0x83243a` | **INT_LEFT** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (const, 0x34, 4)` | Left bit shift |
| 73 | `0x83243a` | **INT_ZEXT** | `(register, 0x1300, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 74 | `0x832447` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 2)` | `(unique, 0x10000224, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x832447` | **INT_RIGHT** | `(unique, 0x10000224, 8)` | `(unique, 0x10000274, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x832447` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x1380, 8)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x832451` | **FLOAT_MULT** | `(unique, 0x1000003a, 8)` | `(register, 0x1200, 8), (register, 0x1380, 8)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x832453` | **FLOAT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x1380, 8), (unique, 0x1000003a, 8)` | Floating-point addition |
| | | | | | |
| 79 | `0x83245d` | **FLOAT_MULT** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000027c, 8), (unique, 0x10000042, 8)` | Floating-point multiplication |
| 80 | `0x83245d` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x83246e` | **SUBPIECE** | `(unique, 0x100000a9, 2)` | `(unique, 0x1000022c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x83246e` | **INT_RIGHT** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000284, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x83246e` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x832473` | **INT_AND** | `(unique, 0x100000db, 8)` | `(unique, 0x1000028c, 8), (const, 0x7ff0000000000000, 8)` | Bitwise AND |
| 85 | `0x832473` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x100000a9, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 86 | `0x832473` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x832479` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x7ff0, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 88 | `0x83247f` | **CBRANCH** | `` | `(ram, 0x8324a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x832481` | **INT_NOTEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x832484` | **CBRANCH** | `` | `(ram, 0x8324af, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x8324a8` | **COPY** | `(register, 0x8, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x8324ad` | **BRANCH** | `` | `(ram, 0x8324b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x8324af` | **COPY** | `(register, 0x8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x8324b4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x8324b4` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(unique, 0x1000005a, 8), (unique, 0x1000005a, 8), (regist...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x8324b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x8324b7` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(register, 0x1200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x8324b7` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 6)` | `(unique, 0x10000234, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x8324b7` | **INT_RIGHT** | `(unique, 0x10000234, 8)` | `(unique, 0x10000294, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x8324b7` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x8324c3` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x8324c6` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 103 | `0x8324ca` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x8324d4` | **CALL** | `` | `(ram, 0x82872c, 8), (register, 0x8, 4), (register, 0x8, 4...` | Direct function call |
| 105 | `0x8324d4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x8324d4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x8324d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x8324d4` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 6)` | `(stack, 0xfffffffffffffff6, 6), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x8324d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x8324d9` | **PIECE** | `(unique, 0x1000029c, 8)` | `(stack, 0xfffffffffffffff6, 6), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 111 | `0x8324d9` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x8324e2` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(unique, 0x10000191, 8), (unique, 0x1000005a, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x8324eb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 114 | `0x8324f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 115 | `0x8324f3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 116 | `0x8324f8` | **CBRANCH** | `` | `(ram, 0x83252b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x8324fe` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 118 | `0x832503` | **CBRANCH** | `` | `(ram, 0x832518, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x83250d` | **COPY** | `(register, 0x1200, 8)` | `(const, 0x7ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x832511` | **COPY** | `(register, 0x8, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x832516` | **BRANCH** | `` | `(ram, 0x8324b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x832520` | **COPY** | `(register, 0x1200, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x832524` | **COPY** | `(register, 0x8, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x832529` | **BRANCH** | `` | `(ram, 0x8324b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x832534` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7ff00001, 4)` | Unsigned integer less-than (<) |
| 126 | `0x832534` | **CBRANCH** | `` | `(ram, 0x832554, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x832536` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x832539` | **CBRANCH** | `` | `(ram, 0x832554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x83253f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x832544` | **CBRANCH** | `` | `(ram, 0x83254d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x832546` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x7ff0000000000000, 8)` | P-code operation |
| | | | | | |
| 132 | `0x83254c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 133 | `0x83254d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 8)` | P-code operation |
| | | | | | |
| 134 | `0x832553` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 135 | `0x832554` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x832559` | **BRANCH** | `` | `(ram, 0x8324b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x832562` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x832567` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x40900000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 139 | `0x83256c` | **CBRANCH** | `` | `(ram, 0x8324f3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x83256e` | **PIECE** | `(unique, 0x10000157, 8)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 141 | `0x832574` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(unique, 0x10000244, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| 142 | `0x832574` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x832585` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 144 | `0x83258c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |