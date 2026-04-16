# P-code Listing: `FUN_00618330`

> **Function:** `FUN_00618330` | **Entry:** `0x618330` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_006339b0` | `0x6339b0` | — | [method.md](../FUN_006339b0_0x6339b0/method.md) | No |
| `FUN_00633c70` | `0x633c70` | — | [method.md](../FUN_00633c70_0x633c70/method.md) | No |
| `FUN_00617e60` | `0x617e60` | — | [method.md](../FUN_00617e60_0x617e60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61833f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 1 | `0x618344` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x618346` | **CBRANCH** | `` | `(ram, 0x618369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x61834f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6339b0, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 4 | `0x618354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x618356` | **CBRANCH** | `` | `(ram, 0x618369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x61835a` | **CALL** | `` | `(ram, 0x633c70, 8)` | Direct function call |
| | | | | | |
| 7 | `0x618361` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x617e60, 8)` | Direct function call |
| | | | | | |
| 8 | `0x618366` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x618369` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x61836b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |