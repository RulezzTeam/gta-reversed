# P-code Listing: `_Eos`

> **Function:** `_Eos` | **Entry:** `0xcc1510` | **Total ops:** 12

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
| `_Myptr` | `0xcc12f0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0xcc12f0/method.md) | No |
| `FUN_00cc1550` | `0xcc1550` | — | [method.md](../FUN_00cc1550_0xcc1550/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc1519` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc1523` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0xcc1523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3 | `0xcc1523` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xcc1526` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xcc152d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (register, 0x4, 4)` | Direct function call |
| 6 | `0xcc152d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6600, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc152d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0xcc1532` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0xcc1536` | **CALL** | `` | `(ram, 0xcc1550, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 10 | `0xcc1536` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xcc1541` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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