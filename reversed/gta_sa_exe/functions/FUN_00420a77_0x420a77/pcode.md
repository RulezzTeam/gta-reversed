# P-code Listing: `FUN_00420a77`

> **Function:** `FUN_00420a77` | **Entry:** `0x420a77` | **Total ops:** 8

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
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420a77` | **INT2FLOAT** | `(unique, 0x10000010, 4)` | `(stack, 0x0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x420a7f` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(unique, 0x10000010, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x420a85` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 3 | `0x420a89` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x1000001c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x420a8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000001...` | Store value to memory address |
| | | | | | |
| 5 | `0x420a91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 6 | `0x420a91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x420a95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |