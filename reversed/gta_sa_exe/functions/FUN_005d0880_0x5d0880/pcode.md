# P-code Listing: `FUN_005d0880`

> **Function:** `FUN_005d0880` | **Entry:** `0x5d0880` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d4b40` | `0x5d4b40` | — | [method.md](../FUN_005d4b40_0x5d4b40/method.md) | No |
| `FUN_005d4940` | `0x5d4940` | — | [method.md](../FUN_005d4940_0x5d4940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0880` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d4b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d0885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5d0887` | **CBRANCH** | `` | `(ram, 0x5d088a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5d0889` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x5d088a` | **CALL** | `` | `(ram, 0x5d4940, 8)` | Direct function call |
| 5 | `0x5d088a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |