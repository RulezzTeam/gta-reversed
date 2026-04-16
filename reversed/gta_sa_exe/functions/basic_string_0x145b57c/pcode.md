# P-code Listing: `basic_string<>`

> **Function:** `basic_string<>` | **Entry:** `0x145b57c` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_String_val<>` | `0x145cb8c` | — | [method.md](../String_val_0x145cb8c/method.md) | No |
| `_Tidy` | `0x145b17c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x145b17c/method.md) | No |
| `assign` | `0x145b7dc` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_assign_0x145b7dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b588` | **CALL** | `` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 1 | `0x145b588` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000047, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x145b588` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x145b590` | **CALL** | `` | `(ram, 0x145cb8c, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x145b59c` | **CALL** | `` | `(ram, 0x145b17c, 8), (register, 0x4, 4), (const, 0x0, 1),...` | Direct function call |
| | | | | | |
| 5 | `0x145b5a8` | **CALL** | `` | `(ram, 0x145b7dc, 8), (unique, 0x1000004b, 4), (stack, 0x4...` | Direct function call |
| 6 | `0x145b5a8` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x145b5ad` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x145b5b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |