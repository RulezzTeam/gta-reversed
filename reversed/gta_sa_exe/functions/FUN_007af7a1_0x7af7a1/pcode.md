# P-code Listing: `FUN_007af7a1`

> **Function:** `FUN_007af7a1` | **Entry:** `0x7af7a1` | **Total ops:** 85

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
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7af7a4` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 1 | `0x7af7a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7af7a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7af7aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7af7af` | **CBRANCH** | `` | `(ram, 0x7af7b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7af7af` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7af7b1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7af7b6` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 8 | `0x7af7b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7af7b6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000064, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7af7b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7af7c0` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 12 | `0x7af7c4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x14, 4), (unique, 0x10000090, 4)` | Unsigned integer less-than (<) |
| 13 | `0x7af7c4` | **CBRANCH** | `` | `(ram, 0x7af7d4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7af7c4` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7af7c6` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 16 | `0x7af7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7af7c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7af7cc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7af7ce` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7af7ce` | **INT_MULT** | `(unique, 0x1000001c, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x7af7d2` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x1000001c, 4), (unique, 0x10000098, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7af7d2` | **CBRANCH** | `` | `(ram, 0x7af7ce, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7af7d2` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7af7d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 25 | `0x7af7d4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7af7d6` | **CBRANCH** | `` | `(ram, 0x7af832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7af7da` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 28 | `0x7af7de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x7af7e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7af7ea` | **CBRANCH** | `` | `(ram, 0x7af7f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7af7ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7af7f1` | **BRANCH** | `` | `(ram, 0x7af834, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x7af7f3` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 34 | `0x7af7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7af7f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7af7fa` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 37 | `0x7af7fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x7af7fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7af808` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 40 | `0x7af808` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 41 | `0x7af808` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7af80b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x7af80b` | **CBRANCH** | `` | `(ram, 0x7af80d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7af80b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 45 | `0x7af80b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x7af80b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 47 | `0x7af80b` | **BRANCH** | `` | `(ram, 0x7af80b, 1)` | Unconditional jump to target address |
| 48 | `0x7af80b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7af80b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7af80b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7af80b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7af80b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7af80b` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 54 | `0x7af80b` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7af80f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7af80f` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 57 | `0x7af80f` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7af812` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7af812` | **CBRANCH** | `` | `(ram, 0x7af814, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7af812` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x7af812` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7af812` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x7af812` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 64 | `0x7af812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (unique, 0x12...` | Store value to memory address |
| 65 | `0x7af812` | **BRANCH** | `` | `(ram, 0x7af812, 1)` | Unconditional jump to target address |
| 66 | `0x7af812` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7af812` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7af812` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7af812` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 70 | `0x7af812` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 71 | `0x7af812` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 72 | `0x7af812` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| 73 | `0x7af812` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 74 | `0x7af812` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 75 | `0x7af812` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 76 | `0x7af812` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7af814` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 78 | `0x7af814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7af814` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7af81a` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 81 | `0x7af81a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 82 | `0x7af832` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7af834` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7af836` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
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