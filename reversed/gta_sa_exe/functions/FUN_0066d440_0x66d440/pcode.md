# P-code Listing: `FUN_0066d440`

> **Function:** `FUN_0066d440` | **Entry:** `0x66d440` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66d453` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x66d459` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x66d45b` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6600, 4), (const, 0x28, 4)...` | Direct function call |
| 3 | `0x66d45b` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x46a380, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x66d45b` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x46ae30, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x66d45b` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| 6 | `0x66d45b` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x66d460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x66d460` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x66d462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x66d462` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x66d462` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x66d465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x66d465` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x66d465` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x66d468` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x66d468` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x66d468` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x66d46b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x66d46b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x66d46b` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x66d46e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x66d46e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x66d46e` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x66d471` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x66d471` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x66d471` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x66d474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x66d474` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x66d474` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x66d47a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x66d47a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x66d47a` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x66d480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x66d480` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x66d480` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x66d486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x66d486` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x66d486` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x66d48c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x66d48c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66d48c` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x66d492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x66d492` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x66d492` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x66d498` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x66d498` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x66d498` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x66d49f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d4, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x66d49f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x66d49f` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x66d4a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x66d4a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x66d4a5` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x66d4af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |