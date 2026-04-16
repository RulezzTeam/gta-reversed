# P-code Listing: `FUN_007fc320`

> **Function:** `FUN_007fc320` | **Entry:** `0x7fc320` | **Total ops:** 6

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x7fc328` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xc991d0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fc328` | **INT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x7fc328` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000000, 4), (unique, 0x10000004, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7fc32f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x7fc331` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |