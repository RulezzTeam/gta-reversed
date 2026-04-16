# P-code Listing: `FUN_0074be50`

> **Function:** `FUN_0074be50` | **Entry:** `0x74be50` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808950` | `0x808950` | — | [method.md](../FUN_00808950_0x808950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74be5f` | **CALL** | `` | `(ram, 0x808950, 8), (unique, 0x10000015, 4), (stack, 0x4,...` | Direct function call |
| 1 | `0x74be5f` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x74be67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |