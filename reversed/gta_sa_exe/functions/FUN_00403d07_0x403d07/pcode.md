# P-code Listing: `FUN_00403d07`

> **Function:** `FUN_00403d07` | **Entry:** `0x403d07` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004033f5` | `0x4033f5` | — | [method.md](../FUN_004033f5_0x4033f5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403d1d` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x403d1d` | **SUBPIECE** | `(register, 0xe, 2)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x403d1d` | **PIECE** | `(unique, 0x10000023, 3)` | `(register, 0xe, 2), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 3 | `0x403d1d` | **INT_RIGHT** | `(unique, 0x10000033, 4)` | `(unique, 0x1000003f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x403d1d` | **CAST** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x403d1f` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x1000002e, 4), (const, 0x100, 4)` | Integer multiplication |
| 6 | `0x403d1f` | **INT_ZEXT** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000023, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x403d21` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x403d3d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4033f5, 8)` | Direct function call |
| 9 | `0x403d3d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x403d3d` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x403d3d` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000037, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x403d3d` | **INT_RIGHT** | `(unique, 0x10000037, 8)` | `(unique, 0x10000043, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x403d3d` | **CAST** | `(unique, 0x10000043, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x403d46` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x403d4b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x403d50` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x403d55` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x403d5e` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 19 | `0x403d5e` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |