# P-code Listing: `_Eos`

> **Function:** `_Eos` | **Entry:** `0x145b2fc` | **Total ops:** 12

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
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |
| `FUN_0145b33c` | `0x145b33c` | — | [method.md](../FUN_0145b33c_0x145b33c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b305` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145b30f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x145b30f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3 | `0x145b30f` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x145b312` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x145b319` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (register, 0x4, 4)` | Direct function call |
| 6 | `0x145b319` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6600, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145b319` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x145b31e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x145b322` | **CALL** | `` | `(ram, 0x145b33c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 10 | `0x145b322` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x145b32d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |