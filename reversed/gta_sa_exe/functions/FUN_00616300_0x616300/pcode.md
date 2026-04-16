# P-code Listing: `FUN_00616300`

> **Function:** `FUN_00616300` | **Entry:** `0x616300` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df100` | `0x5df100` | — | [method.md](../FUN_005df100_0x5df100/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616300` | **COPY** | `(unique, 0x10000129, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x616305` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x100000f5, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2 | `0x61630b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 3 | `0x61630b` | **SUBPIECE** | `(unique, 0x100000f5, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x61630d` | **CBRANCH** | `` | `(ram, 0x61641a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61631b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x61631b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x61631f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x616321` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x616326` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 10 | `0x616326` | **CBRANCH** | `` | `(ram, 0x61633c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x616328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x616328` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x61632b` | **BRANCH** | `` | `(ram, 0x616330, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x616330` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 15 | `0x616330` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x616330` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 17 | `0x616330` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x616330` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x616330` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x616334` | **CBRANCH** | `` | `(ram, 0x616337, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x616336` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x616337` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x616337` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x61633a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 25 | `0x61633a` | **CBRANCH** | `` | `(ram, 0x616330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x61633c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x61633e` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 28 | `0x616343` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 29 | `0x616343` | **CBRANCH** | `` | `(ram, 0x616416, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x61634b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x61634d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x616355` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x61635d` | **CBRANCH** | `` | `(ram, 0x616416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x616365` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x61636b` | **BRANCH** | `` | `(ram, 0x616370, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x616370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x616370` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x616370` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x616370` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x616370` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x616370` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x616370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x616370` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x616370` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x616373` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x616373` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x616373` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 48 | `0x616373` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x616377` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 50 | `0x616378` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 51 | `0x61637e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x616380` | **CBRANCH** | `` | `(ram, 0x6163f3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 53 | `0x616380` | **COPY** | `(unique, 0x1000012d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 54 | `0x616380` | **COPY** | `(unique, 0x1000013d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x616382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000129, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x616385` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 57 | `0x616385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x616385` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x616387` | **CBRANCH** | `` | `(ram, 0x6163f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x616387` | **COPY** | `(unique, 0x10000131, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 61 | `0x616387` | **COPY** | `(unique, 0x10000141, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x61638b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df100, 8)` | Direct function call |
| 63 | `0x61638b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61638b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61638b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x616390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x616392` | **CBRANCH** | `` | `(ram, 0x6163f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x616392` | **COPY** | `(unique, 0x10000135, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 69 | `0x616392` | **COPY** | `(unique, 0x10000145, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x616394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x616394` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x616397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x616399` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x616399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x61639c` | **CBRANCH** | `` | `(ram, 0x6163a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x61639e` | **PTRADD** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x61639e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6163a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6163a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x6163a8` | **CBRANCH** | `` | `(ram, 0x6163af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6163aa` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x6163aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6163ad` | **BRANCH** | `` | `(ram, 0x6163b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x6163af` | **PTRSUB** | `(unique, 0x10000161, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x6163af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6163b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 87 | `0x6163b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x6163b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 89 | `0x6163b6` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x6163b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x6163b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6163bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6163bb` | **FLOAT_SUB** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 94 | `0x6163bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6163be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6163be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6163c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6163c1` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 99 | `0x6163c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x6163c6` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x6163ca` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000049, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x6163cc` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x100000c1, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x6163d0` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000ad, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x6163d2` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x6163d4` | **FLOAT_SQRT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000071, 4)` | Floating-point square root |
| | | | | | |
| 106 | `0x6163dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000079, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 107 | `0x6163e5` | **CBRANCH** | `` | `(ram, 0x6163f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6163ef` | **BRANCH** | `` | `(ram, 0x6163f3, 1)` | Unconditional jump to target address |
| 109 | `0x6163ef` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 110 | `0x6163ef` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x6163f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x6163f3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6163f3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6163f3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6163f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000131, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6163f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x6163f5` | **CBRANCH** | `` | `(ram, 0x616370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6163ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x616401` | **CBRANCH** | `` | `(ram, 0x616416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x616404` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 121 | `0x616404` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x616404` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x616404` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x61640d` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 125 | `0x61640d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x616414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 127 | `0x616414` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 128 | `0x616414` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x616414` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x616414` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x61641a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x61641a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x61641a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x61641d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x61641d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 136 | `0x61641d` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 137 | `0x61641d` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |