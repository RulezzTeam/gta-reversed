# P-code Listing: `FUN_004c4f30`

> **Function:** `FUN_004c4f30` | **Entry:** `0x4c4f30` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d7f40` | `0x5d7f40` | — | [method.md](../FUN_005d7f40_0x5d7f40/method.md) | No |
| `FUN_005d7f00` | `0x5d7f00` | — | [method.md](../FUN_005d7f00_0x5d7f00/method.md) | No |
| `FUN_005d5b80` | `0x5d5b80` | — | [method.md](../FUN_005d5b80_0x5d5b80/method.md) | No |
| `thunk_FUN_005da610` | `0x5d5b20` | — | [method.md](../thunk_FUN_005da610_0x5d5b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4f36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d7f40, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4c4f3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4c4f41` | **CBRANCH** | `` | `(ram, 0x4c4f4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c4f43` | **CALL** | `` | `(ram, 0x5d7f00, 8)` | Direct function call |
| | | | | | |
| 4 | `0x4c4f4b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4c4f4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x4c4f4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d5b80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4c4f57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4c4f59` | **CBRANCH** | `` | `(ram, 0x4c4f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4c4f5c` | **CALL** | `` | `(ram, 0x5d5b20, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4c4f64` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4c4f67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |