# P-code Listing: `__powhlp`

> **Function:** `__powhlp` | **Entry:** `0x82a941` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082a8d7` | `0x82a8d7` | — | [method.md](../FUN_0082a8d7_0x82a8d7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82a946` | **PIECE** | `(unique, 0x10000214, 8)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Concatenate two values into a larger one |
| 1 | `0x82a946` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x82a94a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 3 | `0x82a952` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82a959` | **CBRANCH** | `` | `(ram, 0x82a95d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82a95b` | **FLOAT_NEG** | `(unique, 0x10000021, 8)` | `(unique, 0x1000013e, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 6 | `0x82a95d` | **MULTIEQUAL** | `(unique, 0x10000019, 8)` | `(unique, 0x1000013e, 8), (unique, 0x10000021, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x82a965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x7ff00000, 4)` | Integer equality comparison (==) |
| 8 | `0x82a965` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0xc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x82a96d` | **CBRANCH** | `` | `(ram, 0x82a9ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x82a96d` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0xc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x82a96d` | **COPY** | `(unique, 0x1000020c, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x82a96f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x82a972` | **CBRANCH** | `` | `(ram, 0x82a9ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82a97f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0x10000019, 8)` | Floating-point less-than |
| | | | | | |
| 15 | `0x82a982` | **CBRANCH** | `` | `(ram, 0x82aa0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x82a98b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0x10000019, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 17 | `0x82a999` | **CBRANCH** | `` | `(ram, 0x82aa28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x82a9a7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x82a9a8` | **BRANCH** | `` | `(ram, 0x82aa9c, 1)` | Unconditional jump to target address |
| 20 | `0x82a9a8` | **COPY** | `(unique, 0x10000204, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82a9ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xfff00000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x82a9b0` | **CBRANCH** | `` | `(ram, 0x82a9ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x82a9b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x82a9b5` | **CBRANCH** | `` | `(ram, 0x82a9ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x82a9c2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0x10000019, 8)` | Floating-point less-than |
| | | | | | |
| 26 | `0x82a9c5` | **CBRANCH** | `` | `(ram, 0x82a9ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82a9c7` | **COPY** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x82a9c9` | **BRANCH** | `` | `(ram, 0x82aa99, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x82a9d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000019, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than |
| | | | | | |
| 30 | `0x82a9df` | **CBRANCH** | `` | `(ram, 0x82a99f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x82a9ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x82a9ef` | **CBRANCH** | `` | `(ram, 0x82aa30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x82a9f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x82a9f4` | **CBRANCH** | `` | `(ram, 0x82aa9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x82aa05` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 8), (stack, 0xc, 8)` | Floating-point less-than |
| | | | | | |
| 36 | `0x82aa08` | **CBRANCH** | `` | `(ram, 0x82aa15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x82aa18` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0xc, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 38 | `0x82aa26` | **CBRANCH** | `` | `(ram, 0x82aa2c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x82aa28` | **COPY** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x82aa2a` | **BRANCH** | `` | `(ram, 0x82aa9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x82aa2c` | **COPY** | `(unique, 0x10000160, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x82aa2e` | **BRANCH** | `` | `(ram, 0x82aa9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x82aa30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xfff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x82aa33` | **CBRANCH** | `` | `(ram, 0x82aa9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x82aa35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x82aa38` | **CBRANCH** | `` | `(ram, 0x82aa9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x82aa42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82a8d7, 8), (stack, 0xc, 8)` | Direct function call |
| 48 | `0x82aa42` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x82aa42` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x82aa42` | **INDIRECT** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x82aa56` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x82aa59` | **CBRANCH** | `` | `(ram, 0x82aa70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x82aa5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x82aa64` | **CBRANCH** | `` | `(ram, 0x82aa68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x82aa64` | **COPY** | `(unique, 0x100001ec, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x82aa66` | **FLOAT_NEG** | `(unique, 0x100001b2, 8)` | `(ram, 0x8e3598, 8)` | Floating-point negation (unary minus) |
| | | | | | |
| 57 | `0x82aa73` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (stack, 0xc, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x82aa7e` | **CBRANCH** | `` | `(ram, 0x82aa97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x82aa80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x82aa83` | **CBRANCH** | `` | `(ram, 0x82aa8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x82aa83` | **COPY** | `(unique, 0x100001e4, 8)` | `(ram, 0x8e35b8, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x82aa8d` | **COPY** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x82aa97` | **COPY** | `(unique, 0x10000178, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x82aa9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000150, 8)` | Store value to memory address |
| 65 | `0x82aa9c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x82aa9c` | **INDIRECT** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82aa9c` | **MULTIEQUAL** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8), (ram, 0x8e3598, 8), (ram, 0x8e3598, 8...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x82aa9c` | **INDIRECT** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82aa9c` | **MULTIEQUAL** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8), (ram, 0x8e35a0, 8), (ram, 0x8e35a0, 8...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x82aa9c` | **INDIRECT** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x82aa9c` | **MULTIEQUAL** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8), (ram, 0x8e35b8, 8), (ram, 0x8e35b8, 8...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x82aa9c` | **MULTIEQUAL** | `(unique, 0x10000150, 8)` | `(unique, 0x10000204, 8), (unique, 0x10000198, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x82aa9e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 74 | `0x82aa9e` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 75 | `0x82aa9e` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 76 | `0x82aa9e` | **COPY** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8)` | Direct copy/assignment of a value |
| 77 | `0x82aa9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x82aa9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x82aa9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x82aaa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x82aaa2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 82 | `0x82aaa2` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 83 | `0x82aaa2` | **COPY** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8)` | Direct copy/assignment of a value |
| 84 | `0x82aaa2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 85 | `0x82aaa2` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 86 | `0x82aaa2` | **COPY** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8)` | Direct copy/assignment of a value |
| 87 | `0x82aaa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x82aaa2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 89 | `0x82aaa2` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 90 | `0x82aaa2` | **COPY** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8)` | Direct copy/assignment of a value |
| 91 | `0x82aaa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 92 | `0x82aaa2` | **COPY** | `(ram, 0x8e3598, 8)` | `(ram, 0x8e3598, 8)` | Direct copy/assignment of a value |
| 93 | `0x82aaa2` | **COPY** | `(ram, 0x8e35a0, 8)` | `(ram, 0x8e35a0, 8)` | Direct copy/assignment of a value |
| 94 | `0x82aaa2` | **COPY** | `(ram, 0x8e35b8, 8)` | `(ram, 0x8e35b8, 8)` | Direct copy/assignment of a value |
| 95 | `0x82aaa2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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