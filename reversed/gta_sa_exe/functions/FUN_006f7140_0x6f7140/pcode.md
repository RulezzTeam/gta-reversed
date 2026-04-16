# P-code Listing: `FUN_006f7140`

> **Function:** `FUN_006f7140` | **Entry:** `0x6f7140` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f6cc0` | `0x6f6cc0` | — | [method.md](../FUN_006f6cc0_0x6f6cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7144` | **INT_ADD** | `(unique, 0x1000000b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6f7144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6f7144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6f7147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6f7149` | **CBRANCH** | `` | `(ram, 0x6f716b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6f714f` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x6f714f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 7 | `0x6f714f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6f7152` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x6f7152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6f7152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6f7159` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 12 | `0x6f7159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 13 | `0x6f7159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6f715c` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x6f715c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6f715c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6f7163` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 18 | `0x6f7163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 19 | `0x6f7163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6f7166` | **CALL** | `` | `(ram, 0x6f6cc0, 8)` | Direct function call |
| 21 | `0x6f7166` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 22 | `0x6f7173` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x6f7173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 24 | `0x6f7173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6f717a` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 26 | `0x6f717a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 27 | `0x6f717a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6f717d` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x6f717d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 30 | `0x6f717d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6f7180` | **CALL** | `` | `(ram, 0x6f6cc0, 8)` | Direct function call |
| 32 | `0x6f7180` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |