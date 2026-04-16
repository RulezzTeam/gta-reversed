# P-code Listing: `FUN_007357e0`

> **Function:** `FUN_007357e0` | **Entry:** `0x7357e0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7357e0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7357eb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7357f3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7357ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x735803` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (register, 0x10, 4)` | Direct function call |
| 5 | `0x735803` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x735803` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x735803` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x735803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x735803` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x73580e` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(ram, 0xc886ec, 4), (const, 0x2, 4)` | Integer addition |
| 11 | `0x73580e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x73580e` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73580e` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73580e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x735815` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x735815` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 17 | `0x735815` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |