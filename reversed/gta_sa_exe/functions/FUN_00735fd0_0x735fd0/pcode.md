# P-code Listing: `FUN_00735fd0`

> **Function:** `FUN_00735fd0` | **Entry:** `0x735fd0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735fd0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc88740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x735fd7` | **BRANCH** | `` | `(ram, 0x735fe0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x735fe0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x735fe0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x735fe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x735fe0` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x735fe3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x16, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x735fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x735fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x735fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x735fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x735fef` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x735ff7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000018, 4), (const, 0xc888a0, 4)` | Signed integer less-than (<) |
| 13 | `0x735ff7` | **CBRANCH** | `` | `(ram, 0x735fe0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 14 | `0x735ff7` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x735ff9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |