# P-code Listing: `append`

> **Function:** `append` | **Entry:** `0x14603fc` | **Total ops:** 43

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
| `FUN_0145b2dc` | `0x145b2dc` | — | [method.md](../FUN_0145b2dc_0x145b2dc/method.md) | No |
| `FUN_01467bcc` | `0x1467bcc` | — | [method.md](../FUN_01467bcc_0x1467bcc/method.md) | No |
| `FUN_01467c24` | `0x1467c24` | — | [method.md](../FUN_01467c24_0x1467c24/method.md) | No |
| `_Grow` | `0x145b34c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Grow_0x145b34c/method.md) | No |
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |
| `copy` | `0x145b15c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x145b15c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |
| bool | bool | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1460408` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b2dc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x146040d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x1460410` | **CBRANCH** | `` | `(ram, 0x146041a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1460415` | **CALL** | `` | `(ram, 0x1467bcc, 8)` | Direct function call |
| | | | | | |
| 4 | `0x146041d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b2dc, 8)` | Direct function call |
| | | | | | |
| 5 | `0x1460422` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x146042b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x146042e` | **CBRANCH** | `` | `(ram, 0x1460436, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 8 | `0x146042e` | **COPY** | `(unique, 0x100000a4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1460433` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1460436` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x146043e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x146043e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 13 | `0x146043e` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x320, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 14 | `0x146043e` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1460444` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x1460444` | **CBRANCH** | `` | `(ram, 0x146044e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1460449` | **CALL** | `` | `(ram, 0x1467c24, 8)` | Direct function call |
| | | | | | |
| 18 | `0x146044e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x1460452` | **CBRANCH** | `` | `(ram, 0x14604a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1460457` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x1460457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4)` | Load value from memory address |
| 22 | `0x1460457` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x146045a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 24 | `0x1460469` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145b34c, 8), (register, 0x4, 4), (register, 0x8, ...` | Direct function call |
| | | | | | |
| 25 | `0x1460473` | **CBRANCH** | `` | `(ram, 0x14604a8, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x146047c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (unique, 0x100000b4, 4)` | Direct function call |
| 27 | `0x146047c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146047c` | **CAST** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1460481` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1460488` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (unique, 0x100000b8, 4)` | Direct function call |
| 31 | `0x1460488` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1460488` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1460488` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1460490` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x1460490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 36 | `0x1460490` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x1460490` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x1460494` | **CALL** | `` | `(ram, 0x145b15c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 39 | `0x14604a3` | **CALL** | `` | `(ram, 0x145b2fc, 8), (unique, 0x100000c0, 4), (register, ...` | Direct function call |
| 40 | `0x14604a3` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14604a8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14604ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |