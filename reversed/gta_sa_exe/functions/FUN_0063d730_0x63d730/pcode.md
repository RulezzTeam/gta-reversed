# P-code Listing: `FUN_0063d730`

> **Function:** `FUN_0063d730` | **Entry:** `0x63d730` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0063c460` | `0x63c460` | — | [method.md](../FUN_0063c460_0x63c460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63d730` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 1 | `0x63d730` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0x86ea6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63d736` | **CALL** | `` | `(ram, 0x63c460, 8)` | Direct function call |
| 3 | `0x63d736` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |