# P-code Listing: `FUN_005b39d0`

> **Function:** `FUN_005b39d0` | **Entry:** `0x5b39d0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0074b420` | `0x74b420` | — | [method.md](../FUN_0074b420_0x74b420/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b39da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (st...` | Direct function call |
| | | | | | |
| 1 | `0x5b39e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (register, 0x0, 4), (const, 0x10, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x5b39f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5b39f2` | **CBRANCH** | `` | `(ram, 0x5b3a1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5b39f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b420, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x5b3a00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5b3a02` | **CBRANCH** | `` | `(ram, 0x5b3a19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5b3a0b` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 8 | `0x5b3a0b` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x5b3930, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b3a11` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x5b3a1d` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x5b3a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |