# P-code Listing: `FUN_01017120`

> **Function:** `FUN_01017120` | **Entry:** `0x1017120` | **Total ops:** 357

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01017173` | `0x1017173` | — | [method.md](../FUN_01017173_0x1017173/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x101721d` | — | — | No |
| `?` | `0x1751caed` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1017120` | **INT_NOTEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0x1017120` | **CBRANCH** | `` | `(ram, 0x10171cd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1017138` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1017142` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1017150` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1017153` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x101715b` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1017162` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x100000d0, 4)` | Unsigned integer less-than (<) |
| 8 | `0x1017162` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1017168` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x101716d, 4)` | Direct copy/assignment of a value |
| 10 | `0x1017168` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1017173, 8)` | Direct function call |
| 11 | `0x1017168` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1017168` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1017168` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1017168` | **INDIRECT** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1017168` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1017168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1017168` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x7d00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1017168` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1017168` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1017168` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x101716d` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x18, 4), (const, 0xaa0115a6, 4)` | Integer addition |
| 22 | `0x101716d` | **INT_AND** | `(unique, 0x88a00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 23 | `0x101716d` | **INT_REM** | `(unique, 0x88c00, 1)` | `(unique, 0x88a00, 1), (const, 0x9, 1)` | Unsigned integer remainder / modulo |
| 24 | `0x101716d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x101716d` | **PIECE** | `(unique, 0x89100, 2)` | `(register, 0x200, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 26 | `0x101716d` | **INT_LEFT** | `(unique, 0x10000031, 1)` | `(unique, 0x17000, 1), (unique, 0x88c00, 1)` | Left bit shift |
| 27 | `0x101716d` | **INT_SUB** | `(unique, 0x89300, 1)` | `(const, 0x9, 1), (unique, 0x88c00, 1)` | Integer subtraction |
| 28 | `0x101716d` | **INT_RIGHT** | `(unique, 0x89400, 2)` | `(unique, 0x89100, 2), (unique, 0x89300, 1)` | Unsigned (logical) right bit shift |
| 29 | `0x101716d` | **INT_OR** | `(unique, 0x17000, 1)` | `(unique, 0x10000031, 1), (unique, 0x10000032, 1)` | Bitwise OR |
| 30 | `0x101716d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 31 | `0x101716d` | **SUBPIECE** | `(unique, 0x10000032, 1)` | `(unique, 0x89400, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x101716d` | **INDIRECT** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x101716d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1017173` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 35 | `0x1017173` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x31, 4)` | Integer addition |
| 36 | `0x1017173` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x101717a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 38 | `0x101717a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x101717a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x101717a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x101717a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x101717a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x101717a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x101717d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 45 | `0x101717d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 46 | `0x101717d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 47 | `0x1017184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 48 | `0x1017184` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x1017184` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x1017184` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x1017184` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1017184` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x1017184` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x1017187` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 55 | `0x1017187` | **LOAD** | `(unique, 0x10000186, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 56 | `0x1017187` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 57 | `0x1017187` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0x1017187` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x101718a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x101718c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x9ca, 4)` | Integer addition |
| | | | | | |
| 61 | `0x1017191` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 62 | `0x1017191` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 63 | `0x1017191` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 64 | `0x1017191` | **COPY** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 65 | `0x1017191` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 66 | `0x1017194` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xab0004c...` | Store value to memory address |
| | | | | | |
| 67 | `0x1017198` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x1017198` | **COPY** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x10171cd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x10171df` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x10171e9` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x10171fa` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1017202` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x101720f` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x1017214, 4)` | Direct copy/assignment of a value |
| 75 | `0x101720f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x101721d, 8)` | Direct function call |
| 76 | `0x101720f` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x101720f` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x101720f` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x101720f` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x101720f` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x101720f` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x101720f` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x101720f` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x101720f` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x101720f` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x101720f` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x101720f` | **INDIRECT** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x101720f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x101720f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x101720f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x7d00, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x101720f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x101720f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x101720f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x1017219` | **INT_ADD** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 95 | `0x101721f` | **INT_AND** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4), (const, 0xffffffaf, 4)` | Bitwise AND |
| 96 | `0x101721f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x1017221` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 98 | `0x1017221` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 99 | `0x1017221` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 100 | `0x1017221` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x1017221` | **INDIRECT** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x1017225` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000018e, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 103 | `0x1017225` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1017227` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 105 | `0x1017227` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xad, 4)` | Unsigned integer less-than (<) |
| 106 | `0x1017227` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 107 | `0x1017227` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xad, 4)` | Produce signed borrow flag from subtraction |
| 108 | `0x1017227` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 109 | `0x1017227` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff53, 4)` | Integer addition |
| 110 | `0x1017227` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 111 | `0x1017227` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 112 | `0x1017227` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000192, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 113 | `0x1017227` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 114 | `0x1017227` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x1017227` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 116 | `0x1017227` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 117 | `0x1017227` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 118 | `0x1017227` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x1017227` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x1017227` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1017227` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x101722e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 123 | `0x101722e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 124 | `0x101722e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x101722e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x101722e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x1017231` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 128 | `0x1017231` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 129 | `0x1017231` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 130 | `0x1017231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x1017236` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 132 | `0x1017236` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1017236` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x1017236` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x1017236` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x1017237` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000196, 4), (register, 0x...` | Store value to memory address |
| 137 | `0x1017237` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1017237` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x1017237` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x1017237` | **CAST** | `(unique, 0x10000196, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1017238` | **LOAD** | `(unique, 0x10000172, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 142 | `0x1017238` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 143 | `0x1017239` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x1017239` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x1017239` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 146 | `0x1017239` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x1017239` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 148 | `0x1017239` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 149 | `0x1017239` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 150 | `0x1017239` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x1017239` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 152 | `0x1017239` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 153 | `0x1017239` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 154 | `0x1017239` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x1017239` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 156 | `0x1017239` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 157 | `0x1017239` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x1017239` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 159 | `0x1017239` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 160 | `0x1017239` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x1017239` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 162 | `0x1017239` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 163 | `0x1017239` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 164 | `0x1017239` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x1017239` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 166 | `0x1017239` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 167 | `0x1017239` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x1017239` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x1017239` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 170 | `0x1017239` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x1017239` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 172 | `0x1017239` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 173 | `0x1017239` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x1017239` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 175 | `0x1017239` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 176 | `0x1017239` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 177 | `0x1017239` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x1017239` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 179 | `0x1017239` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 180 | `0x1017239` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 181 | `0x1017239` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0x1017239` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 183 | `0x1017239` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 184 | `0x1017239` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 185 | `0x1017239` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x1017239` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 187 | `0x1017239` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 188 | `0x1017239` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 189 | `0x1017239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1017239` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x1017239` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x101724b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1017250...` | Store value to memory address |
| 193 | `0x101724b` | **CALL** | `` | `(ram, 0x1751caed, 8)` | Direct function call |
| 194 | `0x101724b` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x101724b` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x101724b` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x101724b` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x101724b` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x101724b` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x101724b` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x101724b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x101724b` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x101724b` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x101724b` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x101724b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x101724b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x101724b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x101724b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x101724b` | **INDIRECT** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x101724b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x101724b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x101724b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x101724b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x101724b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x101724b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x101724b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x101724b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x101724c` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 219 | `0x101724c` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 220 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x101724c` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 222 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x101724c` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 224 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x101724c` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 226 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x101724c` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 228 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x101724c` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 230 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x101724c` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 232 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 233 | `0x101724c` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 234 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x101724c` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 236 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x101724c` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 238 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x101724c` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 240 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x101724c` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 242 | `0x101724c` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x101724c` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 244 | `0x101724c` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x101724d` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x101724e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 247 | `0x101724e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x101724f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019a, 4), (register, 0x...` | Store value to memory address |
| 249 | `0x101724f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x101724f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x101724f` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x1017250` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x1017251` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x1017251` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x1017251` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 256 | `0x1017251` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 257 | `0x1017251` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x1017251` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 259 | `0x1017251` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 260 | `0x1017251` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x1017251` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 262 | `0x1017251` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 263 | `0x1017251` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 264 | `0x1017251` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x1017251` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 266 | `0x1017251` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 267 | `0x1017251` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 268 | `0x1017251` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x1017251` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 270 | `0x1017251` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 271 | `0x1017251` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 272 | `0x1017251` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 273 | `0x1017251` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 274 | `0x1017251` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 275 | `0x1017251` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 276 | `0x1017251` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x1017251` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 278 | `0x1017251` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 279 | `0x1017251` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 280 | `0x1017251` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x1017251` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 282 | `0x1017251` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 283 | `0x1017251` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 284 | `0x1017251` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x1017251` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 286 | `0x1017251` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 287 | `0x1017251` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 288 | `0x1017251` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x1017251` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 290 | `0x1017251` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 291 | `0x1017251` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x1017251` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 293 | `0x1017251` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 294 | `0x1017251` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 295 | `0x1017251` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x1017251` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 297 | `0x1017251` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 298 | `0x1017251` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 299 | `0x1017251` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x1017251` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 301 | `0x1017251` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 302 | `0x1017251` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 303 | `0x1017251` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x1017251` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 305 | `0x1017251` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 306 | `0x1017251` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 307 | `0x1017252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 308 | `0x1017255` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 309 | `0x1017255` | **INT_AND** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 310 | `0x1017258` | **CBRANCH** | `` | `(ram, 0x101725f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 311 | `0x1017258` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x101725a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x101725f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000017e, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x1017265` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x1017269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xca88a5d...` | Store value to memory address |
| 316 | `0x1017269` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x1017271` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2004e, 4)` | Store value to memory address |
| | | | | | |
| 318 | `0x1017279` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100001...` | Store value to memory address |
| 319 | `0x1017279` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x1017279` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x1017282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 322 | `0x1017282` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x1017287` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x10171ec...` | Store value to memory address |
| 324 | `0x1017287` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x101728b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x101728d` | **LOAD** | `(unique, 0x100001a2, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 327 | `0x101728d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x101728d` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x101728d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x1017292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 331 | `0x1017296` | **INT_XOR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 332 | `0x1017298` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 333 | `0x1017298` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 334 | `0x1017298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 335 | `0x1017298` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x101729d` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 337 | `0x101729d` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 338 | `0x101729d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a6, 4), (unique, 0xa2...` | Store value to memory address |
| 339 | `0x101729d` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 340 | `0x101729d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 341 | `0x101729d` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000176, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 342 | `0x101729d` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000017a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 343 | `0x101729d` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x10172a2` | **CBRANCH** | `` | `(ram, 0x101728d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x10172a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 346 | `0x10172a5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 347 | `0x10172a5` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x10172ab` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 349 | `0x10172b1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x10172b4` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 351 | `0x10172b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 352 | `0x10172b4` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 353 | `0x10172b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xe70004c...` | Store value to memory address |
| 354 | `0x10172b7` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x10172bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 356 | `0x10172bb` | **COPY** | `(ram, 0x4813596, 4)` | `(ram, 0x4813596, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_REM** | Unsigned integer remainder / modulo |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |