# P-code Listing: `FUN_005a8050`

> **Function:** `FUN_005a8050` | **Entry:** `0x5a8050` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7ea0` | `0x5a7ea0` | — | [method.md](../FUN_005a7ea0_0x5a7ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8056` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x5a7ea0, 8), (stack, 0xc, 4)` | Direct function call |
| 1 | `0x5a8056` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5a8056` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x5a8056` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000016, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x5a8056` | **INT_RIGHT** | `(unique, 0x10000016, 8)` | `(unique, 0x1000001e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5a8056` | **CAST** | `(unique, 0x1000001e, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5a8062` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5a8065` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 8 | `0x5a8065` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x5a8065` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 10 | `0x5a8065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x5a8065` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a806a` | **CBRANCH** | `` | `(ram, 0x5a8073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5a8070` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x5a8070` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x5a8070` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 16 | `0x5a8070` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a8073` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |