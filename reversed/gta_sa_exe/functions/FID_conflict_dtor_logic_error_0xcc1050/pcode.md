# P-code Listing: `FID_conflict:~logic_error`

> **Function:** `FID_conflict:~logic_error` | **Entry:** `0xcc1050` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |
| `~exception` | `0x115b8bf` | exception | [method.md](../exception_dtor_exception_0x115b8bf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc1055` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12adca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc1060` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0xcc1060` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xcc106f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000032, 4), (unique, 0x10...` | Store value to memory address |
| 4 | `0xcc106f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000002e, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcc106f` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x154724c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0xcc106f` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 7 | `0xcc106f` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0xcc1075` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xcc107f` | **PTRADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0xcc107f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xcc1082` | **CALL** | `` | `(ram, 0xcc1150, 8), (register, 0x4, 4)` | Direct function call |
| 12 | `0xcc1082` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcc1082` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc1082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcc1082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0xcc1087` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0xcc1091` | **CALL** | `` | `(ram, 0x115b8bf, 8), (register, 0x4, 4)` | Direct function call |
| 18 | `0xcc1091` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xcc1091` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xcc1091` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xcc1091` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0xcc1099` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xcc10a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0xcc10a3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |