# P-code Listing: `operator_new`

> **Function:** `operator_new` | **Entry:** `0x1467b7c` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__callnewh` | `0x146a201` | — | [method.md](../callnewh_0x146a201/method.md) | No |
| `FUN_01467ca3` | `0x1467ca3` | — | [method.md](../FUN_01467ca3_0x1467ca3/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467b81` | **BRANCH** | `` | `(ram, 0x1467b93, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x1467b84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a201, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1467b89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1467b8c` | **CBRANCH** | `` | `(ram, 0x1467b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1467b8e` | **CALL** | `` | `(ram, 0x1467ca3, 8)` | Direct function call |
| | | | | | |
| 5 | `0x1467b94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x1467b99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1467b9c` | **CBRANCH** | `` | `(ram, 0x1467b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1467b9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |