# P-code Listing: `FUN_0113f0b0`

> **Function:** `FUN_0113f0b0` | **Entry:** `0x113f0b0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x1243570` | — | [method.md](../allocator_0x1243570/method.md) | No |
| `FUN_0113f3a0` | `0x113f3a0` | — | [method.md](../FUN_0113f3a0_0x113f3a0/method.md) | No |
| `FUN_0113f250` | `0x113f250` | — | [method.md](../FUN_0113f250_0x113f250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113f0bc` | **CALL** | `` | `(ram, 0x1243570, 8)` | Direct function call |
| 1 | `0x113f0bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000027, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x113f0bc` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x113f0c4` | **CALL** | `` | `(ram, 0x113f3a0, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x113f0cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f250, 8)` | Direct function call |
| | | | | | |
| 5 | `0x113f0d4` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x113f0d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x113f0d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x113f0da` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x113f0da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x113f0da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x113f0e1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x113f0e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |