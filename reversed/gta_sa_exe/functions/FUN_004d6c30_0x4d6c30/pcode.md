# P-code Listing: `FUN_004d6c30`

> **Function:** `FUN_004d6c30` | **Entry:** `0x4d6c30` | **Total ops:** 30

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6c3b` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d6c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d6c3b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d6c3e` | **LOAD** | `(unique, 0x10000034, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d6c3e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d6c40` | **INT_NOTEQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d6c42` | **CBRANCH** | `` | `(ram, 0x4d6c5b, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d6c42` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000028, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d6c42` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(ram, 0xb5f878, 4), (unique, 0x10000020, 4), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d6c42` | **COPY** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d6c45` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| 11 | `0x4d6c45` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d6c47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4d6c4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4d6c4c` | **CBRANCH** | `` | `(ram, 0x4d6c54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d6c4c` | **COPY** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4d6c4e` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d6c4e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d6c52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19 | `0x4d6c52` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x4d6c52` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x10000020, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4d6c5f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x4d6c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 23 | `0x4d6c62` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x10000020, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4d6c64` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x4d6c64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x4d6c64` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d6c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4d6c68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x4d6c68` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |