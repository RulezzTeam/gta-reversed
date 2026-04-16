# P-code Listing: `FUN_0061ac90`

> **Function:** `FUN_0061ac90` | **Entry:** `0x61ac90` | **Total ops:** 46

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
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ac93` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| | | | | | |
| 1 | `0x61ac98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 2 | `0x61ac98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x61ac98` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x61ac9f` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x1c, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x61aca2` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 6 | `0x61aca5` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x61aca8` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x61acae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (register, 0x...` | Store value to memory address |
| 9 | `0x61acae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x61acae` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61acb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 12 | `0x61acb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x61acbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 14 | `0x61acbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x61acc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x61acc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x61acc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 18 | `0x61acc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x61accf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 20 | `0x61accf` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x86d594, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x61acd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x61acd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x61acd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x61acd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x61acdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x61acdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x61acdb` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61acde` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (const, 0x69, 4)` | Integer addition |
| 29 | `0x61acde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x61acde` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 31 | `0x61acde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x61ace1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 33 | `0x61ace1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x61ace8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x61ace8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x61aceb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x61aceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x61acee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000061, 4), (const, 0x1a8...` | Store value to memory address |
| 39 | `0x61acee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x61acee` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x61acf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 42 | `0x61acf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x61acf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 44 | `0x61acf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x61acfd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |