# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x14aaecc` | **Total ops:** 29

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
| `FUN_014ab10c` | `0x14ab10c` | — | [method.md](../FUN_014ab10c_0x14ab10c/method.md) | No |
| `FUN_014b6247` | `0x14b6247` | — | [method.md](../FUN_014b6247_0x14b6247/method.md) | No |
| `erase` | `0x14ab05c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_erase_0x14ab05c/method.md) | No |
| `_Grow` | `0x14ab17c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0x14ab17c/method.md) | No |
| `_Myptr` | `0x14ab21c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x14ab21c/method.md) | No |
| `copy` | `0x14aaf8c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x14aaf8c/method.md) | No |
| `_Eos` | `0x14ab12c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x14ab12c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| uint | uint | — |
| char * | char | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aaed8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab10c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14aaedd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x14aaee0` | **CBRANCH** | `` | `(ram, 0x14aaeea, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14aaee5` | **CALL** | `` | `(ram, 0x14b6247, 8)` | Direct function call |
| | | | | | |
| 4 | `0x14aaeed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab10c, 8)` | Direct function call |
| | | | | | |
| 5 | `0x14aaef2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x14aaefb` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x14aaefe` | **CBRANCH** | `` | `(ram, 0x14aaf06, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14aaf03` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14aaf06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14aaf09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14aaf0c` | **CBRANCH** | `` | `(ram, 0x14aaf33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14aaf17` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x14aaf1e` | **CALL** | `` | `(ram, 0x14ab05c, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 14 | `0x14aaf2c` | **CALL** | `` | `(ram, 0x14ab05c, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 15 | `0x14aaf31` | **BRANCH** | `` | `(ram, 0x14aaf75, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x14aaf3c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x14ab17c, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 17 | `0x14aaf46` | **CBRANCH** | `` | `(ram, 0x14aaf75, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14aaf4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab21c, 8), (stack, 0x4, 4)` | Direct function call |
| 19 | `0x14aaf4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c9, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14aaf4f` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14aaf54` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x14aaf5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab21c, 8), (register, 0x4, 4)` | Direct function call |
| 23 | `0x14aaf5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14aaf5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14aaf61` | **CALL** | `` | `(ram, 0x14aaf8c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 26 | `0x14aaf70` | **CALL** | `` | `(ram, 0x14ab12c, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 27 | `0x14aaf75` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x14aaf7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |