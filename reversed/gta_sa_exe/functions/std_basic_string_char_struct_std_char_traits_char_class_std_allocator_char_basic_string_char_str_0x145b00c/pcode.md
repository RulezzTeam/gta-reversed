# P-code Listing: `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>`

> **Function:** `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | **Entry:** `0x145b00c` | **Total ops:** 11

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
| `allocator<>` | `0x145b3ec` | — | [method.md](../allocator_0x145b3ec/method.md) | No |
| `_String_val<>` | `0x145cb8c` | — | [method.md](../String_val_0x145cb8c/method.md) | No |
| `_Tidy` | `0x145b17c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x145b17c/method.md) | No |
| `assign` | `0x145b09c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x145b09c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b01c` | **CALL** | `` | `(ram, 0x145b3ec, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x145b01c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000063, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x145b01c` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x145b024` | **CALL** | `` | `(ram, 0x145cb8c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x145b030` | **CALL** | `` | `(ram, 0x145b17c, 8), (unique, 0x10000067, 4), (const, 0x0...` | Direct function call |
| 5 | `0x145b030` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x145b045` | **CALL** | `` | `(ram, 0x145b09c, 8), (unique, 0x1000006b, 4), (unique, 0x...` | Direct function call |
| 7 | `0x145b045` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x145b045` | **CAST** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x145b04a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145b050` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |