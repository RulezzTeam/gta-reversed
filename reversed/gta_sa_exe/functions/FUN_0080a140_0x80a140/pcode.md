# P-code Listing: `FUN_0080a140`

> **Function:** `FUN_0080a140` | **Entry:** `0x80a140` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080dfb0` | `0x80dfb0` | — | [method.md](../FUN_0080dfb0_0x80dfb0/method.md) | No |
| `FUN_007efb10` | `0x7efb10` | — | [method.md](../FUN_007efb10_0x7efb10/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a142` | **CALL** | `` | `(ram, 0x80dfb0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x80a14c` | **CALL** | `` | `(ram, 0x7efb10, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 2 | `0x80a154` | **CALL** | `` | `(ram, 0x7efb10, 8), (const, 0x0, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 3 | `0x80a15c` | **CALL** | `` | `(ram, 0x7efb10, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x80a164` | **CALL** | `` | `(ram, 0x7efb10, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 5 | `0x80a16c` | **CALL** | `` | `(ram, 0x7efb10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 6 | `0x80a178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x80a17a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x80a17c` | **CBRANCH** | `` | `(ram, 0x80a187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x80a17f` | **CALL** | `` | `(ram, 0x805820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x80a187` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x80a189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x80a189` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x80a18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x80a18c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x80a18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x80a18f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x80a192` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x80a192` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x80a197` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |