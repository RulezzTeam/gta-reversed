# P-code Listing: `FUN_0145e62c`

> **Function:** `FUN_0145e62c` | **Entry:** `0x145e62c` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_toupper` | `0x146812c` | — | [method.md](../toupper_0x146812c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e62f` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x145e634` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146812c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145e63c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x145e63f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x145e643` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffbf, 4)` | Integer addition |
| | | | | | |
| 5 | `0x145e647` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |