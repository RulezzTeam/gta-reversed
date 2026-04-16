# P-code Listing: `FUN_006358b0`

> **Function:** `FUN_006358b0` | **Entry:** `0x6358b0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6358b3` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6358bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 2 | `0x6358bf` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x86e568, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6358c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000021, 4), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x6358c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6358c5` | **CAST** | `(unique, 0x10000021, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6358c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6358c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6358d0` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000029, 4), (unique, 0x10000015, 4)` | Integer addition |
| 9 | `0x6358d0` | **INT_SUB** | `(unique, 0x10000015, 4)` | `(const, 0xd, 4), (unique, 0x10000025, 4)` | Integer subtraction |
| 10 | `0x6358d0` | **CAST** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x6358d0` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6358d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x6358d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x6358d4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6358d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 16 | `0x6358d7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6358d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6358da` | **CBRANCH** | `` | `(ram, 0x6358d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6358df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |