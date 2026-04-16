# P-code Listing: `FUN_00d53800`

> **Function:** `FUN_00d53800` | **Entry:** `0xd53800` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_basic_string_char_str_0xcc1100/method.md) | No |
| `FUN_00d53d90` | `0xd53d90` | — | [method.md](../FUN_00d53d90_0xd53d90/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined * | undefined | — |
| uint | uint | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53800` | **CBRANCH** | `` | `(ram, 0xd53914, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd53800` | **BOOL_NEGATE** | `(unique, 0x100000cc, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd5380e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd53810` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12b1151, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xd5381b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xd5381e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xd53832` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xd5385a` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0xd53861` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xd53866, 4)` | Direct copy/assignment of a value |
| 9 | `0xd53861` | **CALL** | `` | `(ram, 0xcc1100, 8), (unique, 0x7d00, 4), (stack, 0x8, 4)` | Direct function call |
| 10 | `0xd53861` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000101, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xd53861` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd53861` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd53861` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xd53861` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd53861` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd53861` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0xd53878` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0xd5389d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xd538a2, 4)` | Direct copy/assignment of a value |
| 19 | `0xd5389d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd53d90, 8)` | Direct function call |
| 20 | `0xd5389d` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xd5389d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xd5389d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd5389d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd5389d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd5389d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd5389d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xd5389d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0xd538a2` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 29 | `0xd538a2` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 30 | `0xd538a2` | **CAST** | `(unique, 0x10000129, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 31 | `0xd538a2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| 32 | `0xd538a2` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 33 | `0xd538a2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0xd538a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0xd538a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xd538a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xd538a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xd538a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0xd538b4` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 40 | `0xd538b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xd538b9, 4)` | Store value to memory address |
| 41 | `0xd538b4` | **CALL** | `` | `(ram, 0xcc1100, 8), (stack, 0x4, 4), (unique, 0x1000002b, 4)` | Direct function call |
| 42 | `0xd538b4` | **LOAD** | `(unique, 0x1000002b, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 43 | `0xd538b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xd538b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xd538b4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xd538b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xd538b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xd538b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xd538b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xd538b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xd538b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xd538b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xd538b4` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 54 | `0xd538b4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0xd538cb` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0xd538d4` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0xd538d4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0xd538db` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 59 | `0xd538db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xd538e0, 4)` | Store value to memory address |
| 60 | `0xd538db` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| 61 | `0xd538db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xd538db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xd538db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xd538db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xd538db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xd538db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xd538db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xd538db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd538db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xd538db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xd538db` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 72 | `0xd538db` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0xd538e5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0xd538f8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0xd5390e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0xd5390e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0xd5391c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0xd5391e` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12b1151, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0xd53929` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0xd5392c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0xd53940` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0xd53965` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0xd5396c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xd53971, 4)` | Direct copy/assignment of a value |
| 84 | `0xd5396c` | **CALL** | `` | `(ram, 0xcc1100, 8), (unique, 0x7d00, 4), (stack, 0x8, 4)` | Direct function call |
| 85 | `0xd5396c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000fd, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xd5396c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xd5396c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xd5396c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xd5396c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xd5396c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xd5396c` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0xd53983` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0xd539a8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xd539ad, 4)` | Direct copy/assignment of a value |
| 94 | `0xd539a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd53d90, 8)` | Direct function call |
| 95 | `0xd539a8` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xd539a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xd539a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xd539a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0xd539a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0xd539a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0xd539a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xd539a8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0xd539ad` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 104 | `0xd539ad` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 105 | `0xd539ad` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 106 | `0xd539ad` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| 107 | `0xd539ad` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 108 | `0xd539ad` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0xd539b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 110 | `0xd539b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xd539b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xd539b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0xd539b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0xd539bf` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 115 | `0xd539bf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xd539c4, 4)` | Store value to memory address |
| 116 | `0xd539bf` | **CALL** | `` | `(ram, 0xcc1100, 8), (stack, 0x4, 4), (unique, 0x10000011, 4)` | Direct function call |
| 117 | `0xd539bf` | **LOAD** | `(unique, 0x10000011, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 118 | `0xd539bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xd539bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xd539bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xd539bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xd539bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0xd539bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0xd539bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0xd539bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xd539bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xd539bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xd539bf` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 129 | `0xd539bf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0xd539d6` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 131 | `0xd539df` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0xd539df` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0xd539e6` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 134 | `0xd539e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xd539eb, 4)` | Store value to memory address |
| 135 | `0xd539e6` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| 136 | `0xd539e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xd539e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xd539e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xd539e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xd539e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xd539e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xd539e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xd539e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xd539e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xd539e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xd539e6` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 147 | `0xd539e6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0xd539f0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0xd53a03` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0xd53a19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0xd53a19` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |