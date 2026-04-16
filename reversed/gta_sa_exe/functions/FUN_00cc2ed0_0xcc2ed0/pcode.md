# P-code Listing: `FUN_00cc2ed0`

> **Function:** `FUN_00cc2ed0` | **Entry:** `0xcc2ed0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577a2, 4)` | — | — | Yes |
| `?` | `(const, 0x48, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2ed6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577a2, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcc2ed6` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcc2ee3` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 3 | `0xcc2eea` | **CALLOTHER** | `(unique, 0x96f00, 8)` | `(const, 0x48, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 4 | `0xcc2eea` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000031, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0xcc2eea` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x96f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0xcc2eea` | **INT_RIGHT** | `(unique, 0x10000031, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0xcc2eea` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x96f00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0xcc2efa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0xcc2efa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000029, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0xcc2efa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (register, 0x...` | Store value to memory address |
| 11 | `0xcc2efa` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcc2efa` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0x13018c0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0xcc2efa` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xcc2f04` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 15 | `0xcc2f04` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0xcc2f04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (register, 0x...` | Store value to memory address |
| 17 | `0xcc2f04` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcc2f04` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x13018c4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0xcc2f04` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0xcc2f0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0xcc2f0e` | **COPY** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_REM** | Unsigned integer remainder / modulo |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |