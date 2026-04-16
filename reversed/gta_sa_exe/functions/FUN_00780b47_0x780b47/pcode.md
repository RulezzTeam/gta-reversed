# P-code Listing: `FUN_00780b47`

> **Function:** `FUN_00780b47` | **Entry:** `0x780b47` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00780b21` | `0x780b21` | — | [method.md](../FUN_00780b21_0x780b21/method.md) | No |
| `FUN_0077f149` | `0x77f149` | — | [method.md](../FUN_0077f149_0x77f149/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x780b4e` | **CBRANCH** | `` | `(ram, 0x780b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x780b5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x3c, 4)` | Direct function call |
| | | | | | |
| 3 | `0x780b60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x780b63` | **CBRANCH** | `` | `(ram, 0x780b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x780b67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780b21, 8)` | Direct function call |
| | | | | | |
| 6 | `0x780b6e` | **BRANCH** | `` | `(ram, 0x780b72, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x780b70` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x780b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x780b72` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x780b74` | **CBRANCH** | `` | `(ram, 0x780b7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x780b76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x780b7b` | **BRANCH** | `` | `(ram, 0x780ba5, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x780b81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x780b83` | **CBRANCH** | `` | `(ram, 0x780b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x780b86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 16 | `0x780b8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x780b8e` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x780b8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x780b8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x780b91` | **CBRANCH** | `` | `(ram, 0x780b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x780b97` | **CALL** | `` | `(ram, 0x77f149, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 22 | `0x780b9c` | **BRANCH** | `` | `(ram, 0x780b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x780b9e` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x780b9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 25 | `0x780b9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x780ba1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x780ba3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x780ba7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x780ba7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x780ba8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x780ba8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |