# P-code Listing: `__powhlp`

> **Function:** `__powhlp` | **Entry:** `0x1164ba3` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__d_inttype` | `0x1164b35` | — | [method.md](../d_inttype_0x1164b35/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| double | double | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164ba8` | **PIECE** | `(unique, 0x10000214, 8)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 1 | `0x1164ba8` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1164bac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009e, 8), (ram, 0x153ce08, 8)` | Floating-point less-than |
| | | | | | |
| 3 | `0x1164bb4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1164bbb` | **CBRANCH** | `` | `(ram, 0x1164bbf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1164bbd` | **FLOAT_NEG** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000009e, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 6 | `0x1164bbf` | **MULTIEQUAL** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000009e, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x1164bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x7ff00000, 4)` | Integer equality comparison (==) |
| 8 | `0x1164bc7` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0xc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x1164bcf` | **CBRANCH** | `` | `(ram, 0x1164c0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x1164bcf` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0xc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1164bcf` | **COPY** | `(unique, 0x1000020c, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1164bd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x1164bd4` | **CBRANCH** | `` | `(ram, 0x1164c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1164be1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x1543280, 8), (unique, 0x100000ae, 8)` | Floating-point less-than |
| | | | | | |
| 15 | `0x1164be4` | **CBRANCH** | `` | `(ram, 0x1164c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1164bed` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x1543280, 8), (unique, 0x100000ae, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 17 | `0x1164bfb` | **CBRANCH** | `` | `(ram, 0x1164c8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1164c09` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1164c0a` | **BRANCH** | `` | `(ram, 0x1164cfe, 1)` | Unconditional jump to target address |
| 20 | `0x1164c0a` | **COPY** | `(unique, 0x10000204, 8)` | `(ram, 0x14cb200, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1164c0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xfff00000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1164c12` | **CBRANCH** | `` | `(ram, 0x1164c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1164c14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1164c17` | **CBRANCH** | `` | `(ram, 0x1164c4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1164c24` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x1543280, 8), (unique, 0x100000ae, 8)` | Floating-point less-than |
| | | | | | |
| 26 | `0x1164c27` | **CBRANCH** | `` | `(ram, 0x1164c30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1164c29` | **COPY** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1164c2b` | **BRANCH** | `` | `(ram, 0x1164cfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x1164c33` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ae, 8), (ram, 0x1543280, 8)` | Floating-point less-than |
| | | | | | |
| 30 | `0x1164c41` | **CBRANCH** | `` | `(ram, 0x1164c01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1164c4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1164c51` | **CBRANCH** | `` | `(ram, 0x1164c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1164c53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x1164c56` | **CBRANCH** | `` | `(ram, 0x1164d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1164c67` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x153ce08, 8), (stack, 0xc, 8)` | Floating-point less-than |
| | | | | | |
| 36 | `0x1164c6a` | **CBRANCH** | `` | `(ram, 0x1164c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1164c7a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x153ce08, 8), (stack, 0xc, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 38 | `0x1164c88` | **CBRANCH** | `` | `(ram, 0x1164c8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1164c8a` | **COPY** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1164c8c` | **BRANCH** | `` | `(ram, 0x1164cfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1164c8e` | **COPY** | `(unique, 0x10000100, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1164c90` | **BRANCH** | `` | `(ram, 0x1164cfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x1164c92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xfff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x1164c95` | **CBRANCH** | `` | `(ram, 0x1164d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1164c97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x1164c9a` | **CBRANCH** | `` | `(ram, 0x1164d00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1164ca4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1164b35, 8), (stack, 0xc, 8)` | Direct function call |
| 48 | `0x1164ca4` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1164ca4` | **INDIRECT** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1164ca4` | **INDIRECT** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1164ca4` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1164ca4` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1164cb8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 8), (ram, 0x153ce08, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x1164cbb` | **CBRANCH** | `` | `(ram, 0x1164cd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1164cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x1164cc6` | **CBRANCH** | `` | `(ram, 0x1164cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x1164cc6` | **COPY** | `(unique, 0x100001ec, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1164cc8` | **FLOAT_NEG** | `(unique, 0x100001a2, 8)` | `(ram, 0x14cb1f8, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x1164cd5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x153ce08, 8), (stack, 0xc, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 60 | `0x1164ce0` | **CBRANCH** | `` | `(ram, 0x1164cf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1164ce2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x1164ce5` | **CBRANCH** | `` | `(ram, 0x1164cef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x1164ce5` | **COPY** | `(unique, 0x100001e4, 8)` | `(ram, 0x14cb218, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1164cef` | **COPY** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x1164cf9` | **COPY** | `(unique, 0x10000118, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1164cfe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000f0, 8)` | Store value to memory address |
| 67 | `0x1164cfe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1164cfe` | **INDIRECT** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1164cfe` | **MULTIEQUAL** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8), (ram, 0x14cb1f8, 8), (ram, 0x14cb1f8...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1164cfe` | **INDIRECT** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1164cfe` | **MULTIEQUAL** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8), (ram, 0x14cb200, 8), (ram, 0x14cb200...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1164cfe` | **INDIRECT** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1164cfe` | **MULTIEQUAL** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8), (ram, 0x14cb218, 8), (ram, 0x14cb218...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1164cfe` | **INDIRECT** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1164cfe` | **MULTIEQUAL** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8), (ram, 0x153ce08, 8), (ram, 0x153ce08...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1164cfe` | **INDIRECT** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1164cfe` | **MULTIEQUAL** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8), (ram, 0x1543280, 8), (ram, 0x1543280...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1164cfe` | **MULTIEQUAL** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000204, 8), (unique, 0x10000138, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1164d00` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 80 | `0x1164d00` | **COPY** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| 81 | `0x1164d00` | **COPY** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8)` | Direct copy/assignment of a value |
| 82 | `0x1164d00` | **COPY** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8)` | Direct copy/assignment of a value |
| 83 | `0x1164d00` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 84 | `0x1164d00` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 85 | `0x1164d00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x1164d00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x1164d00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x1164d04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x1164d04` | **COPY** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| 90 | `0x1164d04` | **COPY** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8)` | Direct copy/assignment of a value |
| 91 | `0x1164d04` | **COPY** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8)` | Direct copy/assignment of a value |
| 92 | `0x1164d04` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 93 | `0x1164d04` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 94 | `0x1164d04` | **COPY** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| 95 | `0x1164d04` | **COPY** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8)` | Direct copy/assignment of a value |
| 96 | `0x1164d04` | **COPY** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8)` | Direct copy/assignment of a value |
| 97 | `0x1164d04` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 98 | `0x1164d04` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 99 | `0x1164d04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x1164d04` | **COPY** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| 101 | `0x1164d04` | **COPY** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8)` | Direct copy/assignment of a value |
| 102 | `0x1164d04` | **COPY** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8)` | Direct copy/assignment of a value |
| 103 | `0x1164d04` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 104 | `0x1164d04` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 105 | `0x1164d04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x1164d04` | **COPY** | `(ram, 0x14cb1f8, 8)` | `(ram, 0x14cb1f8, 8)` | Direct copy/assignment of a value |
| 107 | `0x1164d04` | **COPY** | `(ram, 0x14cb200, 8)` | `(ram, 0x14cb200, 8)` | Direct copy/assignment of a value |
| 108 | `0x1164d04` | **COPY** | `(ram, 0x14cb218, 8)` | `(ram, 0x14cb218, 8)` | Direct copy/assignment of a value |
| 109 | `0x1164d04` | **COPY** | `(ram, 0x153ce08, 8)` | `(ram, 0x153ce08, 8)` | Direct copy/assignment of a value |
| 110 | `0x1164d04` | **COPY** | `(ram, 0x1543280, 8)` | `(ram, 0x1543280, 8)` | Direct copy/assignment of a value |
| 111 | `0x1164d04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |