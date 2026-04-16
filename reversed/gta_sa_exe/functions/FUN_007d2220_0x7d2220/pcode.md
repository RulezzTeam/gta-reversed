# P-code Listing: `FUN_007d2220`

> **Function:** `FUN_007d2220` | **Entry:** `0x7d2220` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d1ae0` | `0x7d1ae0` | — | [method.md](../FUN_007d1ae0_0x7d1ae0/method.md) | No |
| `FUN_007d1870` | `0x7d1870` | — | [method.md](../FUN_007d1870_0x7d1870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d222e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d2230` | **CBRANCH** | `` | `(ram, 0x7d231c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d2239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d223b` | **CBRANCH** | `` | `(ram, 0x7d231c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d2241` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x7d2241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7d2241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d2247` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x7d224a` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 9 | `0x7d224a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| 10 | `0x7d224a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d224d` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x7d224d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 13 | `0x7d224d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7d2255` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 15 | `0x7d2255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ee8bac...` | Store value to memory address |
| 16 | `0x7d2255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d2281` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x7d2281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7d2281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7d22ac` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 21 | `0x7d22b0` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 22 | `0x7d22b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ee8bac...` | Store value to memory address |
| 23 | `0x7d22b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d22b3` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0x8, 4), (const, 0xfc, 4)` | Integer addition |
| 25 | `0x7d22b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb18f, 4)` | Store value to memory address |
| 26 | `0x7d22b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d22bd` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x7d22bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x7d22bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d22c0` | **CALL** | `` | `(ram, 0x7d1ae0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 31 | `0x7d2314` | **CALL** | `` | `(ram, 0x7d1870, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 32 | `0x7d2321` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |