# P-code Listing: `erase`

> **Function:** `erase` | **Entry:** `0x14ab05c` | **Total ops:** 40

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
| `FUN_014b6247` | `0x14b6247` | — | [method.md](../FUN_014b6247_0x14b6247/method.md) | No |
| `_Myptr` | `0x14ab21c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x14ab21c/method.md) | No |
| `move` | `0x14ab0ec` | std::char_traits<char> | [method.md](../std_char_traits_char_move_0x14ab0ec/method.md) | No |
| `_Eos` | `0x14ab12c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x14ab12c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ab068` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x14ab068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4)` | Load value from memory address |
| 2 | `0x14ab068` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14ab06b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x14ab06e` | **CBRANCH** | `` | `(ram, 0x14ab078, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14ab073` | **CALL** | `` | `(ram, 0x14b6247, 8)` | Direct function call |
| | | | | | |
| 6 | `0x14ab07b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x14ab07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4)` | Load value from memory address |
| 8 | `0x14ab07b` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14ab07e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x14ab081` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x14ab084` | **CBRANCH** | `` | `(ram, 0x14ab092, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14ab089` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x14ab089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000082, 4)` | Load value from memory address |
| 14 | `0x14ab089` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14ab08c` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x14ab092` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x14ab092` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14ab096` | **CBRANCH** | `` | `(ram, 0x14ab0e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14ab09b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x14ab09b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000086, 4)` | Load value from memory address |
| 21 | `0x14ab09b` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x14ab09e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x14ab0a1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x14ab0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab21c, 8), (register, 0x4, 4)` | Direct function call |
| 25 | `0x14ab0a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14ab0b0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000076, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x14ab0b0` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x14ab0b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14ab21c, 8), (register, 0x4, 4)` | Direct function call |
| 29 | `0x14ab0b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14ab0b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14ab0bc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x14ab0c0` | **CALL** | `` | `(ram, 0x14ab0ec, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 33 | `0x14ab0cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x14ab0cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| 35 | `0x14ab0cb` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14ab0ce` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x14ab0db` | **CALL** | `` | `(ram, 0x14ab12c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 38 | `0x14ab0e0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14ab0e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |