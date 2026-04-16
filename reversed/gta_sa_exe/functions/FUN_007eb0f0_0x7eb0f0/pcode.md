# P-code Listing: `FUN_007eb0f0`

> **Function:** `FUN_007eb0f0` | **Entry:** `0x7eb0f0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eb0fe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x8e0fc0, 4)` | Store value to memory address |
| 1 | `0x7eb0fe` | **INDIRECT** | `(ram, 0x8e0fc0, 4)` | `(ram, 0x8e0fc0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7eb0fe` | **INDIRECT** | `(ram, 0x8e0fc4, 4)` | `(ram, 0x8e0fc4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7eb109` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0x8e0fc4, 4)` | Store value to memory address |
| 4 | `0x7eb109` | **INDIRECT** | `(ram, 0x8e0fc0, 4)` | `(ram, 0x8e0fc0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7eb109` | **INDIRECT** | `(ram, 0x8e0fc4, 4)` | `(ram, 0x8e0fc4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x7eb10f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7eb111` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000000, 4)` | Store value to memory address |
| 8 | `0x7eb111` | **INDIRECT** | `(ram, 0x8e0fc0, 4)` | `(ram, 0x8e0fc0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7eb111` | **INDIRECT** | `(ram, 0x8e0fc4, 4)` | `(ram, 0x8e0fc4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7eb111` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x8e0fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7eb117` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000004, 4)` | Store value to memory address |
| 12 | `0x7eb117` | **INDIRECT** | `(ram, 0x8e0fc0, 4)` | `(ram, 0x8e0fc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7eb117` | **INDIRECT** | `(ram, 0x8e0fc4, 4)` | `(ram, 0x8e0fc4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7eb117` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x8e1fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7eb11d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x7eb11d` | **COPY** | `(ram, 0x8e0fc0, 4)` | `(ram, 0x8e0fc0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7eb11d` | **COPY** | `(ram, 0x8e0fc4, 4)` | `(ram, 0x8e0fc4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |