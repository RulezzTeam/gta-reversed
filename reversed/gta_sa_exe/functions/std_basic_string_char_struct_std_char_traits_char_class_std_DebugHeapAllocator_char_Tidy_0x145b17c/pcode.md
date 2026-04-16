# P-code Listing: `_Tidy`

> **Function:** `_Tidy` | **Entry:** `0x145b17c` | **Total ops:** 24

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
| `copy` | `0x145b15c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x145b15c/method.md) | No |
| `deallocate` | `0x145b44c` | — | [method.md](../deallocate_0x145b44c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b18b` | **CBRANCH** | `` | `(ram, 0x145b18f, 1), (stack, 0x4, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x145b192` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x145b192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000057, 4)` | Load value from memory address |
| 3 | `0x145b192` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 4 | `0x145b192` | **CAST** | `(unique, 0x10000057, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x145b196` | **CBRANCH** | `` | `(ram, 0x145b1d4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x145b19b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x145b19b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| 8 | `0x145b19b` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x145b1a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x145b1a5` | **CBRANCH** | `` | `(ram, 0x145b1be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x145b1b2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x145b1b6` | **CALL** | `` | `(ram, 0x145b15c, 8), (unique, 0x1000005f, 4), (unique, 0x...` | Direct function call |
| 13 | `0x145b1b6` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x145b1c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x145b1c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| 16 | `0x145b1c1` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x145b1c4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x145b1cf` | **CALL** | `` | `(ram, 0x145b44c, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| | | | | | |
| 19 | `0x145b1d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x145b1d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000067, 4), (const, 0xf, 4)` | Store value to memory address |
| 21 | `0x145b1d7` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x145b1e5` | **CALL** | `` | `(ram, 0x145b2fc, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 23 | `0x145b1ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |