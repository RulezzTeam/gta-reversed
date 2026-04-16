# P-code Listing: `FUN_007d2da0`

> **Function:** `FUN_007d2da0` | **Entry:** `0x7d2da0` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2da5` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x7d2db1` | **CALL** | `(unique, 0x1000008b, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 2 | `0x7d2db1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d2dc5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x8000, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7d2dc5` | **CBRANCH** | `` | `(ram, 0x7d2ded, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d2dc7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d2dc7` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7d2dcc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7d2dcc` | **CBRANCH** | `` | `(ram, 0x7d2dce, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7d2dcc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x7d2dcc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7d2dcc` | **BRANCH** | `` | `(ram, 0x7d2dcc, 1)` | Unconditional jump to target address |
| 12 | `0x7d2dcc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7d2dcc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7d2dcc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7d2dcc` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7d2dce` | **INT_SUB** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x8000, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x7d2dd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2000, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7d2ddc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7d2ddc` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7d2ddf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7d2ddf` | **CBRANCH** | `` | `(ram, 0x7d2de1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7d2ddf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x7d2ddf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7d2ddf` | **BRANCH** | `` | `(ram, 0x7d2ddf, 1)` | Unconditional jump to target address |
| 25 | `0x7d2ddf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7d2ddf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7d2ddf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7d2ddf` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7d2de3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (const, 0x3, 4)` | Bitwise AND |
| 30 | `0x7d2de3` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7d2de6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x7d2de6` | **CBRANCH** | `` | `(ram, 0x7d2de8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7d2de6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 34 | `0x7d2de6` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x7d2de6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x7d2de6` | **BRANCH** | `` | `(ram, 0x7d2de6, 1)` | Unconditional jump to target address |
| 37 | `0x7d2de6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7d2de6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7d2de6` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 40 | `0x7d2de6` | **CAST** | `(unique, 0x1000009b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 41 | `0x7d2de6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| 42 | `0x7d2de6` | **CAST** | `(unique, 0x100000a3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d2de9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7d2dec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x7d2def` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x7d2def` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7d2df2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x7d2df2` | **CBRANCH** | `` | `(ram, 0x7d2df4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7d2df2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x7d2df2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x7d2df2` | **BRANCH** | `` | `(ram, 0x7d2df2, 1)` | Unconditional jump to target address |
| 52 | `0x7d2df2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7d2df2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7d2df2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7d2df2` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7d2df6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| 57 | `0x7d2df6` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7d2df9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7d2df9` | **CBRANCH** | `` | `(ram, 0x7d2dfb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7d2df9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x7d2df9` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7d2df9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000097, 4), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x7d2df9` | **BRANCH** | `` | `(ram, 0x7d2df9, 1)` | Unconditional jump to target address |
| 64 | `0x7d2df9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7d2df9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7d2df9` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 67 | `0x7d2df9` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 68 | `0x7d2df9` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| 69 | `0x7d2df9` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7d2dfc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7d2dff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |