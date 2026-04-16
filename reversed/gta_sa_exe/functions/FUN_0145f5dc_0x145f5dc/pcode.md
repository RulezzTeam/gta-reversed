# P-code Listing: `FUN_0145f5dc`

> **Function:** `FUN_0145f5dc` | **Entry:** `0x145f5dc` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145f6bc` | `0x145f6bc` | — | [method.md](../FUN_0145f6bc_0x145f6bc/method.md) | No |
| `FUN_0145f80c` | `0x145f80c` | — | [method.md](../FUN_0145f80c_0x145f80c/method.md) | No |
| `basic_string<>` | `0x145b57c` | — | [method.md](../basic_string_0x145b57c/method.md) | No |
| `FUN_0145f82c` | `0x145f82c` | — | [method.md](../FUN_0145f82c_0x145f82c/method.md) | No |
| `operator=` | `0x145fb3c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_operator=_0x145fb3c/method.md) | No |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b00c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_basic_string_char_str_0x145b00c/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0x145b05c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145f5df` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145f5e1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x41c9f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x145f5ec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145f5ec` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145f60f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145f6bc, 8), (const, 0x41df70, 4), (stack, 0x8, 4...` | Direct function call |
| 5 | `0x145f60f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000ac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145f60f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145f60f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145f60f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145f60f` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145f61d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x145f627` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145f80c, 8)` | Direct function call |
| 12 | `0x145f627` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145f627` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x145f627` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145f627` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x145f627` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x145f630` | **CALL** | `` | `(ram, 0x145b57c, 8), (register, 0x0, 4)` | Direct function call |
| 18 | `0x145f630` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145f630` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x145f630` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145f630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145f630` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x145f635` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x145f635` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x145f63c` | **CALL** | `` | `(ram, 0x145f82c, 8)` | Direct function call |
| 26 | `0x145f63c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x145f63c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x145f63c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x145f63c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x145f63c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x145f63c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x145f652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145f6bc, 8), (const, 0x41df74, 4), (stack, 0x8, 4...` | Direct function call |
| 33 | `0x145f652` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145f652` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145f652` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145f652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x145f652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x145f652` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x145f660` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x145f667` | **CALL** | `(unique, 0x100000b0, 4)` | `(ram, 0x145f80c, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 41 | `0x145f667` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145f667` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x145f667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145f667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x145f667` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x145f667` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x145f66d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x145f670` | **CALL** | `` | `(ram, 0x145fb3c, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 49 | `0x145f670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145f670` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145f670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145f670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145f670` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x145f675` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x145f67c` | **CALL** | `` | `(ram, 0x145f82c, 8)` | Direct function call |
| 56 | `0x145f67c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145f67c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145f67c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145f67c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145f67c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x145f681` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x145f688` | **CALL** | `` | `(ram, 0x145b00c, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 63 | `0x145f688` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145f688` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145f688` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145f688` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x145f688` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x145f696` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000098, 4), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x145f696` | **INT_ZEXT** | `(unique, 0x10000098, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x145f69a` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x145f69a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x145f69d` | **CALL** | `` | `(ram, 0x145b05c, 8), (unique, 0x6600, 4)` | Direct function call |
| 73 | `0x145f69d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145f69d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145f69d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145f69d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x145f6a2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x145f6a8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x145f6b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 80 | `0x145f6b2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |