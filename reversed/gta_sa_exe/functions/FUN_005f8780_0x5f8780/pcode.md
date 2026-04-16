# P-code Listing: `FUN_005f8780`

> **Function:** `FUN_005f8780` | **Entry:** `0x5f8780` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7730` | `0x5f7730` | — | [method.md](../FUN_005f7730_0x5f7730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f8783` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1 | `0x5f8787` | **CALL** | `` | `(ram, 0x5f7730, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 2 | `0x5f878c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| | | | | | |
| 3 | `0x5f8795` | **CALL** | `` | `(ram, 0x5f7730, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5f879b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |