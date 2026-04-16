# P-code Listing: `basic_string<>`

> **Function:** `basic_string<>` | **Entry:** `0xcc1420` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x1243570` | — | [method.md](../allocator_0x1243570/method.md) | No |
| `_String_val<>` | `0xcc1320` | — | [method.md](../String_val_0xcc1320/method.md) | No |
| `_Tidy` | `0xcc1270` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0xcc1270/method.md) | No |
| `assign` | `0xcc2370` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_assign_0xcc2370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc142c` | **CALL** | `` | `(ram, 0x1243570, 8)` | Direct function call |
| 1 | `0xcc142c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000047, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcc142c` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc1434` | **CALL** | `` | `(ram, 0xcc1320, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0xcc1440` | **CALL** | `` | `(ram, 0xcc1270, 8), (register, 0x4, 4), (const, 0x0, 1), ...` | Direct function call |
| | | | | | |
| 5 | `0xcc144c` | **CALL** | `` | `(ram, 0xcc2370, 8), (unique, 0x1000004b, 4), (stack, 0x4, 4)` | Direct function call |
| 6 | `0xcc144c` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0xcc1451` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcc1457` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |