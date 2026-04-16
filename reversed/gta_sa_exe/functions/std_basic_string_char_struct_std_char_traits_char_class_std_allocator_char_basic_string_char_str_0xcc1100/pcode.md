# P-code Listing: `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>`

> **Function:** `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | **Entry:** `0xcc1100` | **Total ops:** 16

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
| `allocator<>` | `0x1246320` | — | [method.md](../allocator_0x1246320/method.md) | No |
| `_String_val<>` | `0xcc1320` | — | [method.md](../String_val_0xcc1320/method.md) | No |
| `_Tidy` | `0xcc1270` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0xcc1270/method.md) | No |
| `assign` | `0xcc1190` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0xcc1190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc1110` | **CALL** | `` | `(ram, 0x1246320, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0xcc1110` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcc1110` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000063, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc1110` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xcc1118` | **CALL** | `` | `(ram, 0xcc1320, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 5 | `0xcc1118` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcc1124` | **CALL** | `` | `(ram, 0xcc1270, 8), (unique, 0x10000067, 4), (const, 0x0,...` | Direct function call |
| 7 | `0xcc1124` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc1124` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0xcc1139` | **CALL** | `` | `(ram, 0xcc1190, 8), (unique, 0x1000006b, 4), (unique, 0x1...` | Direct function call |
| 10 | `0xcc1139` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcc1139` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0xcc1139` | **CAST** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0xcc113e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xcc1144` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0xcc1144` | **COPY** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |