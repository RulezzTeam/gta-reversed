# P-code Listing: `thunk_FUN_015649e0`

> **Function:** `thunk_FUN_015649e0` | **Entry:** `0x404780` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15649e4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x15649ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (unique, 0x6d00, 4)` | Direct function call |
| 2 | `0x15649ec` | **INDIRECT** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x15649ec` | **COPY** | `(unique, 0x10000018, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x15649f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x15649f7` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x8e3f08, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x15649f7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000010, 4), (ram, 0x8e3f00, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1564a01` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8e3f00, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1564a02` | **COPY** | `(ram, 0x8e3f00, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1564a08` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1564a0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x1564a0b` | **COPY** | `(ram, 0x8e3f00, 4)` | `(ram, 0x8e3f00, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |