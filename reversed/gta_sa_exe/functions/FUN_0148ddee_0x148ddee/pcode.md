# P-code Listing: `FUN_0148ddee`

> **Function:** `FUN_0148ddee` | **Entry:** `0x148ddee` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `~exception` | `0x148f973` | exception | [method.md](../exception_dtor_exception_0x148f973/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ddee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000005, 4), (const, 0x100...` | Store value to memory address |
| 1 | `0x148ddee` | **CAST** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x148ddf4` | **CALL** | `` | `(ram, 0x148f973, 8), (register, 0x4, 4)` | Direct function call |
| 3 | `0x148ddf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |