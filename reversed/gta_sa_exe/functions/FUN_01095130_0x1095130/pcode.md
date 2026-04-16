# P-code Listing: `FUN_01095130`

> **Function:** `FUN_01095130` | **Entry:** `0x1095130` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01095290` | `0x1095290` | — | [method.md](../FUN_01095290_0x1095290/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1095139` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1095144` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1095148` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 3 | `0x1095148` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1095148` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1095148` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1095148` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1095150` | **COPY** | `(stack, 0xffffffffffffff9c, 2)` | `(const, 0x2c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1095156` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x109515a` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x109515e` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1095162` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x1095165` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x109516b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x109516e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1095175` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1095179` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1095180` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1095183` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1095192` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1095196` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 21 | `0x1095196` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1095196` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1095196` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1095196` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x10951a1` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 37 | `0x10951a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x10951a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x10951ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1095290, 8), (unique, 0x17200, 4)` | Direct function call |
| 40 | `0x10951ae` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10951ae` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10951ae` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x10951ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x10951b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x10951ba` | **CBRANCH** | `` | `(ram, 0x10951c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x10951bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x10951c1` | **BRANCH** | `` | `(ram, 0x1095284, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x10951c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x10951ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x10951d4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x10951e1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (register, 0x0, 4), (const, 0x4d014,...` | Indirect (virtual/computed) function call |
| 63 | `0x10951e1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x10951e1` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10951e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10951e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10951e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x10951ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x10951ee` | **CBRANCH** | `` | `(ram, 0x1095223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x10951f3` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x10951f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 83 | `0x10951f3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x10951f3` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x10951f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x10951fa` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x10951fa` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x10951fa` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x10951fa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x10951fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x10951fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x10951fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1095203` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x1095203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 105 | `0x1095203` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1095203` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1095203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x1095210` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 109 | `0x1095210` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x1095214` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 111 | `0x1095214` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1095214` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1095214` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1095214` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1095214` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1095214` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1095214` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x153fe18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x109521c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x1095221` | **BRANCH** | `` | `(ram, 0x1095284, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x1095227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x1095229` | **CBRANCH** | `` | `(ram, 0x1095282, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x109522e` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x109522e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 134 | `0x109522e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x109522e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x109522e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x109523c` | **INT_LESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 138 | `0x109523c` | **CBRANCH** | `` | `(ram, 0x1095247, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x109523e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x1095245` | **BRANCH** | `` | `(ram, 0x109524e, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x1095247` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x109524e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x1095254` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 144 | `0x1095254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 145 | `0x1095254` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1095254` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1095254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x1095257` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff9e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 149 | `0x109525e` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 150 | `0x109525e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 151 | `0x109525e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x109525e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x109525e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x1095264` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 155 | `0x1095264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x1095264` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x1095268` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x109526f` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 159 | `0x109526f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1095273` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 161 | `0x1095273` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1095273` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1095273` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1095273` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1095273` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1095273` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x109527b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x1095280` | **BRANCH** | `` | `(ram, 0x1095284, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x1095282` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x1095284` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1095284` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1095284` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x1095287` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x1095287` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 185 | `0x1095287` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |