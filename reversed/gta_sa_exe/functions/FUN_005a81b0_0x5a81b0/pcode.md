# P-code Listing: `FUN_005a81b0`

> **Function:** `FUN_005a81b0` | **Entry:** `0x5a81b0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7fb0` | `0x5a7fb0` | — | [method.md](../FUN_005a7fb0_0x5a7fb0/method.md) | No |
| `FUN_00406b49` | `0x406b49` | — | [method.md](../FUN_00406b49_0x406b49/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a81b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7fb0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5a81b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x5a81b8` | **CBRANCH** | `` | `(ram, 0x5a81d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5a81bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406b49, 8)` | Direct function call |
| 4 | `0x5a81bb` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x5a81d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5a81d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |