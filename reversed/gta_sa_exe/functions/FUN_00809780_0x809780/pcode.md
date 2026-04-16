# P-code Listing: `FUN_00809780`

> **Function:** `FUN_00809780` | **Entry:** `0x809780` | **Total ops:** 33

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
| `FUN_00809780` | `0x809780` | — | [method.md](../FUN_00809780_0x809780/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809785` | **INT_NOTEQUAL** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x809787` | **CBRANCH** | `` | `(ram, 0x8097ce, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 2 | `0x809787` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x80978b` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0x90, 4)` | Integer addition |
| 4 | `0x80978b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x80978b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x809791` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x1000003e, 4), (const, 0x90, 4)` | Integer addition |
| 7 | `0x809791` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x809797` | **INT_NOTEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000030, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x809799` | **CBRANCH** | `` | `(ram, 0x8097ab, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 10 | `0x809799` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x80979b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x80979f` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x80979f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x80979f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80979f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x8097a2` | **LOAD** | `(unique, 0x1000004e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 17 | `0x8097a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x8097ab` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4)` | Integer addition |
| 19 | `0x8097ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x8097ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x8097ae` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x8097b0` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x1000003e, 4), (const, 0x3, 4)` | Integer addition |
| 23 | `0x8097b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 24 | `0x8097b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x8097b3` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000003e, 4), (const, 0x98, 4)` | Integer addition |
| 26 | `0x8097b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x8097b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x8097ba` | **CALL** | `` | `(ram, 0x809780, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 29 | `0x8097bf` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000003e, 4), (const, 0x9c, 4)` | Integer addition |
| 30 | `0x8097bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x8097bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x8097cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |