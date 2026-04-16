# P-code Listing: `FUN_00720590`

> **Function:** `FUN_00720590` | **Entry:** `0x720590` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720590` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc79bff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x720597` | **BRANCH** | `` | `(ram, 0x7205a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x7205a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7205a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x7205a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x7205a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x7205a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x158, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7205af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000004, 4), (const, 0xc7c6ff, 4)` | Signed integer less-than (<) |
| 8 | `0x7205af` | **CBRANCH** | `` | `(ram, 0x7205a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7205af` | **CAST** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7205b1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |