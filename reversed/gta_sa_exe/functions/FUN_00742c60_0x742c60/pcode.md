# P-code Listing: `FUN_00742c60`

> **Function:** `FUN_00742c60` | **Entry:** `0x742c60` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x742c6c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 1 | `0x742c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2 | `0x742c71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x742c71` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xc8a83c, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x742c71` | **INT_MULT** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 5 | `0x742c71` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4), (unique, 0x1000000c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x742c77` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x742c77` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |