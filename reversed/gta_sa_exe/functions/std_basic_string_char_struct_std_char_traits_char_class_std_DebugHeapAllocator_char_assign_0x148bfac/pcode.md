# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x148bfac` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Qualified namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_Inside` | `0x148c3fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Inside_0x148c3fc/method.md) | No |
| `_Myptr` | `0x148a8dc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x148a8dc/method.md) | No |
| `assign` | `0x148c02c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x148c02c/method.md) | No |
| `_Grow` | `0x148c1bc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0x148c1bc/method.md) | No |
| `copy` | `0x148a83c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x148a83c/method.md) | No |
| `_Eos` | `0x148a88c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x148a88c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| bool | bool | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148bfba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x148c3fc, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x148bfc4` | **CBRANCH** | `` | `(ram, 0x148bfe6, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148bfcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a8dc, 8), (register, 0x4, 4)` | Direct function call |
| 3 | `0x148bfcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148bfd5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | Integer subtraction |
| 5 | `0x148bfd5` | **CAST** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x148bfd5` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x148bfdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c02c, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 8 | `0x148bfe4` | **BRANCH** | `` | `(ram, 0x148c023, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x148bfef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x148c1bc, 8), (register, 0x4, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 10 | `0x148bff9` | **CBRANCH** | `` | `(ram, 0x148c020, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x148c006` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a8dc, 8), (register, 0x4, 4)` | Direct function call |
| 12 | `0x148c006` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148c006` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148c006` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x148c00c` | **CALL** | `` | `(ram, 0x148a83c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 16 | `0x148c01b` | **CALL** | `` | `(ram, 0x148a88c, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 17 | `0x148c023` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x148c026` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |