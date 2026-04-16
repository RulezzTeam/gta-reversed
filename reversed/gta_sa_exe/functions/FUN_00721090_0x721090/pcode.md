# P-code Listing: `FUN_00721090`

> **Function:** `FUN_00721090` | **Entry:** `0x721090` | **Total ops:** 9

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
| 0 | `0x721094` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x721096` | **CBRANCH** | `` | `(ram, 0x7210a7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x72109b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 3 | `0x72109b` | **CBRANCH** | `` | `(ram, 0x7210a7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x72109d` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x7210a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7210a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x7210a0` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xc80258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7210a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |