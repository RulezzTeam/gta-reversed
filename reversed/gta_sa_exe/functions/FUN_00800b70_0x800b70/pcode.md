# P-code Listing: `FUN_00800b70`

> **Function:** `FUN_00800b70` | **Entry:** `0x800b70` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800b77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x800b77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x800b77` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x800b86` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x800b8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x800b8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x800b8b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x800b91` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x800b96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 9 | `0x800b96` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x800b98` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000024, 4)` | Integer addition |
| | | | | | |
| 11 | `0x800b9a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x800b9d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x800ba6` | **INT_DIV** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 14 | `0x800bad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x800bad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x800bad` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x800bbb` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x1000002c, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x800bc2` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x79200, 4), (const, 0xff, 4)` | Unsigned integer division |
| | | | | | |
| 19 | `0x800bc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **RETURN** | Return from current function |