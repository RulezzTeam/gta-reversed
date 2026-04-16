# P-code Listing: `FUN_01467c64`

> **Function:** `FUN_01467c64` | **Entry:** `0x1467c64` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `~exception` | `0x1469166` | exception | [method.md](../exception_dtor_exception_0x1469166/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467c64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000009, 4), (unique, 0x10...` | Store value to memory address |
| 1 | `0x1467c64` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0x42108c, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1467c64` | **CAST** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1467c6a` | **CALL** | `` | `(ram, 0x1469166, 8), (register, 0x4, 4)` | Direct function call |
| 4 | `0x1467c6a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |