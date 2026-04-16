# P-code Listing: `__handle_qnan1`

> **Function:** `__handle_qnan1` | **Entry:** `0x82e64d` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__umatherr` | `0x82e5af` | — | [method.md](../umatherr_0x82e5af/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e650` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3ae0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82e657` | **CBRANCH** | `` | `(ram, 0x82e681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82e677` | **CALL** | `(unique, 0x10000068, 10)` | `(ram, 0x82e5af, 8), (const, 0x1, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 3 | `0x82e677` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82e677` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000068, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x82e680` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 6 | `0x82e680` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82e681` | **CALL** | `(unique, 0x10000064, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 8 | `0x82e681` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82e681` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x82e68e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x21, 4)` | Store value to memory address |
| 11 | `0x82e68e` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x82e694` | **CALL** | `` | `(ram, 0x82e8a7, 8)` | Direct function call |
| 13 | `0x82e694` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x82e699` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 8)` | P-code operation |
| | | | | | |
| 15 | `0x82e69f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 16 | `0x82e69f` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |