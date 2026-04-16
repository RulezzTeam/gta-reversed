# P-code Listing: `FUN_01155c73`

> **Function:** `FUN_01155c73` | **Entry:** `0x1155c73` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166ad0` | `0x1166ad0` | — | [method.md](../FUN_01166ad0_0x1166ad0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155c76` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| | | | | | |
| 1 | `0x1155c7b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xfebe3896, 4)` | Integer addition |
| | | | | | |
| 2 | `0x1155c85` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x400, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x1155c87` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 4 | `0x1155c87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 5 | `0x1155c87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1155c90` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1155c93` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 8 | `0x1155c93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x1155c93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1155c96` | **CALL** | `` | `(ram, 0x1166ad0, 8)` | Direct function call |
| 11 | `0x1155c96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1155c96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1155c9e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4), (st...` | Indirect (virtual/computed) function call |
| 14 | `0x1155c9e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |