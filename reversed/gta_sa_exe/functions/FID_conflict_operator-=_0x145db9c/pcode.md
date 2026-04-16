# P-code Listing: `FID_conflict:operator-=`

> **Function:** `FID_conflict:operator-=` | **Entry:** `0x145db9c` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d10c` | `0x145d10c` | — | [method.md](../FUN_0145d10c_0x145d10c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145dba6` | **INT_2COMP** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1 | `0x145dbac` | **CALL** | `` | `(ram, 0x145d10c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145dbb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |