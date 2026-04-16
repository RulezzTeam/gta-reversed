# P-code Listing: `FUN_0070c750`

> **Function:** `FUN_0070c750` | **Entry:** `0x70c750` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0070f9b0` | `0x70f9b0` | — | [method.md](../FUN_0070f9b0_0x70f9b0/method.md) | No |
| `thunk_FUN_0070c768` | `0x405b65` | — | [method.md](../thunk_FUN_0070c768_0x405b65/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c753` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70f9b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x70c758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x70c75a` | **CBRANCH** | `` | `(ram, 0x70c949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x70c763` | **CALL** | `` | `(ram, 0x405b65, 8)` | Direct function call |
| 4 | `0x70c763` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 5 | `0x70c94c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |