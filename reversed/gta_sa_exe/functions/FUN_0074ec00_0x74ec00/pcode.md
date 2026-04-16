# P-code Listing: `FUN_0074ec00`

> **Function:** `FUN_0074ec00` | **Entry:** `0x74ec00` | **Total ops:** 86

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
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |
| `FUN_0075ee60` | `0x75ee60` | — | [method.md](../FUN_0075ee60_0x75ee60/method.md) | No |
| `FUN_00755fe0` | `0x755fe0` | — | [method.md](../FUN_00755fe0_0x755fe0/method.md) | No |
| `FUN_0075e2a0` | `0x75e2a0` | — | [method.md](../FUN_0075e2a0_0x75e2a0/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ec07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92520, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x74ec09` | **CBRANCH** | `` | `(ram, 0x74ec34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74ec09` | **COPY** | `(unique, 0x10000059, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x74ec0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x74ec0b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000059, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x74ec0b` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74ec0b` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (ram, 0xc92520, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x74ec0b` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74ec0b` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (ram, 0xc92524, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x74ec0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74ec0b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x74ec0b` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74ec0b` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x74ec1e` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 14 | `0x74ec1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x74ec1e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc92524, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 16 | `0x74ec1e` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x74ec1e` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x74ec1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74ec1e` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x74ec1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x74ec24` | **LOAD** | `(unique, 0x10000061, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x74ec24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x74ec24` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x74ec2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x74ec2c` | **CBRANCH** | `` | `(ram, 0x74ec0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x74ec34` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x74ec34` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (ram, 0xc92524, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x74ec34` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x74ec34` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x74ec34` | **COPY** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x74ec3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92524, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x74ec3c` | **CBRANCH** | `` | `(ram, 0x74ec51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x74ec3f` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xc92524, 4)` | Direct function call |
| 34 | `0x74ec3f` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74ec3f` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74ec3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x74ec3f` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x74ec47` | **COPY** | `(ram, 0xc92524, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x74ec51` | **CALL** | `` | `(ram, 0x75ee60, 8)` | Direct function call |
| 40 | `0x74ec51` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x74ec51` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (ram, 0xc92520, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x74ec51` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x74ec51` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (ram, 0xc92524, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x74ec51` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x74ec51` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x74ec51` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x74ec51` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x74ec56` | **CALL** | `` | `(ram, 0x755fe0, 8)` | Direct function call |
| 49 | `0x74ec56` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x74ec56` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x74ec56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74ec56` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x74ec5d` | **CALL** | `` | `(ram, 0x75e2a0, 8), (const, 0x0, 4)` | Direct function call |
| 54 | `0x74ec5d` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74ec5d` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74ec5d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74ec5d` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x74ec70` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x54, 4)` | Integer addition |
| 59 | `0x74ec70` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 60 | `0x74ec70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 61 | `0x74ec70` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x74ec74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x74ec76` | **CBRANCH** | `` | `(ram, 0x74ec95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x74ec79` | **CALL** | `` | `(ram, 0x805820, 8), (unique, 0x17200, 4)` | Direct function call |
| 65 | `0x74ec79` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x74ec79` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74ec79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74ec79` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x74ec8d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9bc60, 4), (const, 0x54, 4)` | Integer addition |
| 70 | `0x74ec8d` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 71 | `0x74ec8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x74ec8d` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74ec8d` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74ec8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74ec8d` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x74ec8d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x74ec95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x74ec95` | **COPY** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| 79 | `0x74ec95` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (ram, 0xc92520, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x74ec95` | **COPY** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4)` | Direct copy/assignment of a value |
| 81 | `0x74ec95` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (ram, 0xc92524, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x74ec95` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 83 | `0x74ec95` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x74ec95` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| 85 | `0x74ec95` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |