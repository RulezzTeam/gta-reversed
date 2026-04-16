# P-code Listing: `FUN_0146197c`

> **Function:** `FUN_0146197c` | **Entry:** `0x146197c` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `FUN_01461adc` | `0x1461adc` | — | [method.md](../FUN_01461adc_0x1461adc/method.md) | No |
| `?` | `(const, 0x9090d6eb, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `_strncpy` | `0x146980c` | — | [method.md](../strncpy_0x146980c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461985` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1461990` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1461994` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 3 | `0x1461994` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1461994` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x146199c` | **COPY** | `(stack, 0xffffffffffffff9c, 2)` | `(const, 0x2c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14619a2` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14619a6` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14619aa` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14619ae` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x14619b1` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14619b7` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14619ba` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14619c1` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14619c5` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14619cc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14619cf` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14619de` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14619e2` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 19 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14619e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14619e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14619ed` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 33 | `0x14619ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x14619ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14619fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1461adc, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14619fa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14619fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1461a02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1461a06` | **CBRANCH** | `` | `(ram, 0x1461a12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1461a08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1461a0d` | **BRANCH** | `` | `(ram, 0x1461ad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x1461a14` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1461a1a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x1461a20` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x1461a2d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x9090d6eb, 4), (register, 0x0, 4), (const, 0x4d0...` | Indirect (virtual/computed) function call |
| 57 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1461a2d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1461a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1461a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1461a36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x1461a3a` | **CBRANCH** | `` | `(ram, 0x1461a6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x1461a3f` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x1461a3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 75 | `0x1461a3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1461a46` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1461a46` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1461a46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1461a46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1461a46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1461a4f` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 92 | `0x1461a4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x1461a4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x1461a5c` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 95 | `0x1461a5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x1461a60` | **CALL** | `` | `(ram, 0x146980c, 8), (register, 0x0, 4), (const, 0x41e23c...` | Direct function call |
| 97 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1461a60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1461a60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1461a60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1461a60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x1461a68` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1461a6d` | **BRANCH** | `` | `(ram, 0x1461ad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x1461a73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x1461a75` | **CBRANCH** | `` | `(ram, 0x1461ace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1461a7a` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 116 | `0x1461a7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x1461a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x1461a88` | **INT_LESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 119 | `0x1461a88` | **CBRANCH** | `` | `(ram, 0x1461a93, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x1461a8a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffa3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 121 | `0x1461a91` | **BRANCH** | `` | `(ram, 0x1461a9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x1461a93` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1461a9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x1461aa0` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 125 | `0x1461aa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 126 | `0x1461aa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x1461aa3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff9e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 128 | `0x1461aaa` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x1461aaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 130 | `0x1461aaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x1461ab0` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 132 | `0x1461ab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x1461ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x1461ab4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x1461abb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 136 | `0x1461abf` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x0, 4), (unique, 0x6600,...` | Direct function call |
| 137 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1461abf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1461abf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1461abf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1461abf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x1461ac7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x1461acc` | **BRANCH** | `` | `(ram, 0x1461ad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x1461ace` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x1461ad0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x1461ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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