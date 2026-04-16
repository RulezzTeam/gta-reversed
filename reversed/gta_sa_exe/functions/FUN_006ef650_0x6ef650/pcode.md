# P-code Listing: `FUN_006ef650`

> **Function:** `FUN_006ef650` | **Entry:** `0x6ef650` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053c4b0` | `0x53c4b0` | — | [method.md](../FUN_0053c4b0_0x53c4b0/method.md) | No |
| `FUN_006e9c80` | `0x6e9c80` | — | [method.md](../FUN_006e9c80_0x6e9c80/method.md) | No |
| `FUN_00734650` | `0x734650` | — | [method.md](../FUN_00734650_0x734650/method.md) | No |
| `FUN_00407ee4` | `0x407ee4` | — | [method.md](../FUN_00407ee4_0x407ee4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef657` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53c4b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6ef65c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6ef65e` | **CBRANCH** | `` | `(ram, 0x6f00c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6ef664` | **CALL** | `` | `(ram, 0x6e9c80, 8)` | Direct function call |
| | | | | | |
| 4 | `0x6ef669` | **CALL** | `` | `(ram, 0x734650, 8)` | Direct function call |
| | | | | | |
| 5 | `0x6ef66e` | **CALL** | `` | `(ram, 0x407ee4, 8)` | Direct function call |
| 6 | `0x6ef66e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 7 | `0x6f00ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |