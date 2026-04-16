# P-code Listing: `FUN_00723750`

> **Function:** `FUN_00723750` | **Entry:** `0x723750` | **Total ops:** 670

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| char * | char | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723753` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x723755` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7c78c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x723760` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffd4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x723760` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x723760` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x723760` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x723763` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x723765` | **CBRANCH** | `` | `(ram, 0x723768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x723767` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x723768` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x723768` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x723768` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x72376b` | **CBRANCH** | `` | `(ram, 0x72376e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x72376d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x72376e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x72376e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x72376e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x723771` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x723773` | **CBRANCH** | `` | `(ram, 0x723776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x723775` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x723776` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x723776` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x723776` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x723779` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x72377b` | **CBRANCH** | `` | `(ram, 0x72377e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x72377d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x72377e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x72377e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x72377e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x723784` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x723786` | **CBRANCH** | `` | `(ram, 0x723789, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x723788` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x723789` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x723789` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x723789` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x72378f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x723791` | **CBRANCH** | `` | `(ram, 0x723794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x723793` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x723794` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x723794` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x723794` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x72379a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x72379c` | **CBRANCH** | `` | `(ram, 0x72379f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x72379e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x72379f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x108, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x72379f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x72379f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7237a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7237a7` | **CBRANCH** | `` | `(ram, 0x7237aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7237a9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x7237aa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x160, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7237aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7237b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000466, 4), (const, 0xc7ca4c, 4)` | Signed integer less-than (<) |
| 53 | `0x7237b4` | **CBRANCH** | `` | `(ram, 0x723760, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7237b4` | **CAST** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7237bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 56 | `0x7237bc` | **CBRANCH** | `` | `(ram, 0x7237df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7237d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 58 | `0x7237d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7237d6` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7237d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7237dd` | **BRANCH** | `` | `(ram, 0x723809, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x7237e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 72 | `0x7237e2` | **CBRANCH** | `` | `(ram, 0x723805, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7237fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x7237fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7237fc` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7237fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x723803` | **BRANCH** | `` | `(ram, 0x723809, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x723809` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x723809` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x723809` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x723809` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x72380b` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc7c78c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x723810` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x723810` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x723810` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x723810` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x723813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x72381d` | **CBRANCH** | `` | `(ram, 0x72388f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x72381f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 109 | `0x72381f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x723822` | **CBRANCH** | `` | `(ram, 0x723870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x723824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x723824` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x723827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x723829` | **CBRANCH** | `` | `(ram, 0x723873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x72382b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x72382b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x72382e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x723830` | **CBRANCH** | `` | `(ram, 0x723878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x723832` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x84, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x723832` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x723838` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x72383a` | **CBRANCH** | `` | `(ram, 0x72387d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x72383c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x72383c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x723842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x723844` | **CBRANCH** | `` | `(ram, 0x723882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x723846` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x723846` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x72384c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x72384e` | **CBRANCH** | `` | `(ram, 0x723887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x723850` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x108, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x723850` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 133 | `0x723856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x723858` | **CBRANCH** | `` | `(ram, 0x72388c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x72385a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x723860` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 137 | `0x723869` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000046a, 4), (const, 0xc7ca4c, 4)` | Signed integer less-than (<) |
| 138 | `0x723869` | **CBRANCH** | `` | `(ram, 0x723810, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 139 | `0x723869` | **CAST** | `(unique, 0x1000046a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x723870` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 141 | `0x723871` | **BRANCH** | `` | `(ram, 0x72388f, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x723873` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 143 | `0x723876` | **BRANCH** | `` | `(ram, 0x72388f, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x723878` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 145 | `0x72387b` | **BRANCH** | `` | `(ram, 0x72388f, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x72387d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x723880` | **BRANCH** | `` | `(ram, 0x72388f, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x723882` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 149 | `0x723885` | **BRANCH** | `` | `(ram, 0x72388f, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x723887` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 151 | `0x72388a` | **BRANCH** | `` | `(ram, 0x72388f, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x72388c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 153 | `0x72388f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x723892` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 155 | `0x723892` | **CBRANCH** | `` | `(ram, 0x7238f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x723896` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x72389c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x72389e` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(const, 0x0, 4), (const, 0xc7c748, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x72389e` | **INT_MULT** | `(unique, 0x100003a5, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 160 | `0x72389e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4), (unique, 0x100003a5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7238a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 162 | `0x7238a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7238a4` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7238a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x7238a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7238a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7238a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 177 | `0x7238a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7238a9` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7238a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7238a9` | **PTRSUB** | `(unique, 0x1000037d, 4)` | `(const, 0x0, 4), (const, 0xc7c74c, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x7238a9` | **INT_MULT** | `(unique, 0x100003b1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 191 | `0x7238a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4), (unique, 0x100003b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x7238ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x7238ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7238af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 195 | `0x7238af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7238af` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7238af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7238af` | **PTRSUB** | `(unique, 0x10000381, 4)` | `(const, 0x0, 4), (const, 0xc7c750, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x7238af` | **INT_MULT** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 209 | `0x7238af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4), (unique, 0x100003bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x7238b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x7238b6` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(const, 0x0, 4), (const, 0xc7c754, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x7238b6` | **INT_MULT** | `(unique, 0x100003c5, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 213 | `0x7238b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000385, 4), (unique, 0x100003c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x7238bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 215 | `0x7238bc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7238bc` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7238bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x7238be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7238be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7238c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 230 | `0x7238c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7238c1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7238c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7238c1` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(const, 0x0, 4), (const, 0xc7c758, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x7238c1` | **INT_MULT** | `(unique, 0x100003d1, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 244 | `0x7238c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4), (unique, 0x100003d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x7238c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x7238c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x7238c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 248 | `0x7238c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7238c7` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7238c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7238c7` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0xc7c75c, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x7238c7` | **INT_MULT** | `(unique, 0x100003dd, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 262 | `0x7238c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4), (unique, 0x100003dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x7238cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 264 | `0x7238cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7238cf` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7238cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7238cf` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(const, 0x0, 4), (const, 0xc7c764, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x7238cf` | **INT_MULT** | `(unique, 0x100003e5, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 278 | `0x7238cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000395, 4), (unique, 0x100003e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x7238d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7238d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 281 | `0x7238d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7238d9` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7238d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7238d9` | **PTRSUB** | `(unique, 0x100003a1, 4)` | `(const, 0x0, 4), (const, 0xc7c770, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x7238e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000391, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7238e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 296 | `0x7238e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7238e3` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7238e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7238e3` | **PTRSUB** | `(unique, 0x10000391, 4)` | `(const, 0x0, 4), (const, 0xc7c760, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x7238ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 310 | `0x7238ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7238ea` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7238ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7238ea` | **PTRSUB** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4), (const, 0xc7c76c, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x7238ea` | **INT_MULT** | `(unique, 0x100003ed, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 324 | `0x7238ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039d, 4), (unique, 0x100003ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7238f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 326 | `0x7238f0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7238f0` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7238f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7238f0` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(const, 0x0, 4), (const, 0xc7c768, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x7238f0` | **INT_MULT** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 340 | `0x7238f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000399, 4), (unique, 0x100003f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7238f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x7238fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x7238fe` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 355 | `0x7238fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x723901` | **CBRANCH** | `` | `(ram, 0x723908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x723903` | **PTRSUB** | `(unique, 0x10000472, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x723903` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x723908` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 360 | `0x723908` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x72390a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x72390c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 363 | `0x72390c` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 364 | `0x72390e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x72390e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x723911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x723911` | **FLOAT_SUB** | `(unique, 0x1000017a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 368 | `0x723911` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x723914` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x723914` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x723917` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x723917` | **FLOAT_SUB** | `(unique, 0x10000166, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 373 | `0x723917` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x72391a` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 375 | `0x72391a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x72391d` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000166, 4), (ram, 0xb6f9a4, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x723925` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000017a, 4), (ram, 0xb6f9a0, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x72392b` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000172, 4), (unique, 0x1000015e, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x72392f` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (ram, 0xb6f99c, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x723935` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 381 | `0x72393b` | **CBRANCH** | `` | `(ram, 0x723942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x72393d` | **PTRSUB** | `(unique, 0x1000047a, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x72393d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x723942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 385 | `0x723942` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x723944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x723946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 388 | `0x723946` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 389 | `0x723948` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x723948` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x72394b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x72394b` | **FLOAT_SUB** | `(unique, 0x100001a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 393 | `0x72394b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x72394e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x72394e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x723951` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x723951` | **FLOAT_SUB** | `(unique, 0x100001bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 398 | `0x723951` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x723954` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 400 | `0x723954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x72395d` | **FLOAT_MULT** | `(unique, 0x10000197, 4)` | `(ram, 0xb6f9bc, 4), (unique, 0x10000193, 4)` | Floating-point multiplication |
| | | | | | |
| 402 | `0x723965` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(ram, 0xb6f9c4, 4), (unique, 0x100001bb, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x723967` | **FLOAT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x100001b7, 4), (unique, 0x10000197, 4)` | Floating-point addition |
| | | | | | |
| 404 | `0x72396f` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(ram, 0xb6f9c0, 4), (unique, 0x100001a7, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x723971` | **FLOAT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x100001a3, 4), (unique, 0x1000019b, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x72397d` | **CBRANCH** | `` | `(ram, 0x723984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x72397f` | **PTRSUB** | `(unique, 0x10000482, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x72397f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x723984` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 410 | `0x723984` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x723986` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 412 | `0x723988` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 413 | `0x723988` | **FLOAT_SUB** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 414 | `0x72398a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x72398a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x72398d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x72398d` | **FLOAT_SUB** | `(unique, 0x10000270, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 418 | `0x72398d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x723990` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x723990` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x723993` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x723993` | **FLOAT_SUB** | `(unique, 0x10000284, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 423 | `0x723993` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x723996` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 425 | `0x723996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x72399f` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0x100001d8, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x7239a7` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(ram, 0xb6f9b4, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x7239a9` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000280, 4), (unique, 0x100001dc, 4)` | Floating-point addition |
| | | | | | |
| 429 | `0x7239b1` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0x10000270, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x7239b3` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x1000026c, 4), (unique, 0x100001e0, 4)` | Floating-point addition |
| | | | | | |
| 431 | `0x7239b9` | **CBRANCH** | `` | `(ram, 0x7239c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7239bb` | **PTRSUB** | `(unique, 0x1000048a, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 433 | `0x7239bb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7239c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 435 | `0x7239c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x7239c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x7239c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 438 | `0x7239c4` | **FLOAT_SUB** | `(unique, 0x100002a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 439 | `0x7239c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x7239c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x7239c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x7239c9` | **FLOAT_SUB** | `(unique, 0x100002b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 443 | `0x7239c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x7239cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x7239cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x7239cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x7239cf` | **FLOAT_SUB** | `(unique, 0x100002cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 448 | `0x7239cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x7239d2` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 450 | `0x7239d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x7239d7` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002b9, 4), (ram, 0xb6f9a0, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x7239df` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002cd, 4), (ram, 0xb6f9a4, 4)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x7239e5` | **FLOAT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002b1, 4)` | Floating-point addition |
| | | | | | |
| 454 | `0x7239e9` | **FLOAT_MULT** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4), (ram, 0xb6f99c, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x7239ef` | **FLOAT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002ad, 4)` | Floating-point addition |
| | | | | | |
| 456 | `0x7239f5` | **CBRANCH** | `` | `(ram, 0x7239fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7239f7` | **PTRSUB** | `(unique, 0x10000492, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x7239f7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7239fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 460 | `0x7239fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x7239fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 462 | `0x723a00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 463 | `0x723a00` | **FLOAT_SUB** | `(unique, 0x100002e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 464 | `0x723a02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x723a02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x723a05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x723a05` | **FLOAT_SUB** | `(unique, 0x1000030e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 468 | `0x723a05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x723a08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x723a08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x723a0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x723a0b` | **FLOAT_SUB** | `(unique, 0x100002fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 473 | `0x723a0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x723a14` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(ram, 0xb6f9c4, 4), (unique, 0x100002fa, 4)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x723a1c` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(ram, 0xb6f9c0, 4), (unique, 0x1000030e, 4)` | Floating-point multiplication |
| | | | | | |
| 476 | `0x723a1e` | **FLOAT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x1000030a, 4), (unique, 0x100002f6, 4)` | Floating-point addition |
| | | | | | |
| 477 | `0x723a26` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(ram, 0xb6f9bc, 4), (unique, 0x100002e6, 4)` | Floating-point multiplication |
| | | | | | |
| 478 | `0x723a28` | **FLOAT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002f2, 4)` | Floating-point addition |
| | | | | | |
| 479 | `0x723a34` | **CBRANCH** | `` | `(ram, 0x723a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x723a36` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 481 | `0x723a36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x723a39` | **BRANCH** | `` | `(ram, 0x723a40, 1)` | Unconditional jump to target address |
| | | | | | |
| 483 | `0x723a3b` | **PTRSUB** | `(unique, 0x10000496, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x723a3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x723a40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 486 | `0x723a40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x723a42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 488 | `0x723a42` | **FLOAT_SUB** | `(unique, 0x1000032a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 489 | `0x723a44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x723a44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x723a47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x723a47` | **FLOAT_SUB** | `(unique, 0x10000352, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 493 | `0x723a47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x723a4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x723a4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x723a4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x723a4e` | **FLOAT_SUB** | `(unique, 0x1000033e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 498 | `0x723a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x723a58` | **FLOAT_MULT** | `(unique, 0x1000033a, 4)` | `(ram, 0xb6f9b4, 4), (unique, 0x1000033e, 4)` | Floating-point multiplication |
| | | | | | |
| 500 | `0x723a61` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0x10000352, 4)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x723a63` | **FLOAT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x1000034e, 4), (unique, 0x1000033a, 4)` | Floating-point addition |
| | | | | | |
| 502 | `0x723a6b` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0x1000032a, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x723a6d` | **FLOAT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (unique, 0x10000336, 4)` | Floating-point addition |
| | | | | | |
| 504 | `0x723a7d` | **FLOAT_MULT** | `(unique, 0x100001e8, 4)` | `(unique, 0x10000332, 4), (unique, 0x100001e4, 4)` | Floating-point multiplication |
| | | | | | |
| 505 | `0x723a7f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 506 | `0x723a8a` | **CBRANCH** | `` | `(ram, 0x723c01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x723a90` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 508 | `0x723a9d` | **CBRANCH** | `` | `(ram, 0x723aa1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x723a9d` | **COPY** | `(unique, 0x10000462, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x723a9f` | **FLOAT_NEG** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 511 | `0x723ab4` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(unique, 0x10000462, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x723ab8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000332, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 513 | `0x723ac7` | **CBRANCH** | `` | `(ram, 0x723acb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x723ac9` | **FLOAT_NEG** | `(unique, 0x10000254, 4)` | `(unique, 0x10000332, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 515 | `0x723acb` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000372, 4)` | Floating-point addition |
| 516 | `0x723acb` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x723acd` | **FLOAT_DIV** | `(unique, 0x10000208, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000204, 4)` | Floating-point division |
| | | | | | |
| 518 | `0x723ad5` | **FLOAT_SUB** | `(unique, 0x10000240, 4)` | `(unique, 0x100002a9, 4), (unique, 0x10000156, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x723add` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0x100002ee, 4), (unique, 0x1000019f, 4)` | Floating-point subtraction |
| | | | | | |
| 520 | `0x723ae5` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000208, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x723aeb` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000208, 4)` | Floating-point multiplication |
| | | | | | |
| 522 | `0x723af1` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000156, 4)` | Floating-point addition |
| | | | | | |
| 523 | `0x723afb` | **FLOAT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x1000020c, 4), (unique, 0x1000019f, 4)` | Floating-point addition |
| | | | | | |
| 524 | `0x723b01` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000230, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x723b05` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000214, 4)` | Floating-point multiplication |
| | | | | | |
| 526 | `0x723b07` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000022c, 4)` | Floating-point addition |
| | | | | | |
| 527 | `0x723b09` | **FLOAT_SQRT** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4)` | Floating-point square root |
| | | | | | |
| 528 | `0x723b0f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000224, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 529 | `0x723b1a` | **CBRANCH** | `` | `(ram, 0x723bff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x723b20` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000214, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 531 | `0x723b2a` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000224, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 532 | `0x723b32` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000070, 4)` | Floating-point subtraction |
| | | | | | |
| 533 | `0x723b3b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 534 | `0x723b43` | **CBRANCH** | `` | `(ram, 0x723ba2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x723b48` | **CBRANCH** | `` | `(ram, 0x723b56, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x723b4c` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x723b54` | **BRANCH** | `` | `(ram, 0x723b66, 1)` | Unconditional jump to target address |
| | | | | | |
| 538 | `0x723b5a` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000074, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 539 | `0x723b5c` | **FLOAT_MULT** | `(unique, 0x100004a2, 4)` | `(unique, 0x10000084, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 540 | `0x723b5c` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x723b66` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x1000008c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x723b73` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 543 | `0x723b76` | **CBRANCH** | `` | `(ram, 0x723b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x723b84` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1e, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 545 | `0x723b84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x723b84` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x723b84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x723b8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 558 | `0x723b8c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 559 | `0x723b8c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 560 | `0x723b8c` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 561 | `0x723b8c` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 562 | `0x723b8c` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 563 | `0x723b8c` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 564 | `0x723b8c` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 565 | `0x723b8c` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 566 | `0x723b8c` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 567 | `0x723b8c` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 568 | `0x723b8c` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 569 | `0x723b8c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x723b99` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1d, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 571 | `0x723b99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x723b99` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x723b99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x723ba1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 584 | `0x723ba1` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 585 | `0x723ba1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 586 | `0x723ba1` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 587 | `0x723ba1` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 588 | `0x723ba1` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 589 | `0x723ba1` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 590 | `0x723ba1` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 591 | `0x723ba1` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 592 | `0x723ba1` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 593 | `0x723ba1` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 594 | `0x723ba1` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 595 | `0x723ba1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x723ba5` | **CBRANCH** | `` | `(ram, 0x723bb3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x723ba9` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x723bb1` | **BRANCH** | `` | `(ram, 0x723bc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x723bb7` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000074, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x723bb9` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(unique, 0x100000a8, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 601 | `0x723bb9` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x723bc3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x723bd0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 604 | `0x723bd3` | **CBRANCH** | `` | `(ram, 0x723bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x723be1` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1c, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 606 | `0x723be1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x723be1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x723be1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x723be9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 619 | `0x723be9` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 620 | `0x723be9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 621 | `0x723be9` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 622 | `0x723be9` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 623 | `0x723be9` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 624 | `0x723be9` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 625 | `0x723be9` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 626 | `0x723be9` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 627 | `0x723be9` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 628 | `0x723be9` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 629 | `0x723be9` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 630 | `0x723be9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x723bf6` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1b, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 632 | `0x723bf6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x723bf6` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x723bf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x723bfe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 645 | `0x723bfe` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 646 | `0x723bfe` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 647 | `0x723bfe` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 648 | `0x723bfe` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 649 | `0x723bfe` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 650 | `0x723bfe` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 651 | `0x723bfe` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 652 | `0x723bfe` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 653 | `0x723bfe` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 654 | `0x723bfe` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 655 | `0x723bfe` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 656 | `0x723bfe` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x723c06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 658 | `0x723c06` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 659 | `0x723c06` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 660 | `0x723c06` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 661 | `0x723c06` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 662 | `0x723c06` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 663 | `0x723c06` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 664 | `0x723c06` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 665 | `0x723c06` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 666 | `0x723c06` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 667 | `0x723c06` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 668 | `0x723c06` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 669 | `0x723c06` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |