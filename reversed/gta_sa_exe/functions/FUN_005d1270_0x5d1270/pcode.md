# P-code Listing: `FUN_005d1270`

> **Function:** `FUN_005d1270` | **Entry:** `0x5d1270` | **Total ops:** 109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_005d0f80` | `0x5d0f80` | — | [method.md](../FUN_005d0f80_0x5d0f80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1275` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16efc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d1277` | **CBRANCH** | `` | `(ram, 0x5d127c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d1279` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d127b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x5d127b` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 5 | `0x5d127b` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d127b` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5d1285` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000088, 4)` | Signed integer less-than (<) |
| 8 | `0x5d1285` | **CBRANCH** | `` | `(ram, 0x5d12ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d1285` | **CAST** | `(unique, 0x10000088, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5d1290` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc16eec, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 11 | `0x5d1299` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc800, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x5d1299` | **CBRANCH** | `` | `(ram, 0x5d12cd, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5d12a0` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0xc800, 4), (ram, 0xc16eec, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x5d12a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1270, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| 15 | `0x5d12a4` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d12a4` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d12a4` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5d12ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5d12ae` | **CBRANCH** | `` | `(ram, 0x5d12b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5d12b0` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 21 | `0x5d12b0` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 22 | `0x5d12b0` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5d12b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x5d12b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5d12b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x5d12b5` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 27 | `0x5d12b5` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 28 | `0x5d12b5` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 29 | `0x5d12b5` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d12b5` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 31 | `0x5d12b5` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 32 | `0x5d12b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x5d12b8` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x5d12ba` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (register, 0x1c, 4)` | Integer addition |
| 35 | `0x5d12ba` | **CAST** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x5d12ba` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5d12bc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0f80, 8), (const, 0x0, 4)` | Direct function call |
| 38 | `0x5d12bc` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d12bc` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d12bc` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5d12c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5d12c6` | **CBRANCH** | `` | `(ram, 0x5d12b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5d12cd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d12cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d12cd` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5d12cd` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5d12cd` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5d12d3` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16eec, 4)` | Integer addition |
| 49 | `0x5d12d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5d12da` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x5d12da` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 52 | `0x5d12da` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5d12dd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x5d12dd` | **CBRANCH** | `` | `(ram, 0x5d12df, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d12dd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x5d12dd` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x5d12dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 58 | `0x5d12dd` | **BRANCH** | `` | `(ram, 0x5d12dd, 1)` | Unconditional jump to target address |
| 59 | `0x5d12dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d12dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5d12dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d12dd` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5d12dd` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5d12dd` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d12dd` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d12dd` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d12dd` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5d12dd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5d12dd` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d12dd` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 71 | `0x5d12dd` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5d12e1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| 73 | `0x5d12e1` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 74 | `0x5d12e1` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5d12e4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x5d12e4` | **CBRANCH** | `` | `(ram, 0x5d12e6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5d12e4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x5d12e4` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x5d12e4` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x5d12e4` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 81 | `0x5d12e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (unique, 0x12...` | Store value to memory address |
| 82 | `0x5d12e4` | **BRANCH** | `` | `(ram, 0x5d12e4, 1)` | Unconditional jump to target address |
| 83 | `0x5d12e4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5d12e4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5d12e4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5d12e4` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d12e4` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5d12e4` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d12e4` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5d12e4` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d12e4` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5d12e4` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 93 | `0x5d12e4` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 94 | `0x5d12e4` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 95 | `0x5d12e4` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| 96 | `0x5d12e4` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x5d12e4` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 98 | `0x5d12e4` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 99 | `0x5d12e4` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5d12e6` | **INT_ADD** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 101 | `0x5d12ec` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5d12ec` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5d12ec` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x5d12ee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5d12f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x5d12f1` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 107 | `0x5d12f1` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 108 | `0x5d12f1` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |