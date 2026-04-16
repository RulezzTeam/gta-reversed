# P-code Listing: `FUN_0148c8bc`

> **Function:** `FUN_0148c8bc` | **Entry:** `0x148c8bc` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c8c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x148c8c3` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x148c8c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x148c8c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x148c8c9` | **INT_SEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x148c8cd` | **INT_LEFT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x8, 2)` | Left bit shift |
| | | | | | |
| 6 | `0x148c8d0` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x0, 2)` | Bitwise OR |
| | | | | | |
| 7 | `0x148c8d8` | **COPY** | `(register, 0x0, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x148c8e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |