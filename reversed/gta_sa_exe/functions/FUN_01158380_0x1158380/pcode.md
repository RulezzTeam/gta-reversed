# P-code Listing: `FUN_01158380`

> **Function:** `FUN_01158380` | **Entry:** `0x1158380` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_toupper` | `0x115c4d8` | — | [method.md](../toupper_0x115c4d8/method.md) | No |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `FUN_01157310` | `0x1157310` | — | [method.md](../FUN_01157310_0x1157310/method.md) | No |
| `FUN_01157f00` | `0x1157f00` | — | [method.md](../FUN_01157f00_0x1157f00/method.md) | No |
| `?` | `(ram, 0x155767e, 4)` | — | — | Yes |
| `FUN_01158330` | `0x1158330` | — | [method.md](../FUN_01158330_0x1158330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158380` | **COPY** | `(unique, 0x100000eb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1158385` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x1158385` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x1158389` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c4d8, 8), (register, 0x0, 4)` | Direct function call |
| 4 | `0x1158389` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1158389` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1158389` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1158389` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1158391` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x115839a` | **PIECE** | `(stack, 0x4, 2)` | `(const, 0x3a, 1), (unique, 0x100000d4, 1)` | Concatenate two values into a larger one |
| 10 | `0x115839a` | **SUBPIECE** | `(unique, 0x100000d4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x115839f` | **PIECE** | `(stack, 0x4, 3)` | `(const, 0x5c, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x11583a4` | **INT_ZEXT** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 3)` | Zero-extend integer to a larger bit-width |
| 13 | `0x11583a4` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x11583a9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ee, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x11583a9` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11583a9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11583a9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11583a9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x11583af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x11583b2` | **CBRANCH** | `` | `(ram, 0x11583bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x11583b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x11583ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x11583ba` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 24 | `0x11583ba` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11583bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 26 | `0x11583bb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x11583be` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11583c0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1421224, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x11583c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffff84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x11583c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x11583c5` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x11583c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11583c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x11583c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x11583cb` | **CBRANCH** | `` | `(ram, 0x11583e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x11583cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 37 | `0x11583cd` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x11583d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x11583d2` | **CBRANCH** | `` | `(ram, 0x11583e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x11583d4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x11583d9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 42 | `0x11583e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000fb, 4), (const, 0x1421ebc, 4)` | Signed integer less-than (<) |
| 43 | `0x11583e1` | **CBRANCH** | `` | `(ram, 0x11583c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 44 | `0x11583e1` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x11583e5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x11583e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 47 | `0x11583e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x11583e9` | **CBRANCH** | `` | `(ram, 0x11583f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x11583eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000801, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x11583f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x11583f1` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 52 | `0x11583f1` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x11583f2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x11583f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x11583f6` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0x1421198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x11583fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157310, 8), (unique, 0x6800, 4)` | Direct function call |
| 57 | `0x11583fd` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11583fd` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11583fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11583fd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11583fd` | **COPY** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 62 | `0x11583fd` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1158405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x1158407` | **CBRANCH** | `` | `(ram, 0x11584bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1158413` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x1158415` | **CBRANCH** | `` | `(ram, 0x115848d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1158417` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 68 | `0x1158417` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x115841b` | **CBRANCH** | `` | `(ram, 0x115848d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x115841d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x115841d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x115841d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x51, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x1158421` | **CBRANCH** | `` | `(ram, 0x115848d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1158423` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x1158423` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x1158423` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x43, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x1158427` | **CBRANCH** | `` | `(ram, 0x115848d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1158429` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x1158429` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x1158429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x44, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x115842d` | **CBRANCH** | `` | `(ram, 0x115848d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1158433` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1158435` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1158435` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1158435` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1158435` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1158435` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x115843c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157f00, 8), (unique, 0x6800, 4), (const, 0x51272...` | Direct function call |
| 89 | `0x115843c` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x115843c` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115843c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x115843c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1158446` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 94 | `0x1158448` | **CBRANCH** | `` | `(ram, 0x11584b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x115844f` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x12c, 4)` | Indirect (virtual/computed) function call |
| 96 | `0x115844f` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x115844f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x115844f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x115844f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x1158455` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 101 | `0x1158459` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 102 | `0x1158459` | **CBRANCH** | `` | `(ram, 0x1158435, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x115845b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x1158460` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1158460` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1158460` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1158460` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1158460` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x1158467` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1157f00, 8), (unique, 0x6800, 4), (const, 0x57a73...` | Direct function call |
| 110 | `0x1158467` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1158467` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1158467` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1158467` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x1158471` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 115 | `0x1158473` | **CBRANCH** | `` | `(ram, 0x11584b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x115847a` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x12c, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x115847a` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x115847a` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x115847a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115847a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1158480` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x1158484` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 123 | `0x1158484` | **CBRANCH** | `` | `(ram, 0x1158460, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x1158489` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x115848c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x115848c` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 127 | `0x115848c` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x115848d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1158490` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1158490` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1158490` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x1158490` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1158490` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x1158497` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158330, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 135 | `0x1158497` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1158497` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1158497` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1158497` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x11584a1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x11584a3` | **CBRANCH** | `` | `(ram, 0x11584b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x11584aa` | **CALLIND** | `` | `(ram, 0x155767e, 4), (const, 0x12c, 4)` | Indirect (virtual/computed) function call |
| 142 | `0x11584aa` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11584aa` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11584aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11584aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x11584b0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 147 | `0x11584b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 148 | `0x11584b4` | **CBRANCH** | `` | `(ram, 0x1158490, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x11584b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x11584b6` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x11584b6` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x11584b9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 153 | `0x11584b9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x11584b9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x11584bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 156 | `0x11584bc` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 157 | `0x11584bc` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 158 | `0x11584bc` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 159 | `0x11584bc` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 160 | `0x11584bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x11584bc` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 162 | `0x11584bc` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 163 | `0x11584bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 164 | `0x11584bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x11584c0` | **CBRANCH** | `` | `(ram, 0x11584ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x11584c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000802, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x11584c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 168 | `0x11584c9` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 169 | `0x11584c9` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x11584cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x11584cf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 172 | `0x11584d4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80000803, 4)` | Integer addition |
| | | | | | |
| 173 | `0x11584da` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x11584dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x11584dc` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 176 | `0x11584dc` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |