# P-code Listing: `FID_conflict:runtime_error`

> **Function:** `FID_conflict:runtime_error` | **Entry:** `0x148dc08` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148f8bc` | `0x148f8bc` | — | [method.md](../FUN_0148f8bc_0x148f8bc/method.md) | No |
| `exception` | `0x148f8db` | exception | [method.md](../exception_exception_0x148f8db/method.md) | No |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x148dbe2` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_basic_string_char_str_0x148dbe2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148dc0d` | **CALL** | `` | `(ram, 0x148f8bc, 8)` | Direct function call |
| 1 | `0x148dc0d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x148dc0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x148dc16` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 4 | `0x148dc16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 5 | `0x148dc16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148dc16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148dc19` | **CALL** | `` | `(ram, 0x148f8db, 8), (register, 0x4, 4)` | Direct function call |
| 8 | `0x148dc19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x148dc1e` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x148dc1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x148dc1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x148dc21` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 13 | `0x148dc21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x148dc21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148dc21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x148dc25` | **PTRADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x148dc25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x148dc28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4), (const, 0x100...` | Store value to memory address |
| 19 | `0x148dc28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148dc28` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x148dc2e` | **CALL** | `` | `(ram, 0x148dbe2, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| 22 | `0x148dc2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x148dc33` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 24 | `0x148dc33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x148dc33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x148dc36` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x148dc39` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x148dc41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x148dc41` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |