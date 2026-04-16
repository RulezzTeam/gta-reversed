# P-code Listing: `FUN_00800c20`

> **Function:** `FUN_00800c20` | **Entry:** `0x800c20` | **Total ops:** 21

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
| 0 | `0x800c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x800c27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x800c27` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x800c36` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x800c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x800c3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x800c3b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x800c41` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x800c45` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000030, 4)` | Integer addition |
| | | | | | |
| 9 | `0x800c49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 10 | `0x800c49` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x800c4b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x800c4e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 13 | `0x800c52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x800c52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x800c52` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x800c55` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x800c5f` | **INT_DIV** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x639c, 4)` | Unsigned integer division |
| | | | | | |
| 18 | `0x800c6e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000044, 4)` | Direct copy/assignment of a value |
| 19 | `0x800c6e` | **INT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000038, 4), (const, 0xff, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x800c70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |