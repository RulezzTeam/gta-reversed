# P-code Listing: `basic_string<>`

> **Function:** `basic_string<>` | **Entry:** `0x14ab39c` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x14aa83c` | — | [method.md](../allocator_0x14aa83c/method.md) | No |
| `_String_val<>` | `0x14ab02c` | — | [method.md](../String_val_0x14ab02c/method.md) | No |
| `_Tidy` | `0x14aafac` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x14aafac/method.md) | No |
| `assign` | `0x14ab5cc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x14ab5cc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab3a8` | **CALL** | `` | `(ram, 0x14aa83c, 8)` | Direct function call |
| 1 | `0x14ab3a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000047, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14ab3a8` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14ab3b0` | **CALL** | `` | `(ram, 0x14ab02c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x14ab3bc` | **CALL** | `` | `(ram, 0x14aafac, 8), (register, 0x4, 4), (const, 0x0, 1),...` | Direct function call |
| | | | | | |
| 5 | `0x14ab3c8` | **CALL** | `` | `(ram, 0x14ab5cc, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x14ab3cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14ab3d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |