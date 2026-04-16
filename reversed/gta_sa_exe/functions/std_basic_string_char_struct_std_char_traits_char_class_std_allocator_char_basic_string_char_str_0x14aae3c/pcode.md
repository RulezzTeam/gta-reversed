# P-code Listing: `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>`

> **Function:** `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | **Entry:** `0x14aae3c` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Qualified namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x14ab04c` | — | [method.md](../allocator_0x14ab04c/method.md) | No |
| `_String_val<>` | `0x14ab02c` | — | [method.md](../String_val_0x14ab02c/method.md) | No |
| `_Tidy` | `0x14aafac` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x14aafac/method.md) | No |
| `assign` | `0x14aaecc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x14aaecc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aae4c` | **CALL** | `` | `(ram, 0x14ab04c, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x14aae4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000063, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14aae4c` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14aae54` | **CALL** | `` | `(ram, 0x14ab02c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x14aae60` | **CALL** | `` | `(ram, 0x14aafac, 8), (unique, 0x10000067, 4), (const, 0x0...` | Direct function call |
| 5 | `0x14aae60` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14aae75` | **CALL** | `` | `(ram, 0x14aaecc, 8), (unique, 0x1000006b, 4), (unique, 0x...` | Direct function call |
| 7 | `0x14aae75` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x14aae75` | **CAST** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14aae7a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14aae80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |