# P-code Listing: `FID_conflict:`vector_deleting_destructor'`

> **Function:** `FID_conflict:`vector_deleting_destructor'` | **Entry:** `0x1094830` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `0x115d07e` | — | [method.md](../`eh_vector_destructor_iterator_0x115d07e/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_010947a0` | `0x10947a0` | — | [method.md](../FUN_010947a0_0x10947a0/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109483a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| 1 | `0x109483a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x109483d` | **CBRANCH** | `` | `(ram, 0x1094875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1094847` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x1094847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x1094847` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x1094847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1094851` | **CALL** | `` | `(ram, 0x115d07e, 8), (register, 0x4, 4), (const, 0x34, 4)...` | Direct function call |
| 8 | `0x1094851` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x10947a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1094859` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x1094859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x109485c` | **CBRANCH** | `` | `(ram, 0x109486d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1094861` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 13 | `0x1094861` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x1094861` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1094865` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 16 | `0x1094870` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 17 | `0x1094870` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x1094870` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1094873` | **BRANCH** | `` | `(ram, 0x1094894, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x1094878` | **CALL** | `` | `(ram, 0x10947a0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x1094880` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x1094880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1094883` | **CBRANCH** | `` | `(ram, 0x1094891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1094889` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 25 | `0x1094894` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x1094897` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |