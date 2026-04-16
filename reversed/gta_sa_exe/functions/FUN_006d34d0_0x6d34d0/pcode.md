# P-code Listing: `FUN_006d34d0`

> **Function:** `FUN_006d34d0` | **Entry:** `0x6d34d0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00732260` | `0x732260` | — | [method.md](../FUN_00732260_0x732260/method.md) | No |
| `FUN_0074a4c0` | `0x74a4c0` | — | [method.md](../FUN_0074a4c0_0x74a4c0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d34d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732260, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x6d34e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x6d34e3` | **CBRANCH** | `` | `(ram, 0x6d34ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6d34e5` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 4 | `0x6d34e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6d34e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6d34ea` | **CALL** | `` | `(ram, 0x74a4c0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x6d34f0` | **CALL** | `` | `(ram, 0x749dc0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x6d34fa` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x6d3500` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6d3503` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |