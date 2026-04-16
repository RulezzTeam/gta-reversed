# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x14ab66c` | **Total ops:** 19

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
| `_Inside` | `0x14ab6ec` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Inside_0x14ab6ec/method.md) | No |
| `_Myptr` | `0x14ab21c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x14ab21c/method.md) | No |
| `assign` | `0x14aaecc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0x14aaecc/method.md) | No |
| `_Grow` | `0x14ab17c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0x14ab17c/method.md) | No |
| `copy` | `0x14aaf8c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x14aaf8c/method.md) | No |
| `_Eos` | `0x14ab12c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x14ab12c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| bool | bool | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab67a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14ab6ec, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14ab684` | **CBRANCH** | `` | `(ram, 0x14ab6a6, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14ab68d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab21c, 8), (register, 0x4, 4)` | Direct function call |
| 3 | `0x14ab68d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14ab695` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | Integer subtraction |
| 5 | `0x14ab695` | **CAST** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x14ab695` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14ab69f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aaecc, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 8 | `0x14ab6a4` | **BRANCH** | `` | `(ram, 0x14ab6e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x14ab6af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14ab17c, 8), (register, 0x4, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 10 | `0x14ab6b9` | **CBRANCH** | `` | `(ram, 0x14ab6e0, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14ab6c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab21c, 8), (register, 0x4, 4)` | Direct function call |
| 12 | `0x14ab6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14ab6c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14ab6c6` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14ab6cc` | **CALL** | `` | `(ram, 0x14aaf8c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 16 | `0x14ab6db` | **CALL** | `` | `(ram, 0x14ab12c, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 17 | `0x14ab6e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14ab6e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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