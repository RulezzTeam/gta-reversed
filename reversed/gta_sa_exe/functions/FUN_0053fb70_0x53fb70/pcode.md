# P-code Listing: `FUN_0053fb70`

> **Function:** `FUN_0053fb70` | **Entry:** `0x53fb70` | **Total ops:** 4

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
| 0 | `0x53fb7a` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xb73458, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x53fb7a` | **INT_MULT** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Integer multiplication |
| 2 | `0x53fb7a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000008, 4), (unique, 0x1000000c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x53fb7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |