# P-code Listing: `FUN_007338b0`

> **Function:** `FUN_007338b0` | **Entry:** `0x7338b0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7338ba` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x7338c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 2 | `0x7338c5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4), (const, 0x3c, 4)` | Integer addition |
| 3 | `0x7338c5` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7338c8` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (const, 0x50, 4)` | Integer addition |
| 5 | `0x7338c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x7338c8` | **CAST** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x7338c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7338cb` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0x38, 4)` | Integer addition |
| 9 | `0x7338cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 10 | `0x7338cb` | **CAST** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x7338cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7338d1` | **INT_NOTEQUAL** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7338d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x7338d3` | **CAST** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7338d6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4), (const, 0x28, 4)` | Integer addition |
| 16 | `0x7338d6` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7338d9` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x10, 4)` | Integer addition |
| 18 | `0x7338d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 19 | `0x7338d9` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 20 | `0x7338d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7338dc` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x7338dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 23 | `0x7338dc` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x7338dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7338df` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x48, 4)` | Integer addition |
| 26 | `0x7338df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 27 | `0x7338df` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x7338df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7338e2` | **CBRANCH** | `` | `(ram, 0x733903, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7338e2` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7338e2` | **MULTIEQUAL** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x7338e6` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x50, 4)` | Integer addition |
| 33 | `0x7338e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7338e6` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x7338e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7338e9` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x38, 4)` | Integer addition |
| 37 | `0x7338e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7338e9` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 39 | `0x7338e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7338ec` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000029, 4), (const, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x7338ef` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7338f1` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000002e, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 43 | `0x7338f2` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x7338f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x7338f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7338f5` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x38, 4)` | Integer addition |
| 47 | `0x7338f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7338f5` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x7338f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7338f8` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x7338f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 52 | `0x7338f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7338fb` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 54 | `0x7338fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 55 | `0x7338fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7338fe` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x38, 4)` | Integer addition |
| 57 | `0x7338fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x7338fe` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 59 | `0x7338fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x733906` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |