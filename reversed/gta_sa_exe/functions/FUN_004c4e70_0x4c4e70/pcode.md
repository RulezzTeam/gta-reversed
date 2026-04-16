# P-code Listing: `FUN_004c4e70`

> **Function:** `FUN_004c4e70` | **Entry:** `0x4c4e70` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734880` | `0x734880` | — | [method.md](../FUN_00734880_0x734880/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_004c4b90` | `0x4c4b90` | — | [method.md](../FUN_004c4b90_0x4c4b90/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |
| `FUN_004c4c40` | `0x4c4c40` | — | [method.md](../FUN_004c4c40_0x4c4c40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4c4e73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4c4e76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4c4e78` | **CBRANCH** | `` | `(ram, 0x4c4ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4c4e7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734880, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x4c4e7b` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4c4e83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4c4e85` | **CBRANCH** | `` | `(ram, 0x4c4ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4c4e87` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x4c4e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4c4e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c4e90` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(ram, 0xc3a1e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x4c4e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x4c4e90` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c4e93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4c4e95` | **CBRANCH** | `` | `(ram, 0x4c4e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4c4e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x4c4e97` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x4c4e99` | **BRANCH** | `` | `(ram, 0x4c4e9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x4c4e9b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4c4e9d` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (const, 0xd, 4)` | Integer addition |
| 21 | `0x4c4e9d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4c4e9d` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer subtraction |
| 23 | `0x4c4e9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 24 | `0x4c4e9d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4c4e9d` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4c4e9d` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x4c4e9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c4ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4c4ea0` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4c4ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4c4ea4` | **CALL** | `` | `(ram, 0x74a310, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x4c4ea4` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x4c4eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x4c4eae` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4c4eae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x4c4eb5` | **CALL** | `` | `(ram, 0x4c4b90, 8)` | Direct function call |
| 37 | `0x4c4eb5` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4c4eba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x4c4ebe` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 40 | `0x4c4ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4c4ebe` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x4c4ebe` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4c4ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4c4ec1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4c4ec4` | **CBRANCH** | `` | `(ram, 0x4c4ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4c4ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x4c4eca` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 48 | `0x4c4eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4c4eca` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x4c4eca` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4c4eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4c4ece` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| 53 | `0x4c4ece` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4c4ed6` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0x13, 4)` | Integer addition |
| 55 | `0x4c4ed6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4c4ed6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 57 | `0x4c4ed6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x4c4ed6` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4c4ed6` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x4c4ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4c4eda` | **CBRANCH** | `` | `(ram, 0x4c4ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4c4edf` | **CALL** | `` | `(ram, 0x4c4c40, 8)` | Direct function call |
| 63 | `0x4c4edf` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x4c4edf` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c4edf` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4c4ee4` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x4c4ee5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x4c4ee5` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |