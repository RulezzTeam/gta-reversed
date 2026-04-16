# P-code Listing: `_Copy`

> **Function:** `_Copy` | **Entry:** `0x148c29c` | **Total ops:** 97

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
| `FID_conflict:max_size` | `0x148c25c` | — | [method.md](../FID_conflict_max_size_0x148c25c/method.md) | No |
| `allocate` | `0x148c43c` | std::allocator<char> | [method.md](../std_allocator_char_allocate_0x148c43c/method.md) | No |
| `_Myptr` | `0x148a8dc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x148a8dc/method.md) | No |
| `copy` | `0x148a83c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x148a83c/method.md) | No |
| `_Tidy` | `0x148a7bc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Tidy_0x148a7bc/method.md) | No |
| `_Eos` | `0x148a88c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x148a88c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| uint | uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c29f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148c2a1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010bd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148c2ac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x148c2ac` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148c2c4` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x148c2cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c25c, 8)` | Direct function call |
| 6 | `0x148c2cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bb, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148c2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148c2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148c2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148c2cd` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x148c2d2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x148c2d5` | **CBRANCH** | `` | `(ram, 0x148c2df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x148c2da` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x148c2dd` | **BRANCH** | `` | `(ram, 0x148c322, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x148c2e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x148c2e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 17 | `0x148c2e2` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x148c2e5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x148c2f1` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 20 | `0x148c2f3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x148c2f5` | **CBRANCH** | `` | `(ram, 0x148c322, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x148c2fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x148c2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 24 | `0x148c2fa` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x148c2fd` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x148c302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c25c, 8)` | Direct function call |
| 27 | `0x148c302` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148c302` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148c302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148c302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x148c307` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x148c30c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x148c30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 34 | `0x148c30c` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x148c30f` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x148c30f` | **CBRANCH** | `` | `(ram, 0x148c322, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x148c314` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x148c314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4)` | Load value from memory address |
| 39 | `0x148c314` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x148c317` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x148c31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x148c31c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4)` | Load value from memory address |
| 43 | `0x148c31c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x148c31c` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x148c322` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x148c322` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x148c322` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x148c322` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x148c322` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x148c32c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x148c333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c43c, 8), (unique, 0x100000d7, 4), (register, ...` | Direct function call |
| 52 | `0x148c333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148c333` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148c333` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148c333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148c333` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x148c38c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x148c393` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x148c397` | **CBRANCH** | `` | `(ram, 0x148c3b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x148c3a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a8dc, 8), (register, 0x4, 4)` | Direct function call |
| 61 | `0x148c3a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x148c3a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000bf, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x148c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x148c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x148c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x148c3a0` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x148c3aa` | **CALL** | `` | `(ram, 0x148a83c, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 68 | `0x148c3aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x148c3aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148c3aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148c3aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x148c3b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x148c3b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x148c3b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x148c3b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x148c3b9` | **CALL** | `` | `(ram, 0x148a7bc, 8), (register, 0x4, 4), (const, 0x1, 1),...` | Direct function call |
| 77 | `0x148c3b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148c3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148c3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148c3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x148c3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x148c3c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000db, 4), (register, 0x...` | Store value to memory address |
| 83 | `0x148c3c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148c3c4` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x148c3cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x148c3cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000df, 4), (stack, 0xfff...` | Store value to memory address |
| 87 | `0x148c3cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148c3cd` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x148c3d7` | **CALL** | `` | `(ram, 0x148a88c, 8), (register, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 90 | `0x148c3d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148c3d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148c3d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x148c3d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x148c3df` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x148c3ec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x148c3ec` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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