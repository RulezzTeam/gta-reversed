# P-code Listing: `append`

> **Function:** `append` | **Entry:** `0x145ff4c` | **Total ops:** 38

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
| `_Inside` | `0x145b8fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Inside_0x145b8fc/method.md) | No |
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |
| `append` | `0x14603fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_append_0x14603fc/method.md) | No |
| `FUN_01467c24` | `0x1467c24` | — | [method.md](../FUN_01467c24_0x1467c24/method.md) | No |
| `_Grow` | `0x145b34c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Grow_0x145b34c/method.md) | No |
| `copy` | `0x145b15c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x145b15c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| bool | bool | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145ff5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145b8fc, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x145ff66` | **CBRANCH** | `` | `(ram, 0x145ff88, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x145ff6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (unique, 0x100000d3, 4)` | Direct function call |
| 3 | `0x145ff6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x145ff6f` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x145ff77` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000db, 4)` | Integer subtraction |
| 6 | `0x145ff77` | **CAST** | `(unique, 0x100000d7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x145ff77` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x145ff81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14603fc, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 9 | `0x145ff86` | **BRANCH** | `` | `(ram, 0x145fff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x145ff91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x145ff91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 12 | `0x145ff91` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x320, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 13 | `0x145ff91` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x145ff97` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x145ff97` | **CBRANCH** | `` | `(ram, 0x145ffa1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x145ff9c` | **CALL** | `` | `(ram, 0x1467c24, 8)` | Direct function call |
| | | | | | |
| 17 | `0x145ffa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x145ffa5` | **CBRANCH** | `` | `(ram, 0x145fff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x145ffaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x145ffaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 21 | `0x145ffaa` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x145ffad` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 23 | `0x145ffbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145b34c, 8), (register, 0x4, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 24 | `0x145ffc6` | **CBRANCH** | `` | `(ram, 0x145fff3, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x145ffd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (unique, 0x100000c7, 4)` | Direct function call |
| 26 | `0x145ffd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x145ffd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x145ffd3` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x145ffdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x145ffdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 31 | `0x145ffdb` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x145ffdb` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x145ffdf` | **CALL** | `` | `(ram, 0x145b15c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 34 | `0x145ffee` | **CALL** | `` | `(ram, 0x145b2fc, 8), (unique, 0x100000cf, 4), (register, ...` | Direct function call |
| 35 | `0x145ffee` | **CAST** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x145fff6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x145fff9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |