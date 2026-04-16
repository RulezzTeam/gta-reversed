# P-code Listing: `FUN_007273d0`

> **Function:** `FUN_007273d0` | **Entry:** `0x7273d0` | **Total ops:** 24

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
| `thunk_FUN_00403927` | `0x734ea0` | — | [method.md](../thunk_FUN_00403927_0x734ea0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7273d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc8045c, 4)` | Signed integer less-than (<) |
| 1 | `0x7273d7` | **CBRANCH** | `` | `(ram, 0x72741b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7273e2` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 3 | `0x7273e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7273e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x7273e2` | **INDIRECT** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7273e2` | **INDIRECT** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7273e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7273e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7273ff` | **CALL** | `` | `(ram, 0x734ea0, 8), (const, 0x3, 4), (unique, 0x10000033,...` | Direct function call |
| 10 | `0x7273ff` | **INDIRECT** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7273ff` | **INDIRECT** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7273ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7273ff` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7273ff` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x727407` | **COPY** | `(ram, 0xc8045c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x727411` | **COPY** | `(ram, 0xc80458, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x72741b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x72741b` | **COPY** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4)` | Direct copy/assignment of a value |
| 19 | `0x72741b` | **MULTIEQUAL** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4), (ram, 0xc80458, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x72741b` | **COPY** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4)` | Direct copy/assignment of a value |
| 21 | `0x72741b` | **MULTIEQUAL** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4), (ram, 0xc8045c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x72741b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 23 | `0x72741b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |