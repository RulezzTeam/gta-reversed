# P-code Listing: `FUN_00600840`

> **Function:** `FUN_00600840` | **Entry:** `0x600840` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005bb9f0` | `0x5bb9f0` | — | [method.md](../FUN_005bb9f0_0x5bb9f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x600845` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc034, 4)` | Integer addition |
| | | | | | |
| 1 | `0x60084c` | **CALL** | `` | `(ram, 0x5bb9f0, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 2 | `0x60084c` | **COPY** | `(unique, 0x10000011, 4)` | `(const, 0x86cd44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x600851` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |