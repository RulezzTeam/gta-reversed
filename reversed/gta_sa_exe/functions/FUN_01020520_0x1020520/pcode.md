# P-code Listing: `FUN_01020520`

> **Function:** `FUN_01020520` | **Entry:** `0x1020520` | **Total ops:** 554

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `0xe3c0e0` | — | [method.md](../FUN_00e3c0e0_0xe3c0e0/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `FUN_01020602` | `0x1020602` | — | [method.md](../FUN_01020602_0x1020602/method.md) | No |
| `?` | `(const, 0x2, 4)` | — | — | No |
| `?` | `(const, 0x64, 4)` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17525ed3` | — | — | No |
| `FUN_010207bd` | `0x10207bd` | — | [method.md](../FUN_010207bd_0x10207bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined1[10] | undefined1[10 | — |
| undefined6 | undefined6 | — |
| byte | byte | — |
| char | char | — |
| undefined2 | undefined2 | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1020520` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0x1020520` | **CBRANCH** | `` | `(ram, 0x10206e0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1020530` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0b75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x102053b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x102053e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1020568` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x102056f` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x102057d` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1020582, 4)` | Direct copy/assignment of a value |
| 8 | `0x102057d` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 9 | `0x102057d` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x102057d` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x102057d` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x102057d` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x102057d` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x102057d` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x102057d` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x102057d` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x102057d` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x102057d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002c4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x102057d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x102057d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x102057d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x102057d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x102057d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x102057d` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1020582` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x1020582` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1020586` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1020594` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1020599, 4)` | Direct copy/assignment of a value |
| 29 | `0x1020594` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 30 | `0x1020594` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1020594` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1020594` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1020594` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1020594` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1020594` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1020594` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1020594` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1020594` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1020594` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1020594` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1020594` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1020594` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1020594` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1020594` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1020594` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1020599` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x10205a9` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x10205ae, 4)` | Direct copy/assignment of a value |
| 48 | `0x10205a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 49 | `0x10205a9` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x10205a9` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x10205a9` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x10205a9` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10205a9` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x10205a9` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x10205a9` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x10205a9` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x10205a9` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x10205a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x10205a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x10205a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x10205a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x10205a9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x10205a9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x10205bc` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x10205c1, 4)` | Direct copy/assignment of a value |
| 65 | `0x10205bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 66 | `0x10205bc` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10205bc` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10205bc` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10205bc` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10205bc` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10205bc` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10205bc` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10205bc` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10205bc` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10205bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10205bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10205bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10205bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x10205bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x10205bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x10205c1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x10205c4` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| 83 | `0x10205c4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x10205d8` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x10205dd, 4)` | Direct copy/assignment of a value |
| 85 | `0x10205d8` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 86 | `0x10205d8` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x10205d8` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x10205d8` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10205d8` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10205d8` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10205d8` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10205d8` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x10205d8` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x10205d8` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10205d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10205d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10205d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x10205d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x10205d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x10205d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100002c8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x10205d8` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x10205e9` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x10205ee, 4)` | Direct copy/assignment of a value |
| 103 | `0x10205e9` | **CALL** | `(unique, 0x100002d0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 104 | `0x10205e9` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x10205e9` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x10205e9` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x10205e9` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10205e9` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x10205e9` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x10205e9` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x10205e9` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x10205e9` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x10205e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x10205e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x10205e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x10205e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x10205e9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x10205e9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x10205e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x10205f4` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x10205f9, 4)` | Direct copy/assignment of a value |
| 121 | `0x10205f4` | **CALL** | `(VARIABLE, 0x10, 6)` | `(ram, 0x1020602, 8)` | Direct function call |
| 122 | `0x10205f4` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10205f4` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x10205f4` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x10205f4` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x10205f4` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x10205f4` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x10205f4` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x10205f4` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x10205f4` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x10205f4` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10205f4` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10205f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x10205f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x10205f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x10205f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x10205f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x10205f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x10205f4` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x10, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x10205f4` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x100002a6, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x10205f4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x10205f4` | **INT_RIGHT** | `(unique, 0x100002a6, 6)` | `(unique, 0x100002d4, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x10205f4` | **CAST** | `(unique, 0x100002d4, 6)` | `(VARIABLE, 0x10, 6)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x10205f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 145 | `0x10205f9` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x115b033, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x10205ff` | **CALLOTHER** | `` | `(const, 0x2, 4), (register, 0x8, 2), (register, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 147 | `0x1020600` | **CALLOTHER** | `` | `(const, 0x64, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 148 | `0x1020602` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 149 | `0x1020602` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xae, 4)` | Integer addition |
| 150 | `0x1020602` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 151 | `0x1020602` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1020602` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1020602` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x1020609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 155 | `0x1020609` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 156 | `0x1020609` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1020609` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1020609` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x1020609` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x102060c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 169 | `0x102060c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xac, 4)` | Unsigned integer less-than (<) |
| 170 | `0x102060c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 171 | `0x102060c` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xac, 4)` | Produce signed borrow flag from subtraction |
| 172 | `0x102060c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 173 | `0x102060c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff54, 4)` | Integer addition |
| 174 | `0x102060c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 175 | `0x102060c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 176 | `0x102060c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 177 | `0x102060c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 178 | `0x102060c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 179 | `0x102060c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 180 | `0x102060c` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 181 | `0x102060c` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 182 | `0x102060c` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 183 | `0x102060c` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 184 | `0x102060c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x102060c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x102060c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x1020613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 188 | `0x1020613` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 189 | `0x1020613` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1020613` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1020613` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1020613` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x1020613` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x1020613` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x1020616` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 196 | `0x1020616` | **LOAD** | `(unique, 0x100002da, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 197 | `0x1020616` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x14, 4)` | Store value to memory address |
| 198 | `0x1020616` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 199 | `0x1020616` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1020616` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1020616` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1020616` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x1020619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x102061c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 205 | `0x102061c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x102061c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x102061c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x102061c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x102061c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x102061c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x102061d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002de, 4), (register, 0x...` | Store value to memory address |
| 212 | `0x102061d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x102061d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x102061d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x102061d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x102061d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x102061d` | **CAST** | `(unique, 0x100002de, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x102061e` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 219 | `0x102061e` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x100002ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 220 | `0x102061f` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x102061f` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x102061f` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 223 | `0x102061f` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x102061f` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 225 | `0x102061f` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 226 | `0x102061f` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 227 | `0x102061f` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x102061f` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 229 | `0x102061f` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 230 | `0x102061f` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 231 | `0x102061f` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 232 | `0x102061f` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 233 | `0x102061f` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 234 | `0x102061f` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 235 | `0x102061f` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 236 | `0x102061f` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 237 | `0x102061f` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x102061f` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 239 | `0x102061f` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 240 | `0x102061f` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0x102061f` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x102061f` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 243 | `0x102061f` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 244 | `0x102061f` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x102061f` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 246 | `0x102061f` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 247 | `0x102061f` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x102061f` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 249 | `0x102061f` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x102061f` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x102061f` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 252 | `0x102061f` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 253 | `0x102061f` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x102061f` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x102061f` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 256 | `0x102061f` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 257 | `0x102061f` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 258 | `0x102061f` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x102061f` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 260 | `0x102061f` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 261 | `0x102061f` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 262 | `0x102061f` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 263 | `0x102061f` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 264 | `0x102061f` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 265 | `0x102061f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 266 | `0x102061f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x102061f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x102061f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x102061f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x102061f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x1020631` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1020636...` | Store value to memory address |
| 272 | `0x1020631` | **CALL** | `` | `(ram, 0x17525ed3, 8)` | Direct function call |
| 273 | `0x1020631` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1020631` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1020631` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1020631` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1020631` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1020631` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1020631` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1020631` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1020631` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1020631` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1020631` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1020631` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1020631` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1020631` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1020631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1020631` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1020631` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1020631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1020631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1020631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1020631` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1020631` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1020631` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1020631` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x1020631` | **PTRADD** | `(unique, 0x100002e6, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x1020631` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x1020632` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 300 | `0x1020632` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 301 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x1020632` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 303 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x1020632` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 305 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 306 | `0x1020632` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 307 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 308 | `0x1020632` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 309 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x1020632` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 311 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 312 | `0x1020632` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 313 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x1020632` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 315 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x1020632` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 317 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x1020632` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 319 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 320 | `0x1020632` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 321 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x1020632` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 323 | `0x1020632` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 324 | `0x1020632` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x1020632` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x1020633` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 327 | `0x1020634` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 328 | `0x1020634` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1020634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1020634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x1020635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e2, 4), (register, 0x...` | Store value to memory address |
| 332 | `0x1020635` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1020635` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1020635` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1020635` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x1020635` | **CAST** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x1020636` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x1020637` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x1020637` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x1020637` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 341 | `0x1020637` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 342 | `0x1020637` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x1020637` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 344 | `0x1020637` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 345 | `0x1020637` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x1020637` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 347 | `0x1020637` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 348 | `0x1020637` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 349 | `0x1020637` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x1020637` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 351 | `0x1020637` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 352 | `0x1020637` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 353 | `0x1020637` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 354 | `0x1020637` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 355 | `0x1020637` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 356 | `0x1020637` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 357 | `0x1020637` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 358 | `0x1020637` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 359 | `0x1020637` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 360 | `0x1020637` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 361 | `0x1020637` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x1020637` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 363 | `0x1020637` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 364 | `0x1020637` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 365 | `0x1020637` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x1020637` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 367 | `0x1020637` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 368 | `0x1020637` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 369 | `0x1020637` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x1020637` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 371 | `0x1020637` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 372 | `0x1020637` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 373 | `0x1020637` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x1020637` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 375 | `0x1020637` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 376 | `0x1020637` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 377 | `0x1020637` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 378 | `0x1020637` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 379 | `0x1020637` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 380 | `0x1020637` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x1020637` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 382 | `0x1020637` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 383 | `0x1020637` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 384 | `0x1020637` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x1020637` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 386 | `0x1020637` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 387 | `0x1020637` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 388 | `0x1020637` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x1020637` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 390 | `0x1020637` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 391 | `0x1020637` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 392 | `0x102064b` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 393 | `0x102064f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xf3a0a46...` | Store value to memory address |
| 394 | `0x102064f` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x1020657` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x20079, 4)` | Store value to memory address |
| | | | | | |
| 396 | `0x102065f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 397 | `0x102065f` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x1020668` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 399 | `0x1020668` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x102066c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x10205d0...` | Store value to memory address |
| 401 | `0x102066c` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x1020670` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x1020672` | **LOAD** | `(unique, 0x100002ea, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 404 | `0x1020672` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x1020672` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x1020672` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x1020678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 408 | `0x102067b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 409 | `0x102067d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 410 | `0x102067d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 411 | `0x102067d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 412 | `0x102067d` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x1020682` | **LOAD** | `(unique, 0x100002b0, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 414 | `0x1020682` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 415 | `0x1020682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ee, 4), (unique, 0xa2...` | Store value to memory address |
| 416 | `0x1020682` | **LOAD** | `(unique, 0x100002b4, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 417 | `0x1020682` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 418 | `0x1020682` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100002b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 419 | `0x1020682` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100002b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 420 | `0x1020682` | **CAST** | `(unique, 0x100002ee, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x1020687` | **CBRANCH** | `` | `(ram, 0x1020672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x102068d` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 423 | `0x102068f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 424 | `0x102068f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 425 | `0x102068f` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x1020694` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x1020698` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 428 | `0x1020698` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x14, 4)` | Store value to memory address |
| 429 | `0x1020698` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 430 | `0x102069b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xc00004c...` | Store value to memory address |
| 431 | `0x102069b` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x102069f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 433 | `0x102069f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x10206e0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x10206ea` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0b75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x10206f5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x10206f8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x1020722` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x1020729` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x1020737` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x102073c, 4)` | Direct copy/assignment of a value |
| 441 | `0x1020737` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 442 | `0x1020737` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002c0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1020737` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1020737` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1020737` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1020737` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1020737` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1020737` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x102073c` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 450 | `0x102073c` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x1020740` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x102074e` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1020753, 4)` | Direct copy/assignment of a value |
| 453 | `0x102074e` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 454 | `0x102074e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x102074e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x102074e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x102074e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x102074e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x102074e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x102074e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x1020753` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 462 | `0x1020763` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x1020768, 4)` | Direct copy/assignment of a value |
| 463 | `0x1020763` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 464 | `0x1020763` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1020763` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x1020763` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1020763` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1020763` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1020763` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x1020776` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x102077b, 4)` | Direct copy/assignment of a value |
| 471 | `0x1020776` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 472 | `0x1020776` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1020776` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1020776` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1020776` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1020776` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1020776` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x102077b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| | | | | | |
| 479 | `0x102077e` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| 480 | `0x102077e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x1020792` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1020797, 4)` | Direct copy/assignment of a value |
| 482 | `0x1020792` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 483 | `0x1020792` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1020792` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1020792` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1020792` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1020792` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1020792` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x18, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x10207a3` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x10207a8, 4)` | Direct copy/assignment of a value |
| 490 | `0x10207a3` | **CALL** | `(unique, 0x100002f6, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 491 | `0x10207a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x10207a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x10207a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x10207a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x10207a3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x10207a3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x10207a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x10207ae` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x10207b3, 4)` | Direct copy/assignment of a value |
| 499 | `0x10207ae` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x10207bd, 8)` | Direct function call |
| 500 | `0x10207ae` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x10207ae` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x10207ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x10207ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x10207ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x10207ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x10207ae` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x10207ae` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x10207ae` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 509 | `0x10207ae` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 510 | `0x10207ae` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x10207ae` | **INT_RIGHT** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002fa, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 512 | `0x10207ae` | **CAST** | `(unique, 0x100002fa, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x10207b9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x5c, 4)` | Integer addition |
| 514 | `0x10207b9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000302, 4), (const, 0x2, 4)` | Integer multiplication |
| 515 | `0x10207b9` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 516 | `0x10207b9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 517 | `0x10207b9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Integer addition |
| 518 | `0x10207b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 519 | `0x10207b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x10207b9` | **CAST** | `(unique, 0x10000302, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 521 | `0x10207b9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x10207bd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 523 | `0x10207bd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x36, 4)` | Integer addition |
| 524 | `0x10207bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 525 | `0x10207c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 526 | `0x10207c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 527 | `0x10207c4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 528 | `0x10207c4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x10207c4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 530 | `0x10207c4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x10207c4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x10207c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 533 | `0x10207c7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffcd, 4)` | Integer addition |
| 534 | `0x10207c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 535 | `0x10207ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 536 | `0x10207ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 537 | `0x10207ce` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 538 | `0x10207ce` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x10207ce` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x10207ce` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x10207d1` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 542 | `0x10207d1` | **LOAD** | `(unique, 0x1000030a, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 543 | `0x10207d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 544 | `0x10207d1` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 545 | `0x10207d1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x10207d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 547 | `0x10207d6` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x2696, 4)` | Integer addition |
| | | | | | |
| 548 | `0x10207dc` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 549 | `0x10207dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 550 | `0x10207dc` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 551 | `0x10207df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xea0004c...` | Store value to memory address |
| | | | | | |
| 552 | `0x10207e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 553 | `0x10207e3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |