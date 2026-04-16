# P-code Listing: `FUN_00443de0`

> **Function:** `FUN_00443de0` | **Entry:** `0x443de0` | **Total ops:** 210

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055a070` | `0x55a070` | — | [method.md](../FUN_0055a070_0x55a070/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| float | float | — |
| ushort * | ushort | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x443de3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xba3794, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x443ded` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x443def` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x443df1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x443df3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x443df6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x443dfa` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x443dfe` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x443e02` | **CBRANCH** | `` | `(ram, 0x443e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x443e02` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 10 | `0x443e02` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 11 | `0x443e02` | **COPY** | `(unique, 0x10000103, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x443e04` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x443e0d` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x1000011f, 4)` | Direct copy/assignment of a value |
| 14 | `0x443e0d` | **CAST** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x443e10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 16 | `0x443e10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x443e10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x443e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x443e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x443e10` | **MULTIEQUAL** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x443e10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000113, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x443e13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x443e16` | **CBRANCH** | `` | `(ram, 0x443e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x443e18` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x443e1b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x443e1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x443e1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x443e1e` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xba1df2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x443e24` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x443e24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x443e24` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x443e2a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x443e2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x443e2a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000123, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x443e2a` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xba1df1, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x443e2a` | **CAST** | `(unique, 0x10000123, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x443e31` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000124, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x443e31` | **CAST** | `(unique, 0x10000124, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x443e34` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x10000125, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x443e34` | **CAST** | `(unique, 0x10000125, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x443e37` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| 42 | `0x443e37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x443e39` | **CBRANCH** | `` | `(ram, 0x443e3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x443e3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x443e3d` | **CBRANCH** | `` | `(ram, 0x443e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x443e41` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 47 | `0x443e41` | **CBRANCH** | `` | `(ram, 0x443e53, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x443e45` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000127, 1)` | Unsigned integer less-than (<) |
| 49 | `0x443e45` | **CBRANCH** | `` | `(ram, 0x443e4d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x443e45` | **CAST** | `(unique, 0x10000126, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 51 | `0x443e45` | **CAST** | `(unique, 0x10000127, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x443e47` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x443e4b` | **BRANCH** | `` | `(ram, 0x443e54, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x443e4d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x443e51` | **BRANCH** | `` | `(ram, 0x443e54, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x443e53` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x443e54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x443e54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x443e54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x443e58` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x443e5b` | **INT_SUB** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x443e5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x443e5b` | **CAST** | `(unique, 0x10000128, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 64 | `0x443e5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x443e60` | **CBRANCH** | `` | `(ram, 0x443e10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x443e60` | **COPY** | `(unique, 0x100000d7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 67 | `0x443e60` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 68 | `0x443e60` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| 69 | `0x443e60` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x443e60` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x443e6e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x443e6e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x443e6e` | **INT2FLOAT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000134, 4)` | P-code operation |
| 74 | `0x443e6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x443e6e` | **COPY** | `(unique, 0x10000097, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 76 | `0x443e6e` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x443e80` | **CALL** | `` | `(ram, 0x55a070, 8), (const, 0xec, 4), (unique, 0x10000039...` | Direct function call |
| 78 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x443e80` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x443e80` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x443e8a` | **CALL** | `(unique, 0x10000138, 10)` | `(ram, 0x558e40, 8), (const, 0xed, 4)` | Direct function call |
| 87 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x443e8a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x443e8a` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x443e8a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000138, 10)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x443e8f` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000142, 4)` | P-code operation |
| 97 | `0x443e8f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 98 | `0x443e8f` | **CAST** | `(unique, 0x10000142, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x443e9b` | **CBRANCH** | `` | `(ram, 0x443ea7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x443e9b` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000039, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x443eac` | **CALL** | `(unique, 0x10000146, 10)` | `(ram, 0x558e40, 8), (const, 0xed, 4)` | Direct function call |
| 102 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x443eac` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x443eac` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x443eac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000146, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x443eb1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 112 | `0x443eb5` | **COPY** | `(unique, 0x10000117, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4), (ram, 0x96ab2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4), (ram, 0x96ab30, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4), (ram, 0x96ab34, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4), (ram, 0x96ab38, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4), (ram, 0x96ab3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4), (ram, 0x96ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x443eb8` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x443eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x443ec2` | **CALL** | `` | `(ram, 0x55a070, 8), (const, 0xed, 4), (stack, 0xfffffffff...` | Direct function call |
| 123 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x443ec2` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x443ec2` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x443ec7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 132 | `0x443eca` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x6c00, 4), (unique, 0x10000150, 4)` | Integer addition |
| 133 | `0x443eca` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| 134 | `0x443eca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x443ecf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x443ed5` | **CBRANCH** | `` | `(ram, 0x443ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x443eda` | **COPY** | `(ram, 0x96ab9c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x443ee3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x443ee3` | **COPY** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4)` | Direct copy/assignment of a value |
| 140 | `0x443ee3` | **COPY** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4)` | Direct copy/assignment of a value |
| 141 | `0x443ee3` | **COPY** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4)` | Direct copy/assignment of a value |
| 142 | `0x443ee3` | **COPY** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4)` | Direct copy/assignment of a value |
| 143 | `0x443ee3` | **COPY** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4)` | Direct copy/assignment of a value |
| 144 | `0x443ee3` | **COPY** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4)` | Direct copy/assignment of a value |
| 145 | `0x443ee3` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 146 | `0x443ee3` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x443ee4` | **INT2FLOAT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000158, 4)` | P-code operation |
| 148 | `0x443ee4` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x443eea` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x443eef` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x443ef1` | **FLOAT_DIV** | `(unique, 0x10000069, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000006d, 4)` | Floating-point division |
| | | | | | |
| 152 | `0x443eff` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x443f22` | **COPY** | `(ram, 0x96ab9c, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| 154 | `0x443f22` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 155 | `0x443f22` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 156 | `0x443f22` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 157 | `0x443f22` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x443f28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x443f28` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x443f28` | **MULTIEQUAL** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000c3, 4), (unique, 0x100000c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x443f28` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x443f28` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x443f28` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x443f28` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| 165 | `0x443f28` | **COPY** | `(register, 0x14, 4)` | `(unique, 0x100000e7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x443f2c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000015c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 167 | `0x443f2c` | **CBRANCH** | `` | `(ram, 0x443f3c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 168 | `0x443f2c` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x443f2c` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 170 | `0x443f2c` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 171 | `0x443f2c` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 172 | `0x443f2c` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x443f3a` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x10000160, 4)` | Direct copy/assignment of a value |
| 174 | `0x443f3a` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 175 | `0x443f3a` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x10000164, 4)` | Direct copy/assignment of a value |
| 176 | `0x443f3a` | **COPY** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 177 | `0x443f3a` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 178 | `0x443f3a` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x443f3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x443f3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x443f3c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x443f3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x443f3e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 184 | `0x443f3e` | **CBRANCH** | `` | `(ram, 0x443f4e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 185 | `0x443f3e` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 186 | `0x443f3e` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 187 | `0x443f3e` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x443f3e` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x443f50` | **CBRANCH** | `` | `(ram, 0x443f28, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 190 | `0x443f50` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x443f50` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 192 | `0x443f50` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 193 | `0x443f50` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x443f52` | **COPY** | `(ram, 0x96ab38, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x443f59` | **COPY** | `(ram, 0x96ab2c, 4)` | `(unique, 0x10000168, 4)` | Direct copy/assignment of a value |
| 196 | `0x443f59` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x443f60` | **COPY** | `(ram, 0x96ab40, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x443f67` | **COPY** | `(ram, 0x96ab34, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x443f6d` | **COPY** | `(ram, 0x96ab30, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x443f72` | **COPY** | `(ram, 0x96ab3c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x443f7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 202 | `0x443f7c` | **COPY** | `(ram, 0x96ab2c, 4)` | `(ram, 0x96ab2c, 4)` | Direct copy/assignment of a value |
| 203 | `0x443f7c` | **COPY** | `(ram, 0x96ab30, 4)` | `(ram, 0x96ab30, 4)` | Direct copy/assignment of a value |
| 204 | `0x443f7c` | **COPY** | `(ram, 0x96ab34, 4)` | `(ram, 0x96ab34, 4)` | Direct copy/assignment of a value |
| 205 | `0x443f7c` | **COPY** | `(ram, 0x96ab38, 4)` | `(ram, 0x96ab38, 4)` | Direct copy/assignment of a value |
| 206 | `0x443f7c` | **COPY** | `(ram, 0x96ab3c, 4)` | `(ram, 0x96ab3c, 4)` | Direct copy/assignment of a value |
| 207 | `0x443f7c` | **COPY** | `(ram, 0x96ab40, 4)` | `(ram, 0x96ab40, 4)` | Direct copy/assignment of a value |
| 208 | `0x443f7c` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 209 | `0x443f7c` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |