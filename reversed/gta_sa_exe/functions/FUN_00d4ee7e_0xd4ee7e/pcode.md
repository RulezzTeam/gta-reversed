# P-code Listing: `FUN_00d4ee7e`

> **Function:** `FUN_00d4ee7e` | **Entry:** `0xd4ee7e` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d53800` | `0xd53800` | — | [method.md](../FUN_00d53800_0xd53800/method.md) | No |
| `FUN_00d507e0` | `0xd507e0` | — | [method.md](../FUN_00d507e0_0xd507e0/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |
| `FUN_00cc1170` | `0xcc1170` | — | [method.md](../FUN_00cc1170_0xcc1170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd4ee96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd53800, 8)` | Direct function call |
| | | | | | |
| 1 | `0xd4eeac` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x14, 4), (const, 0xfffffd74, 4)` | Integer addition |
| 2 | `0xd4eeac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0xd4eeac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xd4eeb7` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x14, 4), (const, 0xfffffd74, 4)` | Integer addition |
| 5 | `0xd4eeb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0xd4eeb7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0xd4eebe` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x14, 4), (const, 0xfffffd70, 4)` | Integer addition |
| 8 | `0xd4eebe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0xd4eebe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xd4eec4` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 11 | `0xd4eec4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 12 | `0xd4eec4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0xd4eefb` | **CALL** | `` | `(ram, 0xd507e0, 8)` | Direct function call |
| 14 | `0xd4eefb` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd4eefb` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0xd4ef00` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 17 | `0xd4ef00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 18 | `0xd4ef00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0xd4ef09` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x14, 4), (const, 0xfffffe4c, 4)` | Integer addition |
| 20 | `0xd4ef09` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xd4ef10` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0xd4ef10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (const, 0xd4e...` | Store value to memory address |
| 23 | `0xd4ef10` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| 24 | `0xd4ef10` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xd4ef15` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 26 | `0xd4ef15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 27 | `0xd4ef15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0xd4ef1e` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x14, 4), (const, 0xfffffe68, 4)` | Integer addition |
| 29 | `0xd4ef1e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xd4ef25` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0xd4ef25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (const, 0xd4e...` | Store value to memory address |
| 32 | `0xd4ef25` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| 33 | `0xd4ef25` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0xd4ef2a` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 35 | `0xd4ef2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 36 | `0xd4ef2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0xd4ef36` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x14, 4), (const, 0xfffffe84, 4)` | Integer addition |
| 38 | `0xd4ef36` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0xd4ef3d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0xd4ef3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (const, 0xd4e...` | Store value to memory address |
| 41 | `0xd4ef3d` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| 42 | `0xd4ef3d` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xd4ef47` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x14, 4), (const, 0xfffffda0, 4)` | Integer addition |
| 44 | `0xd4ef47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 45 | `0xd4ef47` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0xd4ef4e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0xd4ef4e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0xd4ef4e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0xd4ef51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4), (unique, 0x17...` | Store value to memory address |
| 50 | `0xd4ef51` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0xd4ef5f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4)` | Load value from memory address |
| 52 | `0xd4ef5f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x11c, 4)` | Integer addition |
| 53 | `0xd4ef5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4), (unique, 0xa3...` | Store value to memory address |
| 54 | `0xd4ef5f` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 55 | `0xd4ef5f` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0xd4ef63` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0xd4ef63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4), (const, 0xd4e...` | Store value to memory address |
| 58 | `0xd4ef63` | **CALL** | `` | `(ram, 0xcc1170, 8)` | Direct function call |
| 59 | `0xd4ef63` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0xd4ef68` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0xd4ef68` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0xd4ef68` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0xd4ef6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4), (unique, 0x10...` | Store value to memory address |
| 64 | `0xd4ef6b` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xd4e3aa, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0xd4ef6b` | **CAST** | `(unique, 0x100000aa, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0xd4ef72` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4)` | Load value from memory address |
| 67 | `0xd4ef72` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20c3, 4)` | Integer addition |
| 68 | `0xd4ef72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4), (unique, 0xa3...` | Store value to memory address |
| 69 | `0xd4ef72` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 70 | `0xd4ef72` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0xd4ef75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |