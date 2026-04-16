# P-code Listing: `FUN_006d1aa0`

> **Function:** `FUN_006d1aa0` | **Entry:** `0x6d1aa0` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `FUN_00613a00` | `0x613a00` | — | [method.md](../FUN_00613a00_0x613a00/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1aa9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 1 | `0x6d1aa9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x6d1aa9` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x6d1aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x6d1aa9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6d1ab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6d1ab4` | **CBRANCH** | `` | `(ram, 0x6d1bc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d1aba` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 8 | `0x6d1aba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6d1aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d1abe` | **COPY** | `(unique, 0x100000b5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6d1ac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6d1ac4` | **CBRANCH** | `` | `(ram, 0x6d1acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6d1ac6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6d1aca` | **CBRANCH** | `` | `(ram, 0x6d1ace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6d1acc` | **COPY** | `(unique, 0x100000b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6d1ace` | **MULTIEQUAL** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b5, 1), (unique, 0x100000b4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x6d1ad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x199, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6d1ada` | **CBRANCH** | `` | `(ram, 0x6d1ae0, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6d1ade` | **CBRANCH** | `` | `(ram, 0x6d1afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6d1ae0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x6d1ae2` | **CBRANCH** | `` | `(ram, 0x6d1afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6d1ae4` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 23 | `0x6d1ae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6d1ae4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6d1aed` | **CALL** | `` | `(ram, 0x6d1610, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x6d1af3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6d1af7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x6d1b0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x613a00, 8)` | Direct function call |
| | | | | | |
| 29 | `0x6d1b15` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 30 | `0x6d1b15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6d1b15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6d1b19` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 33 | `0x6d1b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x6d1b19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6d1b22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x6d1b29` | **CBRANCH** | `` | `(ram, 0x6d1bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6d1b2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x6d1b32` | **CBRANCH** | `` | `(ram, 0x6d1bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6d1b38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x6d1b3b` | **CBRANCH** | `` | `(ram, 0x6d1bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6d1b44` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 42 | `0x6d1b44` | **CBRANCH** | `` | `(ram, 0x6d1b4b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6d1b49` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x10, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 44 | `0x6d1b49` | **CBRANCH** | `` | `(ram, 0x6d1bc5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6d1b4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x6d1b4e` | **CBRANCH** | `` | `(ram, 0x6d1b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6d1b53` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 48 | `0x6d1b53` | **CBRANCH** | `` | `(ram, 0x6d1b5a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6d1b58` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x17, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 50 | `0x6d1b58` | **CBRANCH** | `` | `(ram, 0x6d1bc5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6d1b5a` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 52 | `0x6d1b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6d1b5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6d1b60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x6d1b62` | **CBRANCH** | `` | `(ram, 0x6d1b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6d1b64` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 57 | `0x6d1b64` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6d1b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6d1b68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6d1b6a` | **CBRANCH** | `` | `(ram, 0x6d1b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6d1b6f` | **CALL** | `` | `(ram, 0x6d1610, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 62 | `0x6d1b75` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 63 | `0x6d1b81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6d1b85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x6d1b8a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 66 | `0x6d1b8a` | **CBRANCH** | `` | `(ram, 0x6d1bc5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6d1b8c` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 68 | `0x6d1b8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6d1b92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 70 | `0x6d1b92` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6d1b92` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6d1b92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x6d1b94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x6d1b96` | **CBRANCH** | `` | `(ram, 0x6d1bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6d1b98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x6d1b9a` | **CBRANCH** | `` | `(ram, 0x6d1bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6d1b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x6d1b9e` | **CBRANCH** | `` | `(ram, 0x6d1bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6d1ba0` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 80 | `0x6d1ba0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6d1ba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6d1ba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x6d1ba6` | **CBRANCH** | `` | `(ram, 0x6d1bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x6d1bab` | **CALL** | `` | `(ram, 0x6d1610, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 85 | `0x6d1bb1` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 86 | `0x6d1bbd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6d1bbf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6d1bbf` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x6d1bc2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x6d1bc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x6d1bc3` | **CBRANCH** | `` | `(ram, 0x6d1b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6d1bc8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x6d1bcb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |