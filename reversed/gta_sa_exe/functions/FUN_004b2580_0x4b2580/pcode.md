# P-code Listing: `FUN_004b2580`

> **Function:** `FUN_004b2580` | **Entry:** `0x4b2580` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 1 | `0x4b2587` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4b2587` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x4b258c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4b258c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x4b258e` | **CBRANCH** | `` | `(ram, 0x4b259b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b2592` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 7 | `0x4b2592` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4b2592` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4b2597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x4b2597` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x4b2599` | **CBRANCH** | `` | `(ram, 0x4b25a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4b259b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 13 | `0x4b259b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4b259b` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4b259b` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4b259e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x4b259e` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 18 | `0x4b259e` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4b25a1` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 20 | `0x4b25a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x4b25a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4b25a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4b25a9` | **CBRANCH** | `` | `(ram, 0x4b25ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4b25ab` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 25 | `0x4b25ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4b25ab` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4b25ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4b25af` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd674, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x4b25b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4b25b8` | **CBRANCH** | `` | `(ram, 0x4b25c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4b25ba` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd678, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x4b25c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4b25c3` | **CBRANCH** | `` | `(ram, 0x4b25ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4b25c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4b25cb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x4b25cb` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 37 | `0x4b25cb` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4b25ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4b25d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x4b25d1` | **COPY** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2)` | Direct copy/assignment of a value |
| 41 | `0x4b25d1` | **COPY** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |