# P-code Listing: `FUN_006d5f10`

> **Function:** `FUN_006d5f10` | **Entry:** `0x6d5f10` | **Total ops:** 555

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542260` | `0x542260` | — | [method.md](../FUN_00542260_0x542260/method.md) | No |
| `FUN_004f63e0` | `0x4f63e0` | — | [method.md](../FUN_004f63e0_0x4f63e0/method.md) | No |
| `FUN_006d5e20` | `0x6d5e20` | — | [method.md](../FUN_006d5e20_0x6d5e20/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00424000` | `0x424000` | — | [method.md](../FUN_00424000_0x424000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5f10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d5f12` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848706, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6d5f1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6d5f1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6d5f2f` | **CALL** | `` | `(ram, 0x542260, 8)` | Direct function call |
| 5 | `0x6d5f2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6d5f2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ac, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6d5f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d5f2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d5f2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d5f2f` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6d5f3c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6d5f40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000008...` | Store value to memory address |
| 13 | `0x6d5f40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d5f40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d5f40` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x871e80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x6d5f46` | **CALL** | `` | `(ram, 0x4f63e0, 8)` | Direct function call |
| 17 | `0x6d5f46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d5f46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d5f46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6d5f46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d5f46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6d5f51` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x6d5f51` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 24 | `0x6d5f56` | **CALL** | `` | `(ram, 0x6d5e20, 8)` | Direct function call |
| 25 | `0x6d5f56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6d5f56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6d5f56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6d5f56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d5f56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6d5f5b` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0x36, 4)` | Integer addition |
| 31 | `0x6d5f5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6d5f5b` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x6d5f5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6d5f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6d5f5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6d5f61` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfa, 1)` | Bitwise AND |
| | | | | | |
| 37 | `0x6d5f63` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 38 | `0x6d5f65` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (const, 0x36, 4)` | Integer addition |
| 39 | `0x6d5f65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 40 | `0x6d5f65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6d5f65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6d5f65` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x6d5f65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6d5f68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| 45 | `0x6d5f68` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6d5f68` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d5f6e` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 48 | `0x6d5f74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 49 | `0x6d5f74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d5f74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d5f74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6d5f7b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 53 | `0x6d5f7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x6d5f7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6d5f7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6d5f7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x6d5f83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x6d5f83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6d5f83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6d5f83` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6d5f89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x6d5f89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6d5f89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6d5f89` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x126, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6d5f8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x6d5f8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d5f8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d5f8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6d5f8f` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6d5f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x6d5f96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d5f96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d5f96` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6d5f9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x6d5f9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d5f9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d5f9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6d5fa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4), (stack, 0x4, 1)` | Store value to memory address |
| 79 | `0x6d5fa2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d5fa2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6d5fa2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d5fa2` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6d5fa8` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0x45e, 4)` | Integer addition |
| 84 | `0x6d5fa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 85 | `0x6d5fa8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d5fa8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6d5fa8` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 88 | `0x6d5fa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6d5faf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4), (const, 0xb0, 1)` | Store value to memory address |
| 90 | `0x6d5faf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6d5faf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d5faf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6d5faf` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6d5fb6` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (const, 0x429, 4)` | Integer addition |
| 95 | `0x6d5fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x6d5fb6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6d5fb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6d5fb6` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 99 | `0x6d5fb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6d5fbc` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0x42a, 4)` | Integer addition |
| 101 | `0x6d5fbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x20, 1)` | Store value to memory address |
| 102 | `0x6d5fbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6d5fbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d5fbc` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 105 | `0x6d5fbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6d5fc3` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (const, 0x42b, 4)` | Integer addition |
| 107 | `0x6d5fc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x6d5fc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d5fc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d5fc3` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 111 | `0x6d5fc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6d5fc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (register, 0x...` | Store value to memory address |
| 113 | `0x6d5fc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d5fc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d5fc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6d5fc9` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6d5fcf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 118 | `0x6d5fcf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d5fcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d5fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d5fcf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d5fcf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6d5fd8` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 124 | `0x6d5fdc` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000056, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x6d5fe2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 126 | `0x6d5ff8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4)` | Load value from memory address |
| 127 | `0x6d5ff8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6d5ff8` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6d6000` | **INT_LEFT** | `(register, 0x0, 1)` | `(unique, 0x52e00, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 130 | `0x6d6003` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 131 | `0x6d6006` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 132 | `0x6d6008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f8, 4), (register, 0x...` | Store value to memory address |
| 133 | `0x6d6008` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d6008` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d6008` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6d6008` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6d600e` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (const, 0x42f, 4)` | Integer addition |
| 138 | `0x6d600e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x6d600e` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 140 | `0x6d600e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6d6014` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 142 | `0x6d6018` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4), (const, 0x42d, 4)` | Integer addition |
| 143 | `0x6d6018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x50, 1)` | Store value to memory address |
| 144 | `0x6d6018` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6d6018` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6d6018` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 147 | `0x6d6018` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6d601f` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4), (const, 0x42e, 4)` | Integer addition |
| 149 | `0x6d601f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x64, 1)` | Store value to memory address |
| 150 | `0x6d601f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6d601f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6d601f` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 153 | `0x6d601f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6d6026` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x42f, 4)` | Integer addition |
| 155 | `0x6d6026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 156 | `0x6d6026` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6d6026` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6d6026` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 159 | `0x6d6026` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6d602c` | **CALL** | `` | `(ram, 0x424000, 8)` | Direct function call |
| 161 | `0x6d602c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6d602c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6d602c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6d602c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6d602c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x6d6034` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x4a6, 4)` | Integer addition |
| 167 | `0x6d6034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 168 | `0x6d6034` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6d6034` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6d6034` | **CAST** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 171 | `0x6d6034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6d603b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x447a000...` | Store value to memory address |
| 173 | `0x6d603b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6d603b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6d603b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x6d6045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x6d6045` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6d6045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6d6045` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x6d604b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000224, 4), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x6d604b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6d604b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6d604b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6d604b` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6d6051` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (const, 0x485, 4)` | Integer addition |
| 186 | `0x6d6051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x6d6051` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6d6051` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6d6051` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 190 | `0x6d6051` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6d6057` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (const, 0x486, 4)` | Integer addition |
| 192 | `0x6d6057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x6d6057` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6d6057` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6d6057` | **CAST** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 196 | `0x6d6057` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6d605d` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (const, 0x487, 4)` | Integer addition |
| 198 | `0x6d605d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x6d605d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6d605d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6d605d` | **CAST** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 202 | `0x6d605d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6d6063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000240, 4), (const, 0x8, 1)` | Store value to memory address |
| 204 | `0x6d6063` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6d6063` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6d6063` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x6d6063` | **CAST** | `(unique, 0x10000240, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6d606a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x6d606c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x6d6072` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 211 | `0x6d6072` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6d6072` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6d6072` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6d6072` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6d6072` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6d6072` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x6d6074` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000244, 4)` | Load value from memory address |
| 218 | `0x6d6074` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x6d6074` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6d6074` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6d607b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 222 | `0x6d607c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6d6081` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000248, 4)` | Signed integer less-than (<) |
| 224 | `0x6d6081` | **CBRANCH** | `` | `(ram, 0x6d6072, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6d6081` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6d6083` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (const, 0x4a9, 4)` | Integer addition |
| 227 | `0x6d6083` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x6d6083` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 229 | `0x6d6083` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6d6089` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 231 | `0x6d6089` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6d6089` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6d608f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000258, 4)` | Load value from memory address |
| 234 | `0x6d608f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6d608f` | **CAST** | `(unique, 0x10000258, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6d6095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6d6095` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x6d6098` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 239 | `0x6d609b` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (const, 0x4a9, 4)` | Integer addition |
| 240 | `0x6d609b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 241 | `0x6d609b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6d609b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6d609b` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 244 | `0x6d609b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6d60a3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x9f, 1)` | Bitwise AND |
| | | | | | |
| 246 | `0x6d60a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000264, 4), (register, 0x...` | Store value to memory address |
| 247 | `0x6d60a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6d60a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6d60a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x6d60a5` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6d60ab` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| | | | | | |
| 252 | `0x6d60ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000268, 4), (register, 0x...` | Store value to memory address |
| 253 | `0x6d60ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6d60ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6d60ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x6d60ae` | **CAST** | `(unique, 0x10000268, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6d60b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026c, 4), (const, 0xff, 1)` | Store value to memory address |
| 258 | `0x6d60b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6d60b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6d60b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x6d60b9` | **CAST** | `(unique, 0x1000026c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6d60bf` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 263 | `0x6d60c5` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x10000270, 4), (const, 0x48b, 4)` | Integer addition |
| 264 | `0x6d60c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 265 | `0x6d60c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6d60c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6d60c5` | **CAST** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 268 | `0x6d60c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6d60cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 270 | `0x6d60cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6d60cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6d60cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6d60ce` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x4de, 4)` | Integer addition |
| 274 | `0x6d60ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 275 | `0x6d60ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6d60ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6d60ce` | **CAST** | `(unique, 0x10000278, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 278 | `0x6d60ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x6d60d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x6d60d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6d60d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6d60d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x138, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x6d60db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000280, 4), (const, 0x0, 1)` | Store value to memory address |
| 284 | `0x6d60db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6d60db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6d60db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6d60db` | **CAST** | `(unique, 0x10000280, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6d60e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 289 | `0x6d60e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6d60e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6d60e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x136, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x6d60e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 293 | `0x6d60e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6d60e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6d60e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x124, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x6d60ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 297 | `0x6d60ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6d60ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6d60ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x135, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x6d60f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000284, 4), (const, 0x0, 2)` | Store value to memory address |
| 301 | `0x6d60f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6d60f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6d60f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6d60f3` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x6d60fa` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (const, 0x4aa, 4)` | Integer addition |
| 306 | `0x6d60fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 307 | `0x6d60fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6d60fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6d60fa` | **CAST** | `(unique, 0x10000288, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 310 | `0x6d60fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x6d6100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x6d6100` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6d6100` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6d6100` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x6d6106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000290, 4), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x6d6106` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6d6106` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6d6106` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x146, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6d6106` | **CAST** | `(unique, 0x10000290, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6d610c` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (const, 0x519, 4)` | Integer addition |
| 321 | `0x6d610c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 322 | `0x6d610c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6d610c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6d610c` | **CAST** | `(unique, 0x10000294, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 325 | `0x6d610c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6d6112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029c, 4), (const, 0x0, 1)` | Store value to memory address |
| 327 | `0x6d6112` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6d6112` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6d6112` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x6d6112` | **CAST** | `(unique, 0x1000029c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6d6118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x6d6118` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6d6118` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6d6118` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x131, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x6d611e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x6d611e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6d611e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6d611e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x6d6124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x6d6124` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6d6124` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6d6124` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x133, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x6d612a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x6d612a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6d612a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6d612a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x134, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x6d6130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (const, 0x0, 2)` | Store value to memory address |
| 348 | `0x6d6130` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6d6130` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6d6130` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x117, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x6d6130` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6d6137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 353 | `0x6d6137` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6d6137` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6d6137` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 356 | `0x6d6141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x6d6141` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6d6141` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6d6141` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x6d6147` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 361 | `0x6d6147` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6d6147` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6d6147` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x140, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x6d614d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 365 | `0x6d614d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6d614d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6d614d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x141, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x6d6153` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 369 | `0x6d6153` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6d6153` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6d6153` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x143, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x6d6159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 373 | `0x6d6159` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6d6159` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6d6159` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6d615f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 377 | `0x6d615f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6d615f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6d615f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x139, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x6d6165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 381 | `0x6d6165` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6d6165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6d6165` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x6d616b` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (const, 0x511, 4)` | Integer addition |
| 385 | `0x6d616b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 386 | `0x6d616b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6d616b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6d616b` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 389 | `0x6d616b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6d6171` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (const, 0x512, 4)` | Integer addition |
| 391 | `0x6d6171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 392 | `0x6d6171` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6d6171` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6d6171` | **CAST** | `(unique, 0x100002ac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 395 | `0x6d6171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6d6177` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (const, 0x51a, 4)` | Integer addition |
| 397 | `0x6d6177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x6d6177` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6d6177` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6d6177` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 401 | `0x6d6177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x6d617d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002bc, 4), (const, 0x0, 1)` | Store value to memory address |
| 403 | `0x6d617d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6d617d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6d617d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x150, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x6d617d` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x6d6183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 408 | `0x6d6183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6d6183` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6d6183` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 411 | `0x6d6183` | **CAST** | `(unique, 0x100002c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6d6189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 413 | `0x6d6189` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6d6189` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6d6189` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x6d618f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 417 | `0x6d618f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6d618f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6d618f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x6d6195` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002c4, 4), (const, 0x3ba, 4)` | Integer addition |
| 421 | `0x6d6195` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 422 | `0x6d6195` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6d6195` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6d6195` | **CAST** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 425 | `0x6d6195` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6d619b` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002cc, 4), (const, 0x3bb, 4)` | Integer addition |
| 427 | `0x6d619b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 428 | `0x6d619b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6d619b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6d619b` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 431 | `0x6d619b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x6d61a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 433 | `0x6d61a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6d61a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6d61a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x6d61ad` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (const, 0x3db, 4)` | Integer addition |
| 437 | `0x6d61ad` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x6d61ad` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 439 | `0x6d61ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 440 | `0x6d61ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6d61ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6d61ad` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 443 | `0x6d61ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6d61b4` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4), (const, 0x59a, 4)` | Integer addition |
| 445 | `0x6d61b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 446 | `0x6d61b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6d61b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6d61b4` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 449 | `0x6d61b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x6d61bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e4, 4), (const, 0xfff...` | Store value to memory address |
| 451 | `0x6d61bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6d61bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6d61bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 454 | `0x6d61bb` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x6d61c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 456 | `0x6d61c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6d61c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6d61c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x167, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x6d61c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x6d61c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6d61c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6d61c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x6d61ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 464 | `0x6d61ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6d61ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6d61ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x6d61d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 468 | `0x6d61d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6d61d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6d61d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x6d61da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 472 | `0x6d61da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6d61da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6d61da` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x6d61e0` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002e8, 4), (const, 0x43a, 4)` | Integer addition |
| 476 | `0x6d61e0` | **CAST** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 477 | `0x6d61e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x6d61e6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 479 | `0x6d61e6` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x6d61eb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 481 | `0x6d61eb` | **CBRANCH** | `` | `(ram, 0x6d61ed, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6d61eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 483 | `0x6d61eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 484 | `0x6d61eb` | **BRANCH** | `` | `(ram, 0x6d61eb, 1)` | Unconditional jump to target address |
| 485 | `0x6d61eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6d61eb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6d61eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6d61eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6d61eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6d61eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6d61eb` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x6d61eb` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x6d61ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f0, 4), (const, 0xfff...` | Store value to memory address |
| 494 | `0x6d61ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6d61ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6d61ed` | **CAST** | `(unique, 0x100002f0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x6d61ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002f4, 4)` | Load value from memory address |
| 498 | `0x6d61ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 499 | `0x6d61ef` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x6d61f5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x9f, 1)` | Bitwise AND |
| | | | | | |
| 501 | `0x6d61f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 502 | `0x6d61f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6d61f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6d61f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x116, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x6d6201` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002f8, 4), (const, 0x489, 4)` | Integer addition |
| 506 | `0x6d6201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 507 | `0x6d6201` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6d6201` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6d6201` | **CAST** | `(unique, 0x100002f8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 510 | `0x6d6201` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x6d6207` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (const, 0x48a, 4)` | Integer addition |
| 512 | `0x6d6207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 513 | `0x6d6207` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6d6207` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6d6207` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 516 | `0x6d6207` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x6d620d` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (const, 0x51b, 4)` | Integer addition |
| 518 | `0x6d620d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 519 | `0x6d620d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6d620d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6d620d` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 522 | `0x6d620d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x6d6213` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (const, 0x513, 4)` | Integer addition |
| 524 | `0x6d6213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 525 | `0x6d6213` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6d6213` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6d6213` | **CAST** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 528 | `0x6d6213` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x6d6219` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000318, 4), (register, 0x...` | Store value to memory address |
| 530 | `0x6d6219` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6d6219` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6d6219` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 533 | `0x6d6219` | **CAST** | `(unique, 0x10000318, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x6d621f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 535 | `0x6d621f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6d621f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6d621f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6d621f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6d621f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x6d622a` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 541 | `0x6d6230` | **INT2FLOAT** | `(unique, 0x1000007f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 542 | `0x6d6238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 543 | `0x6d6238` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6d6238` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x6d6244` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 546 | `0x6d6244` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6d6244` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x6d624b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4848484...` | Store value to memory address |
| 549 | `0x6d624b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6d624b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x6d6259` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x6d6263` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 553 | `0x6d6263` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 554 | `0x6d6263` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |