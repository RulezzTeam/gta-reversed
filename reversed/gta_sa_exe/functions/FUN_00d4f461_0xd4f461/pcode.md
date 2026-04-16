# P-code Listing: `FUN_00d4f461`

> **Function:** `FUN_00d4f461` | **Entry:** `0xd4f461` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d507e0` | `0xd507e0` | — | [method.md](../FUN_00d507e0_0xd507e0/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |
| `FUN_00cc1170` | `0xcc1170` | — | [method.md](../FUN_00cc1170_0xcc1170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd4f476` | **CALL** | `` | `(ram, 0xd507e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0xd4f47b` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 2 | `0xd4f47b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 1)` | Store value to memory address |
| 3 | `0xd4f47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0xd4f484` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x14, 4), (const, 0xfffffdc0, 4)` | Integer addition |
| 5 | `0xd4f484` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0xd4f48b` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| | | | | | |
| 7 | `0xd4f490` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 8 | `0xd4f490` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 9 | `0xd4f490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xd4f499` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x14, 4), (const, 0xfffffddc, 4)` | Integer addition |
| 11 | `0xd4f499` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0xd4f4a0` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| | | | | | |
| 13 | `0xd4f4a5` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 14 | `0xd4f4a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 15 | `0xd4f4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xd4f4ae` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x14, 4), (const, 0xfffffdf8, 4)` | Integer addition |
| 17 | `0xd4f4ae` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xd4f4b5` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| | | | | | |
| 19 | `0xd4f4ba` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 20 | `0xd4f4ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 21 | `0xd4f4ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xd4f4c3` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x14, 4), (const, 0xfffffe14, 4)` | Integer addition |
| 23 | `0xd4f4c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xd4f4ca` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| | | | | | |
| 25 | `0xd4f4cf` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 26 | `0xd4f4cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 27 | `0xd4f4cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0xd4f4db` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x14, 4), (const, 0xfffffe30, 4)` | Integer addition |
| 29 | `0xd4f4db` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xd4f4e2` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x7d00, 4)` | Direct function call |
| | | | | | |
| 31 | `0xd4f508` | **CALL** | `` | `(ram, 0xcc1170, 8)` | Direct function call |
| | | | | | |
| 32 | `0xd4f51a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |