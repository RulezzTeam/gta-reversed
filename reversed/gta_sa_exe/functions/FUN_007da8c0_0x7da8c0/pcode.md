# P-code Listing: `FUN_007da8c0`

> **Function:** `FUN_007da8c0` | **Entry:** `0x7da8c0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7da8cd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| 1 | `0x7da8cd` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7da8cd` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x1000000c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x7da8cd` | **CAST** | `(unique, 0x1000000c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7da8d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7da8d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 6 | `0x7da8d4` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7da8d4` | **INT_RIGHT** | `(unique, 0x10000004, 4)` | `(unique, 0x10000010, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7da8d4` | **CAST** | `(unique, 0x10000010, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7da8dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7da8dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 11 | `0x7da8dc` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7da8dc` | **INT_RIGHT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000014, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x7da8dc` | **CAST** | `(unique, 0x10000014, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7da8df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7da8df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 16 | `0x7da8df` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x7da8e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |