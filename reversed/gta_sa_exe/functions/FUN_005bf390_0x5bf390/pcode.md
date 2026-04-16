# P-code Listing: `FUN_005bf390`

> **Function:** `FUN_005bf390` | **Entry:** `0x5bf390` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00619c90` | `0x619c90` | — | [method.md](../FUN_00619c90_0x619c90/method.md) | No |
| `FUN_005bd600` | `0x5bd600` | — | [method.md](../FUN_005bd600_0x5bd600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf395` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619c90, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5bf39d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x5bf39f` | **CBRANCH** | `` | `(ram, 0x5bf3aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5bf3a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5bd600, 8)` | Direct function call |
| | | | | | |
| 4 | `0x5bf3a6` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5bf3a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 6 | `0x5bf3aa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5bf3ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |