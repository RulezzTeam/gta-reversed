# P-code Listing: `FUN_014ab97c`

> **Function:** `FUN_014ab97c` | **Entry:** `0x14ab97c` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b0fec` | `0x14b0fec` | — | [method.md](../FUN_014b0fec_0x14b0fec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab983` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x14ab986` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 2 | `0x14ab98f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 3 | `0x14ab9a0` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (unique, 0x10000019, 4)` | Integer addition |
| 4 | `0x14ab9a0` | **INT_MULT** | `(unique, 0x10000019, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x14ab9a3` | **CALL** | `` | `(ram, 0x14b0fec, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 6 | `0x14ab9ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |