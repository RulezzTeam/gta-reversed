# P-code Listing: `FUN_00e3cb60`

> **Function:** `FUN_00e3cb60` | **Entry:** `0xe3cb60` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3d600` | `0xe3d600` | — | [method.md](../FUN_00e3d600_0xe3d600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3cb77` | **CALL** | `` | `(ram, 0xe3d600, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 1 | `0xe3cb82` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0xe3cb85` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 3 | `0xe3cb8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |