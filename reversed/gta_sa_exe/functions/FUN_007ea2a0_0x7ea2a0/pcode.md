# P-code Listing: `FUN_007ea2a0`

> **Function:** `FUN_007ea2a0` | **Entry:** `0x7ea2a0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea2a8` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(stack, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x7ea2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ea2a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ea2ac` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x7ea2ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7ea2ac` | **CALLIND** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| 6 | `0x7ea2ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| 7 | `0x7ea2ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7ea2b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7ea2b4` | **CBRANCH** | `` | `(ram, 0x7ea2d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7ea2be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4), (stack, 0x4, 1)` | Store value to memory address |
| 11 | `0x7ea2be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7ea2be` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7ea2c5` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000032, 4), (const, 0x11, 4)` | Integer addition |
| 14 | `0x7ea2c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 15 | `0x7ea2c5` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 16 | `0x7ea2c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7ea2cc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x7ea2d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 19 | `0x7ea2d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7ea2d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 21 | `0x7ea2d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7ea2d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |