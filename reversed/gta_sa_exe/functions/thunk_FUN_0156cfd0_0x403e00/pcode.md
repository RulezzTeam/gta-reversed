# P-code Listing: `thunk_FUN_0156cfd0`

> **Function:** `thunk_FUN_0156cfd0` | **Entry:** `0x403e00` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00532a90` | `0x532a90` | — | [method.md](../FUN_00532a90_0x532a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156cfd3` | **CALL** | `` | `(ram, 0x532a90, 8)` | Direct function call |
| | | | | | |
| 1 | `0x156cfd8` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (const, 0x36, 4)` | Integer addition |
| 2 | `0x156cfd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x156cfd8` | **CAST** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x156cfd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x156cfdb` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf9, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x156cfdd` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 7 | `0x156cfdf` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (const, 0x36, 4)` | Integer addition |
| 8 | `0x156cfdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 9 | `0x156cfdf` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x156cfdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156cfe2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x156cfe2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 13 | `0x156cfe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 14 | `0x156cfe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x156cfe6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 16 | `0x156cfe6` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x8585c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x156cfef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |