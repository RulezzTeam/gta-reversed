# P-code Listing: `FID_conflict:operator-=`

> **Function:** `FID_conflict:operator-=` | **Entry:** `0x12a7b00` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a8330` | `0x12a8330` | — | [method.md](../FUN_012a8330_0x12a8330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a7b0a` | **INT_2COMP** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1 | `0x12a7b10` | **CALL** | `` | `(ram, 0x12a8330, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x12a7b18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |