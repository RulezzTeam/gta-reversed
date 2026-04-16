# P-code Listing: `thunk_FUN_01570230`

> **Function:** `thunk_FUN_01570230` | **Entry:** `0x40a400` | **Total ops:** 383

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint3 | uint3 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a400` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x157023d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1570242, 4)` | Direct copy/assignment of a value |
| 2 | `0x157023d` | **CALL** | `` | `(ram, 0x409c10, 8)` | Direct function call |
| 3 | `0x157023d` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x157023d` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x157023d` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x157023d` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x157023d` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x157023d` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x157023d` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x157023d` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x157023d` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x157023d` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x157023d` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x157023d` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x157023d` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x157023d` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x157023d` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x157023d` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x157023d` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x157023d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1570248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 22 | `0x1570248` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x1570248` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d8, 4), (ram, 0x8a5ae8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x157024f` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 25 | `0x157024f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x157024f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x157024f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1570253` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 29 | `0x1570259` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x157025e, 4)` | Direct copy/assignment of a value |
| 30 | `0x1570259` | **CALL** | `` | `(ram, 0x409c10, 8)` | Direct function call |
| 31 | `0x1570259` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1570259` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1570259` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1570259` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1570259` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1570259` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1570259` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1570259` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1570259` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1570259` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1570259` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1570259` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1570259` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1570259` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1570259` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1570259` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1570259` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1570259` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1570259` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x1570264` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x8a5aec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1570265` | **CALL** | `` | `(ram, 0x409c10, 8)` | Direct function call |
| 52 | `0x1570265` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1570265` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1570265` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1570265` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1570265` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1570265` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1570265` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1570265` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1570265` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1570265` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1570265` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1570265` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1570265` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1570265` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1570265` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1570265` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1570265` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1570265` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1570265` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1570270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x1570270` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x1570270` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dc, 4), (ram, 0x8a5aec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x1570277` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 75 | `0x1570277` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x1570277` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x1570277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x157027b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 79 | `0x1570282` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x4, 4)` | Direct function call |
| 80 | `0x1570282` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1570282` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1570282` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1570282` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1570282` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1570282` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1570282` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1570282` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1570282` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1570282` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1570282` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1570282` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1570282` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1570282` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1570282` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1570282` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1570282` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1570282` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1570282` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x157028e` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5af0, 4)` | Direct function call |
| 100 | `0x157028e` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x157028e` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x157028e` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x157028e` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x157028e` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x157028e` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x157028e` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x157028e` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x157028e` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x157028e` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x157028e` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x157028e` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x157028e` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x157028e` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x157028e` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x157028e` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x157028e` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x157028e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x157028e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x1570298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x1570298` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x1570298` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e0, 4), (ram, 0x8a5af0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x157029f` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 123 | `0x157029f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x157029f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x157029f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x15702a3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 127 | `0x15702aa` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x8, 4)` | Direct function call |
| 128 | `0x15702aa` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x15702aa` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x15702aa` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x15702aa` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x15702aa` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x15702aa` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x15702aa` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x15702aa` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x15702aa` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x15702aa` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x15702aa` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x15702aa` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x15702aa` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x15702aa` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x15702aa` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x15702aa` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x15702aa` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x15702aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x15702aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x15702b5` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5ad8, 4)` | Direct function call |
| 148 | `0x15702b5` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x15702b5` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x15702b5` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x15702b5` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x15702b5` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x15702b5` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x15702b5` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x15702b5` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x15702b5` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x15702b5` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x15702b5` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x15702b5` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x15702b5` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x15702b5` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x15702b5` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x15702b5` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x15702b5` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x15702b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x15702b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x15702c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 168 | `0x15702c0` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x15702c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e4, 4), (ram, 0x8a5ad8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x15702c7` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 171 | `0x15702c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x15702c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x15702c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x15702cb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 175 | `0x15702d1` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 176 | `0x15702d1` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x15702d1` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x15702d1` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x15702d1` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x15702d1` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x15702d1` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x15702d1` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x15702d1` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x15702d1` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x15702d1` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x15702d1` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x15702d1` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x15702d1` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x15702d1` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x15702d1` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x15702d1` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x15702d1` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x15702d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x15702d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x15702dd` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5adc, 4)` | Direct function call |
| 196 | `0x15702dd` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x15702dd` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x15702dd` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x15702dd` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x15702dd` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x15702dd` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x15702dd` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x15702dd` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x15702dd` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x15702dd` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x15702dd` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x15702dd` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x15702dd` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x15702dd` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x15702dd` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x15702dd` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x15702dd` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x15702dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x15702dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x15702e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 216 | `0x15702e8` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x15702e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e8, 4), (ram, 0x8a5adc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x15702ef` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 219 | `0x15702ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x15702ef` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 221 | `0x15702ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x15702f3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 223 | `0x15702fa` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x4, 4)` | Direct function call |
| 224 | `0x15702fa` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x15702fa` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x15702fa` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x15702fa` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x15702fa` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x15702fa` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x15702fa` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x15702fa` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x15702fa` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x15702fa` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x15702fa` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x15702fa` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x15702fa` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x15702fa` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x15702fa` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x15702fa` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x15702fa` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x15702fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x15702fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x1570306` | **CALL** | `` | `(ram, 0x409c10, 8), (ram, 0x8a5ae0, 4)` | Direct function call |
| 244 | `0x1570306` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1570306` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1570306` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1570306` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1570306` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1570306` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1570306` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1570306` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1570306` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1570306` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1570306` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1570306` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1570306` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1570306` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1570306` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1570306` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1570306` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1570306` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1570306` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x1570310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 264 | `0x1570310` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x1570310` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (ram, 0x8a5ae0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x1570317` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 267 | `0x1570317` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x1570317` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 269 | `0x1570317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x157031b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 271 | `0x1570322` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x8, 4)` | Direct function call |
| 272 | `0x1570322` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1570322` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1570322` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1570322` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1570322` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1570322` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1570322` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1570322` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1570322` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1570322` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1570322` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1570322` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1570322` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1570322` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1570322` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1570322` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1570322` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1570322` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1570322` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1570322` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x157032a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000110, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x157032c` | **CBRANCH** | `` | `(ram, 0x15703c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x1570336` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 295 | `0x1570336` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 296 | `0x1570336` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(stack, 0x4, 1)` | Count the number of set (1) bits (population co... |
| 297 | `0x1570336` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 298 | `0x1570336` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x1570338` | **CBRANCH** | `` | `(ram, 0x15703c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x157033e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000110, 4), (const, 0x4, 4)` | Integer multiplication |
| 301 | `0x157033e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 302 | `0x157033e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 303 | `0x157033e` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x8a5ae4, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x157033e` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x157034f` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 306 | `0x157034f` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x157034f` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 308 | `0x157034f` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 309 | `0x157034f` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 310 | `0x157034f` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 311 | `0x157034f` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 312 | `0x157034f` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 313 | `0x157034f` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 314 | `0x157034f` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 315 | `0x157034f` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 316 | `0x157034f` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 317 | `0x157034f` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 318 | `0x157034f` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 319 | `0x157034f` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 320 | `0x157034f` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x157034f` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 322 | `0x157034f` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x45d00, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 323 | `0x157034f` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x157034f` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 325 | `0x157034f` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 326 | `0x157034f` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0x157034f` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x157034f` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 329 | `0x157034f` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 330 | `0x157034f` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 331 | `0x157034f` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x157034f` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 333 | `0x157034f` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 334 | `0x157034f` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x157034f` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 336 | `0x157034f` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 337 | `0x157034f` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 338 | `0x157034f` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x157034f` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x157034f` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 341 | `0x157034f` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 342 | `0x157034f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x1570363` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x100000f0, 4), (register, 0...` | Direct function call |
| 344 | `0x1570363` | **INDIRECT** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1570363` | **INDIRECT** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1570363` | **INDIRECT** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1570363` | **INDIRECT** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1570363` | **INDIRECT** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1570363` | **INDIRECT** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1570363` | **INDIRECT** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1570363` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1570363` | **INDIRECT** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1570363` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x280, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1570363` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1570363` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x15600c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x157036a` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 357 | `0x157036a` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 358 | `0x1570383` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 359 | `0x1570383` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 360 | `0x1570383` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 361 | `0x157038e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x157038e` | **COPY** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4)` | Direct copy/assignment of a value |
| 363 | `0x157038e` | **COPY** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4)` | Direct copy/assignment of a value |
| 364 | `0x157038e` | **COPY** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4)` | Direct copy/assignment of a value |
| 365 | `0x157038e` | **COPY** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4)` | Direct copy/assignment of a value |
| 366 | `0x157038e` | **COPY** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4)` | Direct copy/assignment of a value |
| 367 | `0x157038e` | **COPY** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4)` | Direct copy/assignment of a value |
| 368 | `0x157038e` | **COPY** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4)` | Direct copy/assignment of a value |
| 369 | `0x157038e` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 370 | `0x157038e` | **COPY** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x15703c9` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000ce, 4), (const, 0x8, 4)` | Left bit shift |
| 372 | `0x15703c9` | **INT_ZEXT** | `(unique, 0x100000ce, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 373 | `0x15703cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 374 | `0x15703cc` | **COPY** | `(ram, 0x486116, 4)` | `(ram, 0x486116, 4)` | Direct copy/assignment of a value |
| 375 | `0x15703cc` | **COPY** | `(ram, 0x8a5ad8, 4)` | `(ram, 0x8a5ad8, 4)` | Direct copy/assignment of a value |
| 376 | `0x15703cc` | **COPY** | `(ram, 0x8a5adc, 4)` | `(ram, 0x8a5adc, 4)` | Direct copy/assignment of a value |
| 377 | `0x15703cc` | **COPY** | `(ram, 0x8a5ae0, 4)` | `(ram, 0x8a5ae0, 4)` | Direct copy/assignment of a value |
| 378 | `0x15703cc` | **COPY** | `(ram, 0x8a5ae8, 4)` | `(ram, 0x8a5ae8, 4)` | Direct copy/assignment of a value |
| 379 | `0x15703cc` | **COPY** | `(ram, 0x8a5aec, 4)` | `(ram, 0x8a5aec, 4)` | Direct copy/assignment of a value |
| 380 | `0x15703cc` | **COPY** | `(ram, 0x8a5af0, 4)` | `(ram, 0x8a5af0, 4)` | Direct copy/assignment of a value |
| 381 | `0x15703cc` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| 382 | `0x15703cc` | **COPY** | `(ram, 0x15605d8, 4)` | `(ram, 0x15605d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |