# P-code Listing: `FID_conflict:_wprintf`

> **Function:** `FID_conflict:_wprintf` | **Entry:** `0x14b0174` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stbuf` | `0x14b15f8` | — | [method.md](../stbuf_0x14b15f8/method.md) | No |
| `FUN_014b174a` | `0x14b174a` | — | [method.md](../FUN_014b174a_0x14b174a/method.md) | No |
| `__ftbuf` | `0x14b1680` | — | [method.md](../ftbuf_0x14b1680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b017d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b15f8, 8), (unique, 0x10000051, 4)` | Direct function call |
| 1 | `0x14b017d` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x41bd48, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x14b017d` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14b0184` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14b018e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b174a, 8), (unique, 0x1000004d, 4), (stack, 0x4...` | Direct function call |
| 5 | `0x14b018e` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x41bd48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14b0197` | **CALL** | `` | `(ram, 0x14b1680, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 7 | `0x14b0197` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x41bd48, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x14b0197` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14b01a1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14b01a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |