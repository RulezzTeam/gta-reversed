# P-code Listing: `_Copy`

> **Function:** `_Copy` | **Entry:** `0x145b5fc` | **Total ops:** 97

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
| `FID_conflict:max_size` | `0x145b5bc` | — | [method.md](../FID_conflict_max_size_0x145b5bc/method.md) | No |
| `allocate` | `0x145b82c` | std::allocator<char> | [method.md](../std_allocator_char_allocate_0x145b82c/method.md) | No |
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |
| `copy` | `0x145b15c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x145b15c/method.md) | No |
| `_Tidy` | `0x145b17c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x145b17c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b5ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145b601` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41c7e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145b60c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145b60c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145b624` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x145b62d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b5bc, 8)` | Direct function call |
| 6 | `0x145b62d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bb, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145b62d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145b62d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145b62d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145b62d` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x145b632` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x145b635` | **CBRANCH** | `` | `(ram, 0x145b63f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x145b63a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x145b63d` | **BRANCH** | `` | `(ram, 0x145b682, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x145b642` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x145b642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 17 | `0x145b642` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x145b645` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x145b651` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 20 | `0x145b653` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x145b655` | **CBRANCH** | `` | `(ram, 0x145b682, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x145b65a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x145b65a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 24 | `0x145b65a` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x145b65d` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x145b662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b5bc, 8)` | Direct function call |
| 27 | `0x145b662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x145b662` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x145b662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x145b662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x145b667` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x145b66c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x145b66c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 34 | `0x145b66c` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x145b66f` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x145b66f` | **CBRANCH** | `` | `(ram, 0x145b682, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x145b674` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x145b674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 39 | `0x145b674` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x145b677` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x145b67c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x145b67c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 43 | `0x145b67c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x145b67c` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x145b682` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x145b682` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x145b682` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x145b682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x145b682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x145b68c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x145b693` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b82c, 8), (unique, 0x100000d7, 4), (register, ...` | Direct function call |
| 52 | `0x145b693` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145b693` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145b693` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145b693` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145b693` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x145b6ec` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x145b6f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x145b6f7` | **CBRANCH** | `` | `(ram, 0x145b712, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x145b700` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (register, 0x4, 4)` | Direct function call |
| 61 | `0x145b700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145b700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000bf, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145b700` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145b700` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145b700` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145b700` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x145b70a` | **CALL** | `` | `(ram, 0x145b15c, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 68 | `0x145b70a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145b70a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145b70a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145b70a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x145b712` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x145b712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x145b712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x145b712` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x145b719` | **CALL** | `` | `(ram, 0x145b17c, 8), (register, 0x4, 4), (const, 0x1, 1),...` | Direct function call |
| 77 | `0x145b719` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145b719` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x145b719` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x145b719` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x145b724` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x145b724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000db, 4), (register, 0x...` | Store value to memory address |
| 83 | `0x145b724` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x145b724` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x145b72d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x145b72d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000df, 4), (stack, 0xfff...` | Store value to memory address |
| 87 | `0x145b72d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145b72d` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x145b737` | **CALL** | `` | `(ram, 0x145b2fc, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 90 | `0x145b737` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145b737` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145b737` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145b737` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x145b73f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x145b74c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x145b74c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_DIV** | Unsigned integer division |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |