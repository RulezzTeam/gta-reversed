# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x145b87c` | **Total ops:** 21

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
| `_Inside` | `0x145b8fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Inside_0x145b8fc/method.md) | No |
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |
| `assign` | `0x145b09c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x145b09c/method.md) | No |
| `_Grow` | `0x145b34c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Grow_0x145b34c/method.md) | No |
| `copy` | `0x145b15c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x145b15c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| bool | bool | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b88a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145b8fc, 8), (unique, 0x100000ac, 4), (stack, 0x4...` | Direct function call |
| 1 | `0x145b88a` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x145b894` | **CBRANCH** | `` | `(ram, 0x145b8b6, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x145b89d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (register, 0x4, 4)` | Direct function call |
| 4 | `0x145b89d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x145b8a5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | Integer subtraction |
| 6 | `0x145b8a5` | **CAST** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x145b8a5` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x145b8af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b09c, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 9 | `0x145b8b4` | **BRANCH** | `` | `(ram, 0x145b8f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x145b8bf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145b34c, 8), (unique, 0x100000b0, 4), (stack, 0x8...` | Direct function call |
| 11 | `0x145b8bf` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x145b8c9` | **CBRANCH** | `` | `(ram, 0x145b8f0, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x145b8d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (register, 0x4, 4)` | Direct function call |
| 14 | `0x145b8d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145b8d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145b8d6` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x145b8dc` | **CALL** | `` | `(ram, 0x145b15c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 18 | `0x145b8eb` | **CALL** | `` | `(ram, 0x145b2fc, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 19 | `0x145b8f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x145b8f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |