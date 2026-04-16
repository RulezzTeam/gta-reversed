# P-code Listing: `_Inside`

> **Function:** `_Inside` | **Entry:** `0x145b8fc` | **Total ops:** 16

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
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b906` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (unique, 0x10000023, 4)` | Direct function call |
| 1 | `0x145b906` | **CAST** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x145b90b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 3 | `0x145b90e` | **CBRANCH** | `` | `(ram, 0x145b923, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x145b913` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (unique, 0x10000027, 4)` | Direct function call |
| 5 | `0x145b913` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x145b91b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x145b91b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4)` | Load value from memory address |
| 8 | `0x145b91b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x145b91b` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x145b921` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 11 | `0x145b921` | **CBRANCH** | `` | `(ram, 0x145b927, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x145b92c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 13 | `0x145b92c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x145b92c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x145b92c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |