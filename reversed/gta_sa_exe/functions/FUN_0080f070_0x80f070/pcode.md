# P-code Listing: `FUN_0080f070`

> **Function:** `FUN_0080f070` | **Entry:** `0x80f070` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008098b0` | `0x8098b0` | — | [method.md](../FUN_008098b0_0x8098b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte * | byte | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80f07a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 1 | `0x80f07a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x80f07a` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80f07d` | **PTRADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x80f07d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x80f082` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x80f082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 7 | `0x80f082` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x80f082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x80f089` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x80f089` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000098, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x80f089` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x80f089` | **CAST** | `(unique, 0x10000098, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x80f08d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x80f08d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4)` | Load value from memory address |
| 15 | `0x80f08d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x80f08d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x80f08d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x80f08d` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x80f08d` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x80f090` | **CBRANCH** | `` | `(ram, 0x80f0bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x80f092` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x80f092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4)` | Load value from memory address |
| 23 | `0x80f092` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x80f095` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x80f097` | **CBRANCH** | `` | `(ram, 0x80f0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x80f099` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x80f099` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 28 | `0x80f099` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x80f09c` | **CBRANCH** | `` | `(ram, 0x80f0ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x80f0a6` | **CALL** | `` | `(ram, 0x8098b0, 8), (ram, 0xc9a6b0, 4), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x80f0a6` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x80f0ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x80f0ae` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x80f0ae` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x80f0ae` | **PTRADD** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x80f0ae` | **PTRADD** | `(unique, 0x10000040, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x80f0ae` | **PTRADD** | `(unique, 0x10000044, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80f0ae` | **PTRADD** | `(unique, 0x10000048, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x80f0ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x80f0ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x80f0ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000048, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x80f0b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x80f0b0` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80f0b0` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x80f0b0` | **PTRADD** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x80f0b0` | **PTRADD** | `(unique, 0x10000054, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x80f0b0` | **PTRADD** | `(unique, 0x10000058, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x80f0b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x80f0b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x80f0b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 51 | `0x80f0b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x80f0b3` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x80f0b3` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x80f0b3` | **PTRADD** | `(unique, 0x10000060, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x80f0b3` | **PTRADD** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x80f0b3` | **PTRADD** | `(unique, 0x10000068, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x80f0b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x80f0b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000064, 4), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x80f0b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000068, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 60 | `0x80f0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x80f0b6` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x80f0b6` | **PTRADD** | `(unique, 0x1000006c, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x80f0b6` | **PTRADD** | `(unique, 0x10000070, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x80f0b6` | **PTRADD** | `(unique, 0x10000074, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x80f0b6` | **PTRADD** | `(unique, 0x10000078, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x80f0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x80f0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x80f0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 69 | `0x80f0b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x80f0b9` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x80f0b9` | **PTRADD** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x80f0b9` | **PTRADD** | `(unique, 0x10000080, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x80f0b9` | **PTRADD** | `(unique, 0x10000084, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x80f0b9` | **PTRADD** | `(unique, 0x10000088, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x80f0b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x80f0b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x80f0b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 78 | `0x80f0bc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x80f0bc` | **MULTIEQUAL** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (ram, 0xc9a6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x80f0bf` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 81 | `0x80f0bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x80f0c0` | **CBRANCH** | `` | `(ram, 0x80f08d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x80f0c3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 84 | `0x80f0c3` | **INDIRECT** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x80f0ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 86 | `0x80f0ca` | **COPY** | `(ram, 0xc9a6b0, 4)` | `(ram, 0xc9a6b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |