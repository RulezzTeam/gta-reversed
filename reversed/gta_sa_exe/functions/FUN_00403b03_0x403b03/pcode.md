# P-code Listing: `FUN_00403b03`

> **Function:** `FUN_00403b03` | **Entry:** `0x403b03` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563648` | `0x403c88` | — | [method.md](../thunk_FUN_01563648_0x403c88/method.md) | No |
| `thunk_FUN_01566e70` | `0x403c70` | — | [method.md](../thunk_FUN_01566e70_0x403c70/method.md) | No |
| `thunk_FUN_01566e94` | `0x403c14` | — | [method.md](../thunk_FUN_01566e94_0x403c14/method.md) | No |
| `thunk_FUN_0156c7ac` | `0x40374c` | — | [method.md](../thunk_FUN_0156c7ac_0x40374c/method.md) | No |
| `thunk_FUN_0156fca2` | `0x403902` | — | [method.md](../thunk_FUN_0156fca2_0x403902/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| undefined6 | undefined6 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403b03` | **CALL** | `` | `(ram, 0x403c88, 8)` | Direct function call |
| 1 | `0x403b03` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x403b03` | **INDIRECT** | `(ram, 0xc9e0b8, 2)` | `(ram, 0xc9e0b8, 2), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x403b03` | **INDIRECT** | `(ram, 0xc9e0ba, 1)` | `(ram, 0xc9e0ba, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x403b03` | **INDIRECT** | `(ram, 0xc9e0bb, 1)` | `(ram, 0xc9e0bb, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x403b03` | **INDIRECT** | `(ram, 0xc9e0bc, 2)` | `(ram, 0xc9e0bc, 2), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x403b03` | **INDIRECT** | `(ram, 0xc9e0be, 2)` | `(ram, 0xc9e0be, 2), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x403b03` | **INDIRECT** | `(ram, 0xc9e0c0, 4)` | `(ram, 0xc9e0c0, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x403b08` | **CBRANCH** | `` | `(ram, 0x403b7b, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 9 | `0x403b08` | **BOOL_NEGATE** | `(unique, 0x10000041, 1)` | `(unique, 0x10000070, 1)` | Boolean NOT (logical negation) |
| 10 | `0x403b08` | **CAST** | `(unique, 0x10000070, 1)` | `(register, 0x200, 1)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x403b0a` | **CALL** | `` | `(ram, 0x403c70, 8)` | Direct function call |
| 12 | `0x403b0a` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x403b0a` | **INDIRECT** | `(ram, 0xc9e0b8, 2)` | `(ram, 0xc9e0b8, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x403b0a` | **INDIRECT** | `(ram, 0xc9e0ba, 1)` | `(ram, 0xc9e0ba, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x403b0a` | **INDIRECT** | `(ram, 0xc9e0bb, 1)` | `(ram, 0xc9e0bb, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x403b0a` | **INDIRECT** | `(ram, 0xc9e0bc, 2)` | `(ram, 0xc9e0bc, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x403b0a` | **INDIRECT** | `(ram, 0xc9e0be, 2)` | `(ram, 0xc9e0be, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x403b0a` | **INDIRECT** | `(ram, 0xc9e0c0, 4)` | `(ram, 0xc9e0c0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x403b0f` | **CBRANCH** | `` | `(ram, 0x403b7c, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 20 | `0x403b0f` | **CAST** | `(unique, 0x10000071, 1)` | `(register, 0x200, 1)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x403b11` | **CALL** | `(VARIABLE, 0x0, 6)` | `(ram, 0x403c14, 8)` | Direct function call |
| 22 | `0x403b11` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x403b11` | **INDIRECT** | `(register, 0x4, 2)` | `(const, 0x0, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x403b11` | **INDIRECT** | `(ram, 0xc9e0b8, 2)` | `(ram, 0xc9e0b8, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x403b11` | **INDIRECT** | `(ram, 0xc9e0ba, 1)` | `(ram, 0xc9e0ba, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x403b11` | **INDIRECT** | `(ram, 0xc9e0bb, 1)` | `(ram, 0xc9e0bb, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x403b11` | **INDIRECT** | `(ram, 0xc9e0bc, 2)` | `(ram, 0xc9e0bc, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x403b11` | **INDIRECT** | `(ram, 0xc9e0be, 2)` | `(ram, 0xc9e0be, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x403b11` | **INDIRECT** | `(ram, 0xc9e0c0, 4)` | `(ram, 0xc9e0c0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x403b11` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x403b11` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000046, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x403b11` | **INT_RIGHT** | `(unique, 0x10000046, 6)` | `(unique, 0x10000072, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x403b11` | **CAST** | `(unique, 0x10000072, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x403b16` | **CBRANCH** | `` | `(ram, 0x403b7b, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 35 | `0x403b16` | **BOOL_NEGATE** | `(unique, 0x10000042, 1)` | `(unique, 0x10000078, 1)` | Boolean NOT (logical negation) |
| 36 | `0x403b16` | **CAST** | `(unique, 0x10000078, 1)` | `(register, 0x200, 1)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x403b3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x3c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x403b42` | **CBRANCH** | `` | `(ram, 0x403b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x403b42` | **COPY** | `(unique, 0x10000064, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| 40 | `0x403b42` | **COPY** | `(unique, 0x10000066, 1)` | `(register, 0xd, 1)` | Direct copy/assignment of a value |
| 41 | `0x403b42` | **COPY** | `(unique, 0x10000067, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 42 | `0x403b42` | **COPY** | `(unique, 0x10000068, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| 43 | `0x403b42` | **COPY** | `(unique, 0x1000006a, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 44 | `0x403b42` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000079, 4)` | Direct copy/assignment of a value |
| 45 | `0x403b42` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x403b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x58, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x403b47` | **CBRANCH** | `` | `(ram, 0x403b53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x403b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x3d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x403b4c` | **CBRANCH** | `` | `(ram, 0x403b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x403b4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xd, 1), (const, 0x59, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x403b51` | **CBRANCH** | `` | `(ram, 0x403b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x403b5b` | **CALL** | `` | `(ram, 0x40374c, 8), (register, 0x0, 4)` | Direct function call |
| 53 | `0x403b5b` | **INDIRECT** | `(ram, 0xc9e0b8, 2)` | `(unique, 0x10000064, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x403b5b` | **INDIRECT** | `(ram, 0xc9e0ba, 1)` | `(unique, 0x10000066, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x403b5b` | **INDIRECT** | `(ram, 0xc9e0bb, 1)` | `(unique, 0x10000067, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x403b5b` | **INDIRECT** | `(ram, 0xc9e0bc, 2)` | `(unique, 0x10000068, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x403b5b` | **INDIRECT** | `(ram, 0xc9e0be, 2)` | `(unique, 0x1000006a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x403b5b` | **INDIRECT** | `(ram, 0xc9e0c0, 4)` | `(unique, 0x1000006c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x403b65` | **BRANCH** | `` | `(ram, 0x403b7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x403b6f` | **CALL** | `` | `(ram, 0x403902, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x403b6f` | **INDIRECT** | `(ram, 0xc9e0b8, 2)` | `(unique, 0x10000064, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x403b6f` | **INDIRECT** | `(ram, 0xc9e0ba, 1)` | `(unique, 0x10000066, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x403b6f` | **INDIRECT** | `(ram, 0xc9e0bb, 1)` | `(unique, 0x10000067, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x403b6f` | **INDIRECT** | `(ram, 0xc9e0bc, 2)` | `(unique, 0x10000068, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x403b6f` | **INDIRECT** | `(ram, 0xc9e0be, 2)` | `(unique, 0x1000006a, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x403b6f` | **INDIRECT** | `(ram, 0xc9e0c0, 4)` | `(unique, 0x1000006c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x403b79` | **BRANCH** | `` | `(ram, 0x403b7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x403b7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x403b7c` | **COPY** | `(ram, 0xc9e0b8, 2)` | `(ram, 0xc9e0b8, 2)` | Direct copy/assignment of a value |
| 70 | `0x403b7c` | **MULTIEQUAL** | `(ram, 0xc9e0b8, 2)` | `(ram, 0xc9e0b8, 2), (ram, 0xc9e0b8, 2), (ram, 0xc9e0b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x403b7c` | **COPY** | `(ram, 0xc9e0ba, 1)` | `(ram, 0xc9e0ba, 1)` | Direct copy/assignment of a value |
| 72 | `0x403b7c` | **MULTIEQUAL** | `(ram, 0xc9e0ba, 1)` | `(ram, 0xc9e0ba, 1), (ram, 0xc9e0ba, 1), (ram, 0xc9e0ba, 1...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x403b7c` | **COPY** | `(ram, 0xc9e0bb, 1)` | `(ram, 0xc9e0bb, 1)` | Direct copy/assignment of a value |
| 74 | `0x403b7c` | **MULTIEQUAL** | `(ram, 0xc9e0bb, 1)` | `(ram, 0xc9e0bb, 1), (ram, 0xc9e0bb, 1), (ram, 0xc9e0bb, 1...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x403b7c` | **COPY** | `(ram, 0xc9e0bc, 2)` | `(ram, 0xc9e0bc, 2)` | Direct copy/assignment of a value |
| 76 | `0x403b7c` | **MULTIEQUAL** | `(ram, 0xc9e0bc, 2)` | `(ram, 0xc9e0bc, 2), (ram, 0xc9e0bc, 2), (ram, 0xc9e0bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x403b7c` | **COPY** | `(ram, 0xc9e0be, 2)` | `(ram, 0xc9e0be, 2)` | Direct copy/assignment of a value |
| 78 | `0x403b7c` | **MULTIEQUAL** | `(ram, 0xc9e0be, 2)` | `(ram, 0xc9e0be, 2), (ram, 0xc9e0be, 2), (ram, 0xc9e0be, 2...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x403b7c` | **COPY** | `(ram, 0xc9e0c0, 4)` | `(ram, 0xc9e0c0, 4)` | Direct copy/assignment of a value |
| 80 | `0x403b7c` | **MULTIEQUAL** | `(ram, 0xc9e0c0, 4)` | `(ram, 0xc9e0c0, 4), (ram, 0xc9e0c0, 4), (ram, 0xc9e0c0, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |