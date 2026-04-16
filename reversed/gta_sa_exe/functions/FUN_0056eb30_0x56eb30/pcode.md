# P-code Listing: `FUN_0056eb30`

> **Function:** `FUN_0056eb30` | **Entry:** `0x56eb30` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00514b80` | `0x514b80` | — | [method.md](../FUN_00514b80_0x514b80/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56eb33` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| | | | | | |
| 1 | `0x56eb38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x56eb3e` | **CBRANCH** | `` | `(ram, 0x56eb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x56eb40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x56eb42` | **CBRANCH** | `` | `(ram, 0x56eb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x56eb44` | **LOAD** | `(unique, 0x10000093, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x56eb44` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56eb44` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x56eb4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x56eb4c` | **CBRANCH** | `` | `(ram, 0x56eb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x56eb53` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x173, 4)` | Direct function call |
| | | | | | |
| 11 | `0x56eb5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bd, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x56eb5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56eb5b` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56eb62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x56eb62` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x56eb6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x56eb6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x56eb70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x56eb72` | **CBRANCH** | `` | `(ram, 0x56eb44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x56eb74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x56eb76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x56eb78` | **CBRANCH** | `` | `(ram, 0x56ec15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x56eb7e` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 24 | `0x56eb7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x56eb7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x56eb84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x56eb84` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x56eb87` | **CBRANCH** | `` | `(ram, 0x56ec15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x56eb8e` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 30 | `0x56eb8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x56eb8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x56eb94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x56eb96` | **CBRANCH** | `` | `(ram, 0x56ec14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x56eb98` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 35 | `0x56eb98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x56eb98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x56eb9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x56eba1` | **CBRANCH** | `` | `(ram, 0x56eba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x56eba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x56eba6` | **CBRANCH** | `` | `(ram, 0x56ec14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x56ebba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 42 | `0x56ebbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x56ebbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x56ebc7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (unique, 0x100000a3, 4)` | Unsigned integer less-than (<) |
| 45 | `0x56ebc7` | **CBRANCH** | `` | `(ram, 0x56ebd3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x56ebc7` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x56ebc9` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x56ebcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 49 | `0x56ebcb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x56ebd1` | **BRANCH** | `` | `(ram, 0x56ec14, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x56ebd3` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x56ebd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x56ebd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x56ebd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x56ebd8` | **CBRANCH** | `` | `(ram, 0x56ebdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x56ebda` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 57 | `0x56ebdd` | **BRANCH** | `` | `(ram, 0x56ebe2, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x56ebdf` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x56ebe2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x56ebe9` | **CALL** | `(unique, 0x100000ab, 10)` | `(ram, 0x514b80, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x56ebe9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ab, 10)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x56ebee` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x56ebee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x56ebee` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 65 | `0x56ebee` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 66 | `0x56ebee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x56ebf1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| | | | | | |
| 68 | `0x56ebf9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x56ebfc` | **CBRANCH** | `` | `(ram, 0x56ec0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x56ebfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1388, 4)` | Store value to memory address |
| 71 | `0x56ebfe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x56ec08` | **BRANCH** | `` | `(ram, 0x56ec14, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x56ec0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x56ec0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x56ec15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x56ec15` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x56ec1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x56ec1d` | **CBRANCH** | `` | `(ram, 0x56eb44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x56ec2a` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x173, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 80 | `0x56ec32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b9, 4), (const, 0x1, 1)` | Store value to memory address |
| 81 | `0x56ec32` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x56ec32` | **CAST** | `(unique, 0x100000b9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x56ec3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |