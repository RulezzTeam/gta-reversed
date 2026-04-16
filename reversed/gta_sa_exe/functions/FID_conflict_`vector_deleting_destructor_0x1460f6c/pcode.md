# P-code Listing: `FID_conflict:`vector_deleting_destructor'`

> **Function:** `FID_conflict:`vector_deleting_destructor'` | **Entry:** `0x1460f6c` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `0x146998e` | — | [method.md](../`eh_vector_destructor_iterator_0x146998e/method.md) | No |
| `_free` | `0x14688b3` | — | [method.md](../free_0x14688b3/method.md) | No |
| `FUN_01460edc` | `0x1460edc` | — | [method.md](../FUN_01460edc_0x1460edc/method.md) | No |
| `_free` | `0x14680d2` | — | [method.md](../free_0x14680d2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1460f76` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| 1 | `0x1460f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1460f79` | **CBRANCH** | `` | `(ram, 0x1460fb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1460f83` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x1460f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x1460f83` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x1460f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1460f8d` | **CALL** | `` | `(ram, 0x146998e, 8), (register, 0x4, 4), (const, 0x34, 4)...` | Direct function call |
| | | | | | |
| 8 | `0x1460f95` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x1460f95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x1460f98` | **CBRANCH** | `` | `(ram, 0x1460fa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1460f9d` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 12 | `0x1460f9d` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x1460f9d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1460fa1` | **CALL** | `` | `(ram, 0x14688b3, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 15 | `0x1460fac` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 16 | `0x1460fac` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x1460fac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1460faf` | **BRANCH** | `` | `(ram, 0x1460fd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x1460fb4` | **CALL** | `` | `(ram, 0x1460edc, 8)` | Direct function call |
| | | | | | |
| 20 | `0x1460fbc` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x1460fbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x1460fbf` | **CBRANCH** | `` | `(ram, 0x1460fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1460fc5` | **CALL** | `` | `(ram, 0x14680d2, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 24 | `0x1460fd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x1460fd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |