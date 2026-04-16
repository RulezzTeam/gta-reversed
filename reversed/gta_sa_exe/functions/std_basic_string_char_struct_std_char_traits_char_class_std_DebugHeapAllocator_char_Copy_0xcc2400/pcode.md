# P-code Listing: `_Copy`

> **Function:** `_Copy` | **Entry:** `0xcc2400` | **Total ops:** 97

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
| `FID_conflict:max_size` | `0xcc23c0` | — | [method.md](../FID_conflict_max_size_0xcc23c0/method.md) | No |
| `allocate` | `0xcc28e0` | std::allocator<char> | [method.md](../std_allocator_char_allocate_0xcc28e0/method.md) | No |
| `_Myptr` | `0xcc12f0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0xcc12f0/method.md) | No |
| `copy` | `0xcc1250` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0xcc1250/method.md) | No |
| `_Tidy` | `0xcc1270` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0xcc1270/method.md) | No |
| `_Eos` | `0xcc1510` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0xcc1510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| uint | uint | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2403` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc2405` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12add00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0xcc2410` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0xcc2410` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xcc2428` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0xcc2431` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc23c0, 8)` | Direct function call |
| 6 | `0xcc2431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bb, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc2431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc2431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcc2431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcc2431` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0xcc2436` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0xcc2439` | **CBRANCH** | `` | `(ram, 0xcc2443, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcc243e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xcc2441` | **BRANCH** | `` | `(ram, 0xcc2486, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0xcc2446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0xcc2446` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 17 | `0xcc2446` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xcc2449` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0xcc2455` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 20 | `0xcc2457` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0xcc2459` | **CBRANCH** | `` | `(ram, 0xcc2486, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcc245e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0xcc245e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 24 | `0xcc245e` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xcc2461` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0xcc2466` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc23c0, 8)` | Direct function call |
| 27 | `0xcc2466` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcc2466` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcc2466` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcc2466` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0xcc246b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0xcc2470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0xcc2470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 34 | `0xcc2470` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0xcc2473` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0xcc2473` | **CBRANCH** | `` | `(ram, 0xcc2486, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0xcc2478` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0xcc2478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 39 | `0xcc2478` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0xcc247b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0xcc2480` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0xcc2480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 43 | `0xcc2480` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0xcc2480` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0xcc2486` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0xcc2486` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0xcc2486` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0xcc2486` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0xcc2486` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0xcc2490` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0xcc2497` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc28e0, 8), (unique, 0x100000d7, 4), (register, 0...` | Direct function call |
| 52 | `0xcc2497` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcc2497` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xcc2497` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xcc2497` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xcc2497` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0xcc24f0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0xcc24f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0xcc24fb` | **CBRANCH** | `` | `(ram, 0xcc2516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0xcc2504` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (register, 0x4, 4)` | Direct function call |
| 61 | `0xcc2504` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcc2504` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000bf, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcc2504` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcc2504` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcc2504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcc2504` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0xcc250e` | **CALL** | `` | `(ram, 0xcc1250, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 68 | `0xcc250e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcc250e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcc250e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcc250e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0xcc2516` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0xcc2516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0xcc2516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0xcc2516` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0xcc251d` | **CALL** | `` | `(ram, 0xcc1270, 8), (register, 0x4, 4), (const, 0x1, 1), ...` | Direct function call |
| 77 | `0xcc251d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xcc251d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xcc251d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xcc251d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0xcc2528` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0xcc2528` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000db, 4), (register, 0x...` | Store value to memory address |
| 83 | `0xcc2528` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xcc2528` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0xcc2531` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0xcc2531` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000df, 4), (stack, 0xfff...` | Store value to memory address |
| 87 | `0xcc2531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcc2531` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0xcc253b` | **CALL** | `` | `(ram, 0xcc1510, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 90 | `0xcc253b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xcc253b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xcc253b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0xcc253b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0xcc2543` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0xcc2550` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0xcc2550` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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