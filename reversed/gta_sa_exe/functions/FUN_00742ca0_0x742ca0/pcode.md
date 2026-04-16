# P-code Listing: `FUN_00742ca0`

> **Function:** `FUN_00742ca0` | **Entry:** `0x742ca0` | **Total ops:** 13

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
| 0 | `0x742caa` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x742cad` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xffffff9c, 4)` | Integer addition |
| | | | | | |
| 2 | `0x742cb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 3 | `0x742cb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x742cb0` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0xc8a83c, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x742cb0` | **INT_MULT** | `(unique, 0x10000010, 4)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 6 | `0x742cb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4), (unique, 0x10000010, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x742cb6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x742cb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x742cb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x742cb6` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xc8a838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x742cbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x742cbd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |