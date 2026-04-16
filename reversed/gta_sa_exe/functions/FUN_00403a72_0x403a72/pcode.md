# P-code Listing: `FUN_00403a72`

> **Function:** `FUN_00403a72` | **Entry:** `0x403a72` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00477be5` | `0x477be5` | — | [method.md](../FUN_00477be5_0x477be5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403a7b` | **PTRADD** | `(unique, 0x49000, 4)` | `(ram, 0x1560794, 4), (unique, 0x1000000d, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1 | `0x403a7b` | **INT_2COMP** | `(unique, 0x1000000d, 4)` | `(ram, 0x4f9e97, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2 | `0x403a81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000015, 4), (register, 0x...` | Store value to memory address |
| 3 | `0x403a81` | **INDIRECT** | `(ram, 0x4f9e97, 4)` | `(ram, 0x4f9e97, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x403a81` | **INDIRECT** | `(ram, 0x1560794, 4)` | `(ram, 0x1560794, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x403a81` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x49000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x403a85` | **CALL** | `` | `(ram, 0x477be5, 8)` | Direct function call |
| 7 | `0x403a85` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x403a85` | **INDIRECT** | `(ram, 0x4f9e97, 4)` | `(ram, 0x4f9e97, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x403a85` | **COPY** | `(ram, 0x4f9e97, 4)` | `(ram, 0x4f9e97, 4)` | Direct copy/assignment of a value |
| 10 | `0x403a85` | **INDIRECT** | `(ram, 0x1560794, 4)` | `(ram, 0x1560794, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x403a85` | **COPY** | `(ram, 0x1560794, 4)` | `(ram, 0x1560794, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |