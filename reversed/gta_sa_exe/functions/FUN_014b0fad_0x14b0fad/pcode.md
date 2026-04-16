# P-code Listing: `FUN_014b0fad`

> **Function:** `FUN_014b0fad` | **Entry:** `0x14b0fad` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x14b02bc` | — | [method.md](../free_0x14b02bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b0fad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 1 | `0x14b0fad` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x4178d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b0fb3` | **LOAD** | `(unique, 0x10000019, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14b0fb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x14b0fb3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b0fb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x14b0fb8` | **CBRANCH** | `` | `(ram, 0x14b0fc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14b0fbb` | **CALL** | `` | `(ram, 0x14b02bc, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 8 | `0x14b0fc1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |