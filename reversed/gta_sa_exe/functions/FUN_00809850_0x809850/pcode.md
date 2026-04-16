# P-code Listing: `FUN_00809850`

> **Function:** `FUN_00809850` | **Entry:** `0x809850` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_00809850` | `0x809850` | — | [method.md](../FUN_00809850_0x809850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809855` | **INT_NOTEQUAL** | `(unique, 0x10000038, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x809857` | **CBRANCH** | `` | `(ram, 0x8098a6, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 2 | `0x809857` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x809861` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x809861` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x809861` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x809861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x809864` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x809866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x809866` | **INT_AND** | `(unique, 0x10000016, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x809869` | **CBRANCH** | `` | `(ram, 0x80988a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x80986b` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x10000039, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x80986b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x80986b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x80986e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 15 | `0x809871` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 16 | `0x809874` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 17 | `0x80987a` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 18 | `0x80987f` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000039, 4), (const, 0x3, 4)` | Integer addition |
| 19 | `0x80987f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x80987f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x809885` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x809887` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000039, 4), (const, 0x3, 4)` | Integer addition |
| 23 | `0x809887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 24 | `0x809887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x80988a` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000039, 4), (const, 0x98, 4)` | Integer addition |
| 26 | `0x80988a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x80988a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x809892` | **CALL** | `` | `(ram, 0x809850, 8), (unique, 0x17200, 4), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 29 | `0x809897` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x10000039, 4), (const, 0x9c, 4)` | Integer addition |
| 30 | `0x809897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x809897` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x8098a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |