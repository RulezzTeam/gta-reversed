# P-code Listing: `FUN_004a9a10`

> **Function:** `FUN_004a9a10` | **Entry:** `0x4a9a10` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `FUN_004a8eb0` | `0x4a8eb0` | — | [method.md](../FUN_004a8eb0_0x4a8eb0/method.md) | No |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |
| `FUN_007f2a20` | `0x7f2a20` | — | [method.md](../FUN_007f2a20_0x7f2a20/method.md) | No |
| `FUN_004a9c80` | `0x4a9c80` | — | [method.md](../FUN_004a9c80_0x4a9c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9a14` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x4a9a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4a9a14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4a9a17` | **INT_NOTEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4a9a1a` | **CBRANCH** | `` | `(ram, 0x4a9a31, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a9a1a` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4a9a1a` | **COPY** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4a9a20` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000053, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4a9a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4a9a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4a9a26` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x10000053, 4)` | Direct function call |
| | | | | | |
| 11 | `0x4a9a2f` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4a9a33` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| | | | | | |
| 13 | `0x4a9a3b` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x4a9a3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x4a9a3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4a9a42` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| | | | | | |
| 17 | `0x4a9a47` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 18 | `0x4a9a47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4a9a47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4a9a4b` | **CALL** | `` | `(ram, 0x731cd0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 21 | `0x4a9a53` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 22 | `0x4a9a53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4a9a59` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4a9a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0x4a9a60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4a9a60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4a9a63` | **CALL** | `` | `(ram, 0x7f2a20, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 28 | `0x4a9a6b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4a9a6e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x4a9a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4a9a6f` | **CBRANCH** | `` | `(ram, 0x4a9a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4a9a7a` | **CALL** | `` | `(ram, 0x4a9c80, 8)` | Direct function call |
| 33 | `0x4a9a7a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |