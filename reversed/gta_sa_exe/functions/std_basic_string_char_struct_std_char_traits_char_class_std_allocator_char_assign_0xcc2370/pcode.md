# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0xcc2370` | **Total ops:** 5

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
| `length` | `0xcc23a0` | — | [method.md](../length_0xcc23a0/method.md) | No |
| `assign` | `0xcc2860` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0xcc2860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc237b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc23a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0xcc238b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc2860, 8), (unique, 0x10000031, 4), (stack, 0x4,...` | Direct function call |
| 2 | `0xcc238b` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0xcc2393` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000035, 4)` | Return from current function |
| 4 | `0xcc2393` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |