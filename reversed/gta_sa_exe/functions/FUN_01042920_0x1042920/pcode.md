# P-code Listing: `FUN_01042920`

> **Function:** `FUN_01042920` | **Entry:** `0x1042920` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x104295d` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| undefined8 | undefined8 | — |
| void * | void | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1042928` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x104292a` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c11d7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1042935` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1042938` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1042947` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x104294f` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x104295d, 8)` | Direct function call |
| 6 | `0x104294f` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x104294f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000053, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x104294f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x104294f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x104294f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x104294f` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x104294f` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000047, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x104294f` | **INT_RIGHT** | `(unique, 0x10000047, 8)` | `(unique, 0x10000057, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x104294f` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 15 | `0x104294f` | **CAST** | `(unique, 0x10000057, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1042959` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x1042959` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x81b38001, 4)` | Integer addition |
| 18 | `0x1042959` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 19 | `0x104295e` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| 20 | `0x104295e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x104295e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x104295e` | **INT_RIGHT** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000005f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x104295e` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1042965` | **PIECE** | `(unique, 0x10000037, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x1042971` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 26 | `0x1042971` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x104297c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 28 | `0x104297c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x1042983` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 30 | `0x1042983` | **INT_XOR** | `(VARIABLE, 0x0, 8)` | `(unique, 0x1000003b, 8), (const, 0xff000024, 8)` | Bitwise exclusive OR |
| 31 | `0x1042983` | **PIECE** | `(unique, 0x1000003b, 8)` | `(register, 0x8, 4), (unique, 0x10000037, 4)` | Concatenate two values into a larger one |
| 32 | `0x1042983` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |