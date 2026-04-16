# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x145b7dc` | **Total ops:** 5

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
| `length` | `0x145b80c` | — | [method.md](../length_0x145b80c/method.md) | No |
| `assign` | `0x145b87c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x145b87c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b7e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b80c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x145b7f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b87c, 8), (unique, 0x10000031, 4), (stack, 0x4...` | Direct function call |
| 2 | `0x145b7f7` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x145b7ff` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000035, 4)` | Return from current function |
| 4 | `0x145b7ff` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |