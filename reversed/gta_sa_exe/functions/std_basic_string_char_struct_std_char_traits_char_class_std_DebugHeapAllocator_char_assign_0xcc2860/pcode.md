# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0xcc2860` | **Total ops:** 20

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
| `_Inside` | `0xcc2950` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Inside_0xcc2950/method.md) | No |
| `_Myptr` | `0xcc12f0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0xcc12f0/method.md) | No |
| `assign` | `0xcc1190` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0xcc1190/method.md) | No |
| `_Grow` | `0xcc1560` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0xcc1560/method.md) | No |
| `copy` | `0xcc1250` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0xcc1250/method.md) | No |
| `_Eos` | `0xcc1510` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0xcc1510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char * | char | — |
| uint | uint | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc286e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc2950, 8), (unique, 0x100000ac, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0xcc286e` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0xcc2878` | **CBRANCH** | `` | `(ram, 0xcc289a, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0xcc2881` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (register, 0x4, 4)` | Direct function call |
| 4 | `0xcc2881` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xcc2889` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | Integer subtraction |
| 6 | `0xcc2889` | **CAST** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0xcc2889` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0xcc2893` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1190, 8), (register, 0x4, 4), (register, 0x4, 4...` | Direct function call |
| | | | | | |
| 9 | `0xcc2898` | **BRANCH** | `` | `(ram, 0xcc28d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xcc28a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1560, 8), (register, 0x4, 4), (stack, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 11 | `0xcc28ad` | **CBRANCH** | `` | `(ram, 0xcc28d4, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xcc28ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (register, 0x4, 4)` | Direct function call |
| 13 | `0xcc28ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc28ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcc28ba` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0xcc28c0` | **CALL** | `` | `(ram, 0xcc1250, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 17 | `0xcc28cf` | **CALL** | `` | `(ram, 0xcc1510, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 18 | `0xcc28d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0xcc28da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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