# P-code Listing: `FUN_005ba160`

> **Function:** `FUN_005ba160` | **Entry:** `0x5ba160` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a01a0` | `0x6a01a0` | — | [method.md](../FUN_006a01a0_0x6a01a0/method.md) | No |
| `FUN_005d5ac0` | `0x5d5ac0` | — | [method.md](../FUN_005d5ac0_0x5d5ac0/method.md) | No |
| `FUN_005dd6b0` | `0x5dd6b0` | — | [method.md](../FUN_005dd6b0_0x5dd6b0/method.md) | No |
| `FUN_005d7ec0` | `0x5d7ec0` | — | [method.md](../FUN_005d7ec0_0x5d7ec0/method.md) | No |
| `FUN_005617e0` | `0x5617e0` | — | [method.md](../FUN_005617e0_0x5617e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba167` | **CALL** | `` | `(ram, 0x6a01a0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5ba16c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d5ac0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5ba171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5ba173` | **CBRANCH** | `` | `(ram, 0x5ba187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5ba175` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5dd6b0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5ba17a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5ba17c` | **CBRANCH** | `` | `(ram, 0x5ba187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5ba17e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d7ec0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x5ba183` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5ba185` | **CBRANCH** | `` | `(ram, 0x5ba18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5ba187` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5ba189` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x5ba18a` | **CALL** | `` | `(ram, 0x5617e0, 8)` | Direct function call |
| | | | | | |
| 13 | `0x5ba18f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5ba191` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |