# P-code Listing: `FUN_0148a9fc`

> **Function:** `FUN_0148a9fc` | **Entry:** `0x148a9fc` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<char>` | `0x1487abc` | std::allocator<char> | [method.md](../std_allocator_char_allocator_char_0x1487abc/method.md) | No |
| `FUN_0148a72c` | `0x148a72c` | — | [method.md](../FUN_0148a72c_0x148a72c/method.md) | No |
| `CBlobProperty` | `0x148ad3c` | CBlobProperty | [method.md](../CBlobProperty_CBlobProperty_0x148ad3c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| allocator<char> * | allocator<char> | [doc](../../types/structs/allocator_char/allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148a9ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148aa01` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10010b9b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148aa0c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x148aa0c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148aa1b` | **CALL** | `` | `(ram, 0x1487abc, 8), (register, 0x4, 4)` | Direct function call |
| 5 | `0x148aa1b` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x148aa1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000043, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148aa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148aa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148aa1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148aa1b` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x148aa26` | **CALL** | `` | `(ram, 0x148a72c, 8)` | Direct function call |
| 12 | `0x148aa26` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148aa26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148aa26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148aa26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148aa26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x148aa2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000047, 4), (const, 0x100...` | Store value to memory address |
| 18 | `0x148aa2e` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148aa2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148aa2e` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x148aa3b` | **PTRADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x148aa3b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x148aa3e` | **CALL** | `` | `(ram, 0x148ad3c, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 24 | `0x148aa3e` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148aa3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x148aa3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148aa3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148aa3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x148aa43` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x148aa50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x10014834, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x148aa58` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x148aa58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x148aa58` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x148aa58` | **INDIRECT** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148aa58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148aa58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148aa58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148aa58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148aa58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x148aa62` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x148aa68` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x148aa72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x148aa72` | **COPY** | `(ram, 0x10014834, 4)` | `(ram, 0x10014834, 4)` | Direct copy/assignment of a value |
| 44 | `0x148aa72` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |