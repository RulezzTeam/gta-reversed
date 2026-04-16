# P-code Listing: `FUN_00781898`

> **Function:** `FUN_00781898` | **Entry:** `0x781898` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858010` | — | — | No |
| `?` | `0x85800c` | — | — | No |
| `?` | `0x858000` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HKEY HKEY__ * | typedef HKEY HKEY__ | — |
| typedef LPBYTE BYTE * | typedef LPBYTE BYTE | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef LSTATUS LONG | typedef LSTATUS LONG | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78189c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7818a0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7818ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858010, 8), (const, 0x80000002, 4), (unique, 0x10...` | Direct function call |
| 3 | `0x7818ae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7818ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7818ae` | **COPY** | `(unique, 0x100000a6, 4)` | `(const, 0x87ae1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7818b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7818b6` | **CBRANCH** | `` | `(ram, 0x7818ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7818b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7818c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7818cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85800c, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 11 | `0x7818cc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7818cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7818cc` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 14 | `0x7818cc` | **CAST** | `(unique, 0x100000ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7818d7` | **CALL** | `` | `(ram, 0x858000, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 16 | `0x7818d7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7818d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7818dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7818e0` | **CBRANCH** | `` | `(ram, 0x7818ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7818e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7818e8` | **CBRANCH** | `` | `(ram, 0x7818ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7818f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7818f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7818f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x7818f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |