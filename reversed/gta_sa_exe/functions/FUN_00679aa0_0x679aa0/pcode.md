# P-code Listing: `FUN_00679aa0`

> **Function:** `FUN_00679aa0` | **Entry:** `0x679aa0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679aa3` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| | | | | | |
| 1 | `0x679aae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x679aae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x679ab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000021, 4), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x679ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x679ab1` | **CAST** | `(unique, 0x10000021, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x679ab4` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (const, 0x21, 4)` | Integer addition |
| 7 | `0x679ab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x679ab4` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x679ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x679ab7` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (const, 0x22, 4)` | Integer addition |
| 11 | `0x679ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x679ab7` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x679ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x679aba` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (const, 0x23, 4)` | Integer addition |
| 15 | `0x679aba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x679aba` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x679aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x679abd` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0x25, 4)` | Integer addition |
| 19 | `0x679abd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x679abd` | **CAST** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x679abd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x679ac0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x679ac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x679ac3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 25 | `0x679ac3` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x87054c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x679ac9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (stack, 0x4, 1)` | Store value to memory address |
| 27 | `0x679ac9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x679ac9` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x679acf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |