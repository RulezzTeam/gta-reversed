# P-code Listing: `FUN_006acbcd`

> **Function:** `FUN_006acbcd` | **Entry:** `0x6acbcd` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_006dbbb0` | `0x6dbbb0` | — | [method.md](../FUN_006dbbb0_0x6dbbb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acbcd` | **CBRANCH** | `` | `(ram, 0x6acbf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x6acbcf` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x18, 4), (const, 0x38c, 4)` | Integer addition |
| 2 | `0x6acbcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x6acbcf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6acbd5` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 5 | `0x6acbd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x6acbda` | **CBRANCH** | `` | `(ram, 0x6acc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6acbe0` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 8 | `0x6acbe0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6acbe5` | **CBRANCH** | `` | `(ram, 0x6acc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6acbeb` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 11 | `0x6acbeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x6acbeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6acbf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6acbf3` | **CBRANCH** | `` | `(ram, 0x6acc8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6acbff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x6acc08` | **CALL** | `` | `(ram, 0x4c7d20, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 17 | `0x6acc08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6acc08` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6acc08` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6acc08` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6acc08` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6acc08` | **INDIRECT** | `(stack, 0x190, 4)` | `(stack, 0x190, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6acc25` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x18, 4), (const, 0x840, 4)` | Integer addition |
| 24 | `0x6acc25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6acc25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6acc2e` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x18, 4), (const, 0x838, 4)` | Integer addition |
| 27 | `0x6acc2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6acc2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6acc34` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x18, 4), (const, 0x698, 4)` | Integer addition |
| 30 | `0x6acc34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x6acc34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6acc3f` | **CALL** | `` | `(ram, 0x6dbbb0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 33 | `0x6acc3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6acc3f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6acc3f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6acc3f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6acc3f` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6acc3f` | **INDIRECT** | `(stack, 0x190, 4)` | `(stack, 0x190, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6acc46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x6acc4f` | **CALL** | `` | `(ram, 0x4c7d20, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 41 | `0x6acc4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6acc4f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6acc4f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6acc4f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6acc4f` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6acc4f` | **INDIRECT** | `(stack, 0x190, 4)` | `(stack, 0x190, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6acc6c` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x18, 4), (const, 0x844, 4)` | Integer addition |
| 48 | `0x6acc6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6acc6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6acc75` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x18, 4), (const, 0x83c, 4)` | Integer addition |
| 51 | `0x6acc75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x6acc75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6acc7b` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x18, 4), (const, 0x69c, 4)` | Integer addition |
| 54 | `0x6acc7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6acc7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6acc86` | **CALL** | `` | `(ram, 0x6dbbb0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 57 | `0x6acc86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6acc86` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6acc86` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6acc86` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6acc86` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6acc86` | **INDIRECT** | `(stack, 0x190, 4)` | `(stack, 0x190, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x6acc8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6acc8b` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6acc8b` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6acc8b` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6acc8b` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x6acc92` | **COPY** | `(stack, 0x190, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x6acc9d` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 70 | `0x6acc9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6acc9d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6acc9d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6acc9d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6acc9d` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6acc9d` | **INDIRECT** | `(stack, 0x190, 4)` | `(stack, 0x190, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6accac` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6accba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x6accba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |