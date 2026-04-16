# P-code Listing: `FUN_006ccc50`

> **Function:** `FUN_006ccc50` | **Entry:** `0x6ccc50` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ccc50` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ccc55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d33bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6ccc59` | **CBRANCH** | `` | `(ram, 0x6cccd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6ccc5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6ccc61` | **CBRANCH** | `` | `(ram, 0x6ccccc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6ccc69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6ccc69` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6ccc6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6ccc6e` | **CBRANCH** | `` | `(ram, 0x6ccccc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6ccc74` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x6ccc80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6ccc80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6ccc80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6ccc80` | **MULTIEQUAL** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (ram, 0x8d33bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6ccc80` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6ccc80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6ccc83` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x6ccc83` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 18 | `0x6ccc83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x6ccc83` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6ccc87` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x6ccc88` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 22 | `0x6ccc8e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x6ccc90` | **CBRANCH** | `` | `(ram, 0x6cccc6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6ccc92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x6ccc94` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 26 | `0x6ccc94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6ccc94` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6ccc96` | **CBRANCH** | `` | `(ram, 0x6cccc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6ccc98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6ccc98` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6ccc9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6ccca1` | **CBRANCH** | `` | `(ram, 0x6ccca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6ccca3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6ccca6` | **CBRANCH** | `` | `(ram, 0x6cccc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6ccca8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000067, 4)` | Load value from memory address |
| 36 | `0x6ccca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 37 | `0x6ccca8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6ccca8` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6cccaf` | **CBRANCH** | `` | `(ram, 0x6cccc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6cccb2` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4)` | Direct function call |
| 41 | `0x6cccb2` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6cccb2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6cccb7` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x6cccb7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6cccc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 46 | `0x6cccc0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x6cccc0` | **INDIRECT** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6cccc0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6cccc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6cccc6` | **MULTIEQUAL** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1), (ram, 0x8d33bc, 1), (ram, 0x8d33bc, 1...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6cccc6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x6cccc8` | **CBRANCH** | `` | `(ram, 0x6ccc80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6ccccc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x6ccccd` | **COPY** | `(ram, 0x8d33bc, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6cccd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x6cccd4` | **COPY** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1)` | Direct copy/assignment of a value |
| 57 | `0x6cccd4` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6cccda` | **COPY** | `(ram, 0x8d33bc, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6ccce0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x6ccce0` | **COPY** | `(ram, 0x8d33bc, 1)` | `(ram, 0x8d33bc, 1)` | Direct copy/assignment of a value |
| 61 | `0x6ccce0` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |