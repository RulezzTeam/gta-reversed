# P-code Listing: `FUN_00800990`

> **Function:** `FUN_00800990` | **Entry:** `0x800990` | **Total ops:** 22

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
| 0 | `0x800994` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x800994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x800994` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x800997` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 4 | `0x800997` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x800999` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x80099e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x8009a4` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x8009a6` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000000, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x8009a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x8009a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x8009a8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x8009ab` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 13 | `0x8009ae` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf8, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x8009b4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 15 | `0x8009b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x8009b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x8009bb` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 18 | `0x8009be` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000004, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x8009be` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x8009c1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 21 | `0x8009c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |