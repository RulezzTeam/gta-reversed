# P-code Listing: `FUN_007b79b1`

> **Function:** `FUN_007b79b1` | **Entry:** `0x7b79b1` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b79bd` | **LOAD** | `(unique, 0xa600, 16)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b79c8` | **CALLOTHER** | `(register, 0x1200, 16)` | `(const, 0xa6, 4), (unique, 0xa600, 16), (unique, 0xa600, 16)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x7b79cc` | **SUBPIECE** | `(register, 0x1200, 4)` | `(register, 0x1200, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7b79d2` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa600, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x7b79d2` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa600, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7b79d2` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa600, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x7b79d7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 7 | `0x7b79d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (stack, 0xfff...` | Store value to memory address |
| 8 | `0x7b79d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (stack, 0xfff...` | Store value to memory address |
| 9 | `0x7b79d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4), (stack, 0xfff...` | Store value to memory address |
| 10 | `0x7b79d7` | **PTRADD** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b79d7` | **PTRADD** | `(unique, 0x10000028, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b79d7` | **PTRADD** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7b79dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |