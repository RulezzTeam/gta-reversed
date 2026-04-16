# P-code Listing: `FUN_004c54e0`

> **Function:** `FUN_004c54e0` | **Entry:** `0x4c54e0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c54e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4c54e7` | **CBRANCH** | `` | `(ram, 0x4c550c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4c54ea` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x4c54ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4c54ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c54ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4c54ef` | **CBRANCH** | `` | `(ram, 0x4c5502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4c54f4` | **CALL** | `` | `(ram, 0x74bf20, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x4c54fa` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 9 | `0x4c5503` | **CALL** | `` | `(ram, 0x749dc0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4c550d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |