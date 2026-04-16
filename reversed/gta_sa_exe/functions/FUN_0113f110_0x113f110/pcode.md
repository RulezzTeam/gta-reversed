# P-code Listing: `FUN_0113f110`

> **Function:** `FUN_0113f110` | **Entry:** `0x113f110` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113f1d0` | `0x113f1d0` | — | [method.md](../FUN_0113f1d0_0x113f1d0/method.md) | No |
| `FUN_0113f400` | `0x113f400` | — | [method.md](../FUN_0113f400_0x113f400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113f122` | **CALL** | `` | `(ram, 0x113f1d0, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x113f12a` | **CALL** | `(unique, 0x10000022, 4)` | `(ram, 0x113f400, 8)` | Direct function call |
| 2 | `0x113f12a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x113f12f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x113f134` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x113f136` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x113f13c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |