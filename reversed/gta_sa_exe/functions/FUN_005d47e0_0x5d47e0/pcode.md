# P-code Listing: `FUN_005d47e0`

> **Function:** `FUN_005d47e0` | **Entry:** `0x5d47e0` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d4760` | `0x5d4760` | — | [method.md](../FUN_005d4760_0x5d4760/method.md) | No |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d47e3` | **CALL** | `` | `(ram, 0x5d4760, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d47ea` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| | | | | | |
| 2 | `0x5d47f1` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x18, 4)` | Direct function call |
| | | | | | |
| 3 | `0x5d47f9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d47fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |