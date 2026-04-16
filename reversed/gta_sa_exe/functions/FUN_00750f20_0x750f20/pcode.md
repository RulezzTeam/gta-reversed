# P-code Listing: `FUN_00750f20`

> **Function:** `FUN_00750f20` | **Entry:** `0x750f20` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750f2b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc925a4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x750f2e` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x750f2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x750f2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x750f31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x750f33` | **CBRANCH** | `` | `(ram, 0x750f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x750f36` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x750f36` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x750f3e` | **MULTIEQUAL** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (ram, 0xc925a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x750f42` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x750f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x750f42` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x750f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x750f46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x750f46` | **COPY** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |