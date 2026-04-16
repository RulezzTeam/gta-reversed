# P-code Listing: `FUN_007707b7`

> **Function:** `FUN_007707b7` | **Entry:** `0x7707b7` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7707ba` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 1 | `0x7707ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7707ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7707c2` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 4 | `0x7707c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7707c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7707c5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x7707c9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 8 | `0x7707c9` | **CBRANCH** | `` | `(ram, 0x77082e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7707cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7707cd` | **CBRANCH** | `` | `(ram, 0x7707d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7707cf` | **COPY** | `(register, 0x14, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7707d4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7707d6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 14 | `0x7707d6` | **CBRANCH** | `` | `(ram, 0x7707e3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7707d8` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 16 | `0x7707d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7707d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7707db` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7707dd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7707dd` | **INT_MULT** | `(unique, 0x10000020, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x7707e1` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x10000020, 4), (unique, 0x10000090, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7707e1` | **CBRANCH** | `` | `(ram, 0x7707dd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7707e1` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7707e3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7707e5` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 26 | `0x7707e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 27 | `0x7707ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7707f5` | **CBRANCH** | `` | `(ram, 0x7707fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7707f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7707fc` | **BRANCH** | `` | `(ram, 0x770830, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x7707fe` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 32 | `0x7707fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7707fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x770802` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 35 | `0x770802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x770802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x77080d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 38 | `0x77080d` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x77080d` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x770810` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x770810` | **CBRANCH** | `` | `(ram, 0x770812, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x770810` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x770810` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x770810` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 45 | `0x770810` | **BRANCH** | `` | `(ram, 0x770810, 1)` | Unconditional jump to target address |
| 46 | `0x770810` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x770810` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x770810` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x770810` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x770810` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x770810` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 52 | `0x770810` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x770814` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x770814` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 55 | `0x770814` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x770817` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x770817` | **CBRANCH** | `` | `(ram, 0x770819, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x770817` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x770817` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x770817` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x770817` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4)` | Load value from memory address |
| 62 | `0x770817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (unique, 0x12...` | Store value to memory address |
| 63 | `0x770817` | **BRANCH** | `` | `(ram, 0x770817, 1)` | Unconditional jump to target address |
| 64 | `0x770817` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x770817` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x770817` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x770817` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 68 | `0x770817` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 69 | `0x770817` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 70 | `0x770817` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 71 | `0x770817` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 72 | `0x770817` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| 73 | `0x770817` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 74 | `0x770817` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x770819` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 76 | `0x770819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x770819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x77081c` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 79 | `0x77081c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 80 | `0x77082e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x770830` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x770832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |