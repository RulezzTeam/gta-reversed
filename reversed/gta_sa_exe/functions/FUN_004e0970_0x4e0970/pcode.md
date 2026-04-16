# P-code Listing: `FUN_004e0970`

> **Function:** `FUN_004e0970` | **Entry:** `0x4e0970` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8580a0` | — | — | No |
| `?` | `0x858074` | — | — | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `?` | `0x858098` | — | — | No |
| `?` | `0x858078` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPVOID void * | typedef LPVOID void | — |
| int | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef HANDLE void * | typedef HANDLE void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0989` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (unique, 0x10000105, 4), (const, 0x80...` | Direct function call |
| 1 | `0x4e0989` | **COPY** | `(unique, 0x10000105, 4)` | `(const, 0x85f184, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e0991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4e0994` | **CBRANCH** | `` | `(ram, 0x4e099c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e0997` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e099b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x4e099f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858074, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4e09ac` | **CALL** | `(unique, 0x10000111, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x4e09ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e09ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4e09ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x4e09c2` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x4e09c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x4e09c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e09c5` | **CALL** | `` | `(ram, 0x858098, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 15 | `0x4e09c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4e09cc` | **CALL** | `` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x4e09cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4e09d6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x4e09d9` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x4e09d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x4e09d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4e09dd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000010d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x4e09dd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 24 | `0x4e09dd` | **INT_RIGHT** | `(unique, 0x1000010d, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x4e09e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |