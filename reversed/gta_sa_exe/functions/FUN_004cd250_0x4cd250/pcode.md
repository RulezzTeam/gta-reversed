# P-code Listing: `FUN_004cd250`

> **Function:** `FUN_004cd250` | **Entry:** `0x4cd250` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_007ff270` | `0x7ff270` | — | [method.md](../FUN_007ff270_0x7ff270/method.md) | No |
| `FUN_004cc0c0` | `0x4cc0c0` | — | [method.md](../FUN_004cc0c0_0x4cc0c0/method.md) | No |
| `FUN_004cbb00` | `0x4cbb00` | — | [method.md](../FUN_004cbb00_0x4cbb00/method.md) | No |
| `FUN_004cce60` | `0x4cce60` | — | [method.md](../FUN_004cce60_0x4cce60/method.md) | No |
| `FUN_008001e0` | `0x8001e0` | — | [method.md](../FUN_008001e0_0x8001e0/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd256` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4cd256` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4cd259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4cd259` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4cd260` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 5 | `0x4cd260` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4cd260` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4cd260` | **COPY** | `(unique, 0x100000d7, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4cd26a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4cd26c` | **CBRANCH** | `` | `(ram, 0x4cd356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4cd27d` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x4cd27d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4cd27d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4cd282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4cd288` | **CALL** | `` | `(ram, 0x7ff270, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 15 | `0x4cd288` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4cd288` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4cd28d` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000cc, 4)` | Integer addition |
| 18 | `0x4cd28d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4cd28d` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d7, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x4cd28d` | **CAST** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x4cd28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4cd293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4cd29a` | **CBRANCH** | `` | `(ram, 0x4cd2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4cd2a3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc9bef4, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 25 | `0x4cd2a3` | **CBRANCH** | `` | `(ram, 0x4cd2c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4cd2b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc0c0, 8)` | Direct function call |
| 27 | `0x4cd2b2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4cd2b2` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4cd2b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4cd2b9` | **CBRANCH** | `` | `(ram, 0x4cd2c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4cd2bb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4cd2c0` | **BRANCH** | `` | `(ram, 0x4cd320, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x4cd2c6` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4cd2c6` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4cd2d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc0c0, 8)` | Direct function call |
| 36 | `0x4cd2d3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4cd2d3` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4cd2da` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4cd2dc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4cd2dc` | **INT_2COMP** | `(unique, 0x10000076, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 41 | `0x4cd2de` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000076, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x4cd2e4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 43 | `0x4cd2ea` | **BRANCH** | `` | `(ram, 0x4cd320, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x4cd2ef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc9bef4, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 45 | `0x4cd2ef` | **CBRANCH** | `` | `(ram, 0x4cd31b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4cd302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc0c0, 8)` | Direct function call |
| 47 | `0x4cd302` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4cd302` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4cd309` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x4cd30b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4cd30b` | **INT_2COMP** | `(unique, 0x10000086, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 52 | `0x4cd30d` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000086, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x4cd313` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x200, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4cd319` | **BRANCH** | `` | `(ram, 0x4cd320, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4cd31b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4cd320` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4cd320` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4cd320` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x4cd325` | **CALL** | `` | `(ram, 0x4cbb00, 8), (const, 0x0, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 60 | `0x4cd325` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4cd325` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x4cd32c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4)` | Load value from memory address |
| 63 | `0x4cd32c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4cd32c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4cd32c` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4cd32f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x4cd332` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 68 | `0x4cd334` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9000, 4)` | Bitwise OR |
| | | | | | |
| 69 | `0x4cd33e` | **CALL** | `` | `(ram, 0x4cce60, 8), (const, 0x0, 4), (stack, 0x4, 4), (re...` | Direct function call |
| 70 | `0x4cd33e` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4cd33e` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4cd347` | **CALL** | `` | `(ram, 0x8001e0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 73 | `0x4cd347` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4cd347` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4cd34d` | **CALL** | `` | `(ram, 0x802740, 8), (register, 0x0, 4)` | Direct function call |
| 76 | `0x4cd34d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cd34d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x4cd356` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4cd356` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4cd358` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x4cd358` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 82 | `0x4cd358` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |