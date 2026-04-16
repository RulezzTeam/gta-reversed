# P-code Listing: `FUN_00681920`

> **Function:** `FUN_00681920` | **Entry:** `0x681920` | **Total ops:** 31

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
| `FUN_00681a30` | `0x681a30` | — | [method.md](../FUN_00681a30_0x681a30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x68192a` | **CBRANCH** | `` | `(ram, 0x681965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x681930` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 3 | `0x681930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x681930` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x681930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x681933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x681938` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 8 | `0x681938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x681938` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x681938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x68193d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x681941` | **CBRANCH** | `` | `(ram, 0x681956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x681943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x681946` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x681946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x681946` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x681946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x681949` | **LOAD** | `(unique, 0x10000057, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x681949` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x681949` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x68194c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x68194e` | **CBRANCH** | `` | `(ram, 0x681930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x681953` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x681956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x681959` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x681959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x681959` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x681959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x68195f` | **CALL** | `` | `(ram, 0x681a30, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 30 | `0x681967` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |