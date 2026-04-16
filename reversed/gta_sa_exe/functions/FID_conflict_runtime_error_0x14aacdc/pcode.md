# P-code Listing: `FID_conflict:runtime_error`

> **Function:** `FID_conflict:runtime_error` | **Entry:** `0x14aacdc` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b0f13` | `0x14b0f13` | — | [method.md](../FUN_014b0f13_0x14b0f13/method.md) | No |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14aae3c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_basic_string_char_str_0x14aae3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aacdf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14aace1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x415b48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14aacec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x14aacec` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14aacfb` | **CALL** | `` | `(ram, 0x14b0f13, 8)` | Direct function call |
| 5 | `0x14aacfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000035, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14aacfb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14aacfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14aacfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14aacfb` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14aad00` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14aad0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x418570, 4)` | Store value to memory address |
| 12 | `0x14aad0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14aad17` | **PTRADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x14aad17` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14aad1a` | **CALL** | `` | `(ram, 0x14aae3c, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 16 | `0x14aad1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14aad1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14aad1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14aad1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14aad26` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14aad2c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14aad36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x14aad36` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |