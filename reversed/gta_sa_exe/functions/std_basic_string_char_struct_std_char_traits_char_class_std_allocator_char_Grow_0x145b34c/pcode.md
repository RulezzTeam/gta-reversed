# P-code Listing: `_Grow`

> **Function:** `_Grow` | **Entry:** `0x145b34c` | **Total ops:** 39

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
| `FID_conflict:max_size` | `0x145b5bc` | — | [method.md](../FID_conflict_max_size_0x145b5bc/method.md) | No |
| `FUN_01467c24` | `0x1467c24` | — | [method.md](../FUN_01467c24_0x1467c24/method.md) | No |
| `_Copy` | `0x145b5fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Copy_0x145b5fc/method.md) | No |
| `_Tidy` | `0x145b17c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x145b17c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| bool | bool | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b358` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b5bc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145b35d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x145b360` | **CBRANCH** | `` | `(ram, 0x145b36a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x145b365` | **CALL** | `` | `(ram, 0x1467c24, 8)` | Direct function call |
| | | | | | |
| 4 | `0x145b36d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x145b36d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006f, 4)` | Load value from memory address |
| 6 | `0x145b36d` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x145b370` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x145b373` | **CBRANCH** | `` | `(ram, 0x145b38a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x145b378` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x145b378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000083, 4)` | Load value from memory address |
| 11 | `0x145b378` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x145b383` | **CALL** | `` | `(ram, 0x145b5fc, 8), (unique, 0x10000087, 4), (stack, 0x4...` | Direct function call |
| 13 | `0x145b383` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x145b388` | **BRANCH** | `` | `(ram, 0x145b3d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x145b390` | **CBRANCH** | `` | `(ram, 0x145b3c4, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x145b392` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x145b396` | **CBRANCH** | `` | `(ram, 0x145b3c4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x145b39e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x145b39e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000077, 4)` | Load value from memory address |
| 20 | `0x145b39e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 21 | `0x145b39e` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x145b3a1` | **CBRANCH** | `` | `(ram, 0x145b3ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x145b3a6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x145b3a9` | **BRANCH** | `` | `(ram, 0x145b3b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x145b3ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x145b3ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| 27 | `0x145b3ae` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x145b3b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x145b3bd` | **CALL** | `` | `(ram, 0x145b17c, 8), (unique, 0x1000007f, 4), (const, 0x1...` | Direct function call |
| 30 | `0x145b3bd` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x145b3c2` | **BRANCH** | `` | `(ram, 0x145b3d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x145b3c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x145b3c8` | **CBRANCH** | `` | `(ram, 0x145b3d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x145b3cf` | **CALL** | `` | `(ram, 0x145b2fc, 8), (unique, 0x10000073, 4), (const, 0x0...` | Direct function call |
| 35 | `0x145b3cf` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x145b3d6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x145b3db` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x145b3e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |