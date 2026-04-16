# P-code Listing: `FUN_007b5220`

> **Function:** `FUN_007b5220` | **Entry:** `0x7b5220` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa3, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5226` | **LOAD** | `(unique, 0xa600, 16)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x7b5226` | **SUBPIECE** | `(unique, 0xe3200, 4)` | `(unique, 0xa600, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7b5226` | **SUBPIECE** | `(unique, 0xe3204, 4)` | `(unique, 0xa600, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x7b5226` | **SUBPIECE** | `(unique, 0xe3208, 4)` | `(unique, 0xa600, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x7b5226` | **SUBPIECE** | `(unique, 0xe320c, 4)` | `(unique, 0xa600, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x7b522c` | **CALLOTHER** | `(register, 0x1200, 16)` | `(const, 0xa3, 4), (register, 0x1200, 16), (unique, 0xa600...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 6 | `0x7b522f` | **SUBPIECE** | `(register, 0x1200, 4)` | `(register, 0x1200, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b522f` | **SUBPIECE** | `(register, 0x1204, 4)` | `(register, 0x1200, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x7b522f` | **SUBPIECE** | `(register, 0x1208, 4)` | `(register, 0x1200, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7b522f` | **SUBPIECE** | `(register, 0x120c, 4)` | `(register, 0x1200, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x7b5232` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1200, 4), (unique, 0xe3200, 4)` | Floating-point multiplication |
| 11 | `0x7b5232` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1204, 4), (unique, 0xe3204, 4)` | Floating-point multiplication |
| 12 | `0x7b5232` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1208, 4), (unique, 0xe3208, 4)` | Floating-point multiplication |
| 13 | `0x7b5232` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x120c, 4), (unique, 0xe320c, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x7b5238` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 15 | `0x7b5238` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 16 | `0x7b5238` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 17 | `0x7b5238` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7b523b` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| 19 | `0x7b523b` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1204, 4), (register, 0x1204, 4)` | Floating-point addition |
| 20 | `0x7b523b` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 21 | `0x7b523b` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x7b523e` | **FLOAT_SUB** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Floating-point subtraction |
| 23 | `0x7b523e` | **FLOAT_SUB** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1284, 4)` | Floating-point subtraction |
| 24 | `0x7b523e` | **FLOAT_SUB** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1288, 4)` | Floating-point subtraction |
| 25 | `0x7b523e` | **FLOAT_SUB** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x128c, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x7b5244` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| 27 | `0x7b5244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (register, 0x...` | Store value to memory address |
| 28 | `0x7b5244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (register, 0x...` | Store value to memory address |
| 29 | `0x7b5244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000064, 4), (register, 0x...` | Store value to memory address |
| 30 | `0x7b5244` | **PTRADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b5244` | **PTRADD** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7b5244` | **PTRADD** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7b524a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |