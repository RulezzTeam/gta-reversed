# P-code Listing: `FID_conflict:runtime_error`

> **Function:** `FID_conflict:runtime_error` | **Entry:** `0x14ab32c` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `exception` | `0x14b0f24` | exception | [method.md](../exception_exception_0x14b0f24/method.md) | No |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14aae3c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_basic_string_char_str_0x14aae3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab32f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14ab331` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x415b48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14ab33c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14ab33c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14ab34f` | **CALL** | `` | `(ram, 0x14b0f24, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x14ab34f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000038, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14ab34f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14ab34f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14ab34f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14ab34f` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14ab354` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14ab35e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x418...` | Store value to memory address |
| 12 | `0x14ab35e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14ab35e` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14ab367` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x14ab367` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14ab36e` | **PTRADD** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x14ab36e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14ab371` | **CALL** | `` | `(ram, 0x14aae3c, 8), (register, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| 19 | `0x14ab371` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14ab371` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14ab371` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14ab371` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14ab37d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14ab383` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14ab38d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x14ab38d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |