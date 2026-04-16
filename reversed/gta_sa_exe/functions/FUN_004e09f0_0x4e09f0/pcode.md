# P-code Listing: `FUN_004e09f0`

> **Function:** `FUN_004e09f0` | **Entry:** `0x4e09f0` | **Total ops:** 21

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
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef LPVOID void * | typedef LPVOID void | — |
| typedef HANDLE void * | typedef HANDLE void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0a09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580a0, 8), (unique, 0x10000106, 4), (const, 0x80...` | Direct function call |
| 1 | `0x4e0a09` | **COPY** | `(unique, 0x10000106, 4)` | `(const, 0x85f1a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e0a11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4e0a14` | **CBRANCH** | `` | `(ram, 0x4e0a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e0a17` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e0a1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x4e0a20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858074, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4e0a2b` | **CALL** | `(unique, 0x1000010e, 4)` | `(ram, 0x72f420, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x4e0a2b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e0a35` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x4e0a3d` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x4e0a3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 12 | `0x4e0a3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e0a40` | **CALL** | `` | `(ram, 0x858098, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| | | | | | |
| 14 | `0x4e0a4d` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Unsigned integer division |
| | | | | | |
| 15 | `0x4e0a51` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x4e0a51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 17 | `0x4e0a51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e0a54` | **CALL** | `` | `(ram, 0x858078, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 19 | `0x4e0a5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4e0a60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_DIV** | Unsigned integer division |