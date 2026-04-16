# P-code Listing: `FUN_004c4c70`

> **Function:** `FUN_004c4c70` | **Entry:** `0x4c4c70` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00734880` | `0x734880` | — | [method.md](../FUN_00734880_0x734880/method.md) | No |
| `FUN_004c5a60` | `0x4c5a60` | — | [method.md](../FUN_004c5a60_0x4c5a60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4c4c76` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0xd, 4)` | Integer addition |
| 2 | `0x4c4c76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c4c76` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4c4c76` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4c4c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4c4c7c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c4c7e` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 8 | `0x4c4c7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4c4c7e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x4c4c7e` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c4c7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4c4c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4c4c84` | **CBRANCH** | `` | `(ram, 0x4c4ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4c4c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4c4c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4c4c89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4c4c8b` | **CBRANCH** | `` | `(ram, 0x4c4ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4c4c8d` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x4c4c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4c4c8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4c4c96` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(ram, 0xc3a1e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x4c4c96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x4c4c96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4c4c99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4c4c9b` | **CBRANCH** | `` | `(ram, 0x4c4cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4c4c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x4c4c9f` | **BRANCH** | `` | `(ram, 0x4c4cd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x4c4ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x4c4ca5` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 30 | `0x4c4ca5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4c4ca5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x4c4ca5` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4c4ca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4c4ca8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4c4cab` | **CBRANCH** | `` | `(ram, 0x4c4cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4c4cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4c4cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4c4cb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4c4cb2` | **CBRANCH** | `` | `(ram, 0x4c4cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4c4cb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734880, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x4c4cb5` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4c4cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x4c4cbf` | **CBRANCH** | `` | `(ram, 0x4c4cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4c4cc1` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 45 | `0x4c4cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4c4cc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4c4cc9` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(ram, 0xc3a1e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x4c4cc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x4c4cc9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4c4ccc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x4c4cce` | **CBRANCH** | `` | `(ram, 0x4c4cd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4c4cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x4c4cd2` | **BRANCH** | `` | `(ram, 0x4c4cd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x4c4cd4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x4c4cd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4c4cd4` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4c4cd6` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer subtraction |
| 58 | `0x4c4cd6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4c4cd6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4c4cd6` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4c4cd8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4c4cd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4c4cd8` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x4c4cde` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000075, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 65 | `0x4c4cde` | **CBRANCH** | `` | `(ram, 0x4c4cf9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4c4cde` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4c4ce6` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(ram, 0xc3a1e0, 4), (register, 0x1c, 4)` | Integer addition |
| 68 | `0x4c4ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 69 | `0x4c4ce6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4c4ce9` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x4c4ceb` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x4c4cef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x4c4cef` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 74 | `0x4c4cef` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4c4cf6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x4c4cf6` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4c4cf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5a60, 8)` | Direct function call |
| 78 | `0x4c4cf9` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4c4cfe` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0xe, 4)` | Integer addition |
| 80 | `0x4c4cfe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4c4cfe` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4c4cfe` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 83 | `0x4c4cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4c4d03` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 85 | `0x4c4d06` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x4c4d0a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x4c4d0a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 88 | `0x4c4d0a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4c4d0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x4c4d0f` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |