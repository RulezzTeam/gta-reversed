# P-code Listing: `FUN_005d2980`

> **Function:** `FUN_005d2980` | **Entry:** `0x5d2980` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d2900` | `0x5d2900` | — | [method.md](../FUN_005d2900_0x5d2900/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2983` | **CALL** | `` | `(ram, 0x5d2900, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5d298a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| | | | | | |
| 2 | `0x5d2991` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x18, 4)` | Direct function call |
| | | | | | |
| 3 | `0x5d2999` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d299c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |