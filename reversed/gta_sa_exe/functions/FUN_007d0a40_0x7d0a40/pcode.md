# P-code Listing: `FUN_007d0a40`

> **Function:** `FUN_007d0a40` | **Entry:** `0x7d0a40` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3010` | `0x7d3010` | — | [method.md](../FUN_007d3010_0x7d3010/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007deb80` | `0x7deb80` | — | [method.md](../FUN_007deb80_0x7deb80/method.md) | No |
| `FUN_007d0ae0` | `0x7d0ae0` | — | [method.md](../FUN_007d0ae0_0x7d0ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0a46` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d0a48` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7d0a4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d0a4c` | **CBRANCH** | `` | `(ram, 0x7d0a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d0a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7d0a50` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x1f0, 4)` | Integer addition |
| 6 | `0x7d0a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7d0a50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d0a56` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7d0a56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7d0a5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7d0a5e` | **CBRANCH** | `` | `(ram, 0x7d0ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d0a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x7d0a63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7d0a65` | **CBRANCH** | `` | `(ram, 0x7d0ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d0a70` | **CALL** | `` | `(ram, 0x7d3010, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 16 | `0x7d0a75` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4), (const, 0x1d0, 4)` | Integer addition |
| 17 | `0x7d0a75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7d0a75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7d0a7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7d0a80` | **CBRANCH** | `` | `(ram, 0x7d0aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7d0a82` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4), (const, 0x1d4, 4)` | Integer addition |
| 22 | `0x7d0a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7d0a82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d0a8a` | **CALL** | `` | `(ram, 0x7dec70, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 25 | `0x7d0a94` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x18, 4), (const, 0x1d4, 4)` | Integer addition |
| 26 | `0x7d0a94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7d0a94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7d0a9a` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x18, 4), (const, 0x1d0, 4)` | Integer addition |
| 29 | `0x7d0a9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7d0a9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7d0aa4` | **CALL** | `` | `(ram, 0x7deb80, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| | | | | | |
| 32 | `0x7d0aac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x7d0ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x7d0ab7` | **CBRANCH** | `` | `(ram, 0x7d0ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7d0aba` | **CALL** | `` | `(ram, 0x7d0ae0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 36 | `0x7d0ac3` | **CALL** | `` | `(ram, 0x7deb80, 8), (register, 0x18, 4), (register, 0xc, ...` | Direct function call |
| | | | | | |
| 37 | `0x7d0acf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x7d0ad7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |