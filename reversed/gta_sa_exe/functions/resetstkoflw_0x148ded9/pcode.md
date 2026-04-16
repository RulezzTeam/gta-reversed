# P-code Listing: `__resetstkoflw`

> **Function:** `__resetstkoflw` | **Entry:** `0x148ded9` | **Total ops:** 173

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011118, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011114, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011110, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001110c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148dee5` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x148deea, 4)` | Direct copy/assignment of a value |
| 1 | `0x148dee5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x148dee5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x148deee` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148def3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011118, 4), (register, 0x10, 4), (unique, 0x660...` | Indirect (virtual/computed) function call |
| 5 | `0x148def3` | **INDIRECT** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148def3` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148def3` | **INDIRECT** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148def3` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148def3` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148def3` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x148def9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x148defb` | **CBRANCH** | `` | `(ram, 0x148df74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x148df00` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x148df04` | **CALLIND** | `` | `(ram, 0x10011114, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x148df04` | **INDIRECT** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148df04` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148df04` | **INDIRECT** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148df04` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148df04` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x148df04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148df04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148df04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148df04` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148df04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148df04` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x148df12` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x148df15` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 34 | `0x148df17` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100000ef, 4)` | Bitwise AND |
| 35 | `0x148df17` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x148df19` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffb4, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x148df1e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0x10014998, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x148df20` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x148df20` | **INT_2COMP** | `(unique, 0x1000005d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 40 | `0x148df22` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000005d, 4), (const, 0xfffffff1, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x148df25` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer addition |
| | | | | | |
| 42 | `0x148df28` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffb4, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x148df2b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| | | | | | |
| 44 | `0x148df2d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 45 | `0x148df2f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x148df32` | **CBRANCH** | `` | `(ram, 0x148df74, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x148df34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014998, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x148df37` | **CBRANCH** | `` | `(ram, 0x148df95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x148df37` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x148df39` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x148df41` | **MULTIEQUAL** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (ram, 0x1001110c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x148df41` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x148df41` | **MULTIEQUAL** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (ram, 0x10011114, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x148df41` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x148df41` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x148df41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x148df43` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x148df4a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011118, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 65 | `0x148df4a` | **INDIRECT** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x148df4a` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x148df4a` | **INDIRECT** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x148df4a` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x148df4a` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148df4a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148df4a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148df4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148df4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148df4a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148df4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148df4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x148df50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x148df52` | **CBRANCH** | `` | `(ram, 0x148df74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x148df57` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| | | | | | |
| 80 | `0x148df5a` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 81 | `0x148df5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x148df5d` | **CBRANCH** | `` | `(ram, 0x148df41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x148df5f` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x148df5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x148df66` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x148df69` | **CBRANCH** | `` | `(ram, 0x148df70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x148df70` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 88 | `0x148df72` | **CBRANCH** | `` | `(ram, 0x148df78, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x148df74` | **MULTIEQUAL** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (ram, 0x1001110c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x148df74` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x148df74` | **MULTIEQUAL** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (ram, 0x10011114, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x148df74` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x148df74` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x148df78` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x148df7a` | **CBRANCH** | `` | `(ram, 0x148df7f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 96 | `0x148df7a` | **COPY** | `(unique, 0x100000e7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x148df7c` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x148df7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x148df88` | **CALLIND** | `` | `(ram, 0x10011110, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 100 | `0x148df88` | **INDIRECT** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x148df88` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x148df88` | **INDIRECT** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x148df88` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x148df88` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x148df88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x148df88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x148df88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x148df93` | **BRANCH** | `` | `(ram, 0x148df98, 1)` | Unconditional jump to target address |
| 109 | `0x148df93` | **COPY** | `(unique, 0x100000df, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x148df98` | **MULTIEQUAL** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (ram, 0x1001110c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x148df98` | **MULTIEQUAL** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (ram, 0x10011110, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x148df98` | **MULTIEQUAL** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (ram, 0x10011114, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x148df98` | **MULTIEQUAL** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (ram, 0x10011118, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x148df98` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x148df98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x148df98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x148df98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x148df99` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0x10014998, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x148df9b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x148df9b` | **INT_2COMP** | `(unique, 0x10000099, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 121 | `0x148df9d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4), (const, 0x103, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x148dfa2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x148dfa6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 124 | `0x148dfae` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001110c, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 125 | `0x148dfae` | **INDIRECT** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x148dfae` | **INDIRECT** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148dfae` | **INDIRECT** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x148dfae` | **INDIRECT** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x148dfae` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x148dfae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x148dfae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x148dfae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x148dfb4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x148dfb4` | **COPY** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4)` | Direct copy/assignment of a value |
| 135 | `0x148dfb4` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 136 | `0x148dfb4` | **COPY** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4)` | Direct copy/assignment of a value |
| 137 | `0x148dfb4` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 138 | `0x148dfb4` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 139 | `0x148dfb4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x148dfb4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 141 | `0x148dfb4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x148dfb4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x148dfbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x148dfbb` | **COPY** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4)` | Direct copy/assignment of a value |
| 145 | `0x148dfbb` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 146 | `0x148dfbb` | **COPY** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4)` | Direct copy/assignment of a value |
| 147 | `0x148dfbb` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 148 | `0x148dfbb` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 149 | `0x148dfbb` | **COPY** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4)` | Direct copy/assignment of a value |
| 150 | `0x148dfbb` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 151 | `0x148dfbb` | **COPY** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4)` | Direct copy/assignment of a value |
| 152 | `0x148dfbb` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 153 | `0x148dfbb` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 154 | `0x148dfbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x148dfbb` | **COPY** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4)` | Direct copy/assignment of a value |
| 156 | `0x148dfbb` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 157 | `0x148dfbb` | **COPY** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4)` | Direct copy/assignment of a value |
| 158 | `0x148dfbb` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 159 | `0x148dfbb` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 160 | `0x148dfbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x148dfbb` | **COPY** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4)` | Direct copy/assignment of a value |
| 162 | `0x148dfbb` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 163 | `0x148dfbb` | **COPY** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4)` | Direct copy/assignment of a value |
| 164 | `0x148dfbb` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 165 | `0x148dfbb` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 166 | `0x148dfbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x148dfbb` | **COPY** | `(ram, 0x1001110c, 4)` | `(ram, 0x1001110c, 4)` | Direct copy/assignment of a value |
| 168 | `0x148dfbb` | **COPY** | `(ram, 0x10011110, 4)` | `(ram, 0x10011110, 4)` | Direct copy/assignment of a value |
| 169 | `0x148dfbb` | **COPY** | `(ram, 0x10011114, 4)` | `(ram, 0x10011114, 4)` | Direct copy/assignment of a value |
| 170 | `0x148dfbb` | **COPY** | `(ram, 0x10011118, 4)` | `(ram, 0x10011118, 4)` | Direct copy/assignment of a value |
| 171 | `0x148dfbb` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 172 | `0x148dfbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |