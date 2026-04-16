# P-code Listing: `FUN_004bd6a0`

> **Function:** `FUN_004bd6a0` | **Entry:** `0x4bd6a0` | **Total ops:** 523

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00653b40` | `0x653b40` | — | [method.md](../FUN_00653b40_0x653b40/method.md) | No |
| `FUN_006532d0` | `0x6532d0` | — | [method.md](../FUN_006532d0_0x6532d0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_006539a0` | `0x6539a0` | — | [method.md](../FUN_006539a0_0x6539a0/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_005f1b00` | `0x5f1b00` | — | [method.md](../FUN_005f1b00_0x5f1b00/method.md) | No |
| `FUN_0067a030` | `0x67a030` | — | [method.md](../FUN_0067a030_0x67a030/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_00602350` | `0x602350` | — | [method.md](../FUN_00602350_0x602350/method.md) | No |
| `FUN_006541b0` | `0x6541b0` | — | [method.md](../FUN_006541b0_0x6541b0/method.md) | No |
| `FUN_0060a040` | `0x60a040` | — | [method.md](../FUN_0060a040_0x60a040/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_005df200` | `0x5df200` | — | [method.md](../FUN_005df200_0x5df200/method.md) | No |
| `FUN_00690b80` | `0x690b80` | — | [method.md](../FUN_00690b80_0x690b80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0156fc20` | `0x421050` | — | [method.md](../thunk_FUN_0156fc20_0x421050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| float | float | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| float10 | float10 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd6a0` | **COPY** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003fc, 4)` | Direct copy/assignment of a value |
| 1 | `0x4bd6a0` | **CAST** | `(unique, 0x100003fc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4bd6a6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4bd6a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b25d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4bd6ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4bd6ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x4bd6bf` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x10000400, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4bd6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4bd6bf` | **CAST** | `(unique, 0x10000400, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x4bd6bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4bd6c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4bd6c6` | **CBRANCH** | `` | `(ram, 0x4bdb5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4bd6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4bd6ce` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 14 | `0x4bd6ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4bd6ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4bd6d4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x4bd6da` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 18 | `0x4bd6da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 19 | `0x4bd6da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003e0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4bd6da` | **COPY** | `(unique, 0x100003e0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 21 | `0x4bd6da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4bd6e0` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 23 | `0x4bd6e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4bd6e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4bd6e3` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 26 | `0x4bd6e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4bd6e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4bd6e6` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000418, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x4bd6e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4bd6e6` | **CAST** | `(unique, 0x10000418, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 31 | `0x4bd6e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4bd6e9` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 33 | `0x4bd6e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4bd6e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4bd6f2` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (const, 0xe, 4)` | Integer addition |
| 36 | `0x4bd6f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4bd6f2` | **CAST** | `(unique, 0x10000424, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x4bd6f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4bd6f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4bd6fa` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x4bd6ff` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x4bd701` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000012f, 4), (unique, 0x1000011b, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x4bd705` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4bd707` | **FLOAT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (unique, 0x10000113, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x4bd70f` | **FLOAT_SQRT** | `(unique, 0x10000107, 4)` | `(unique, 0x100000ef, 4)` | Floating-point square root |
| | | | | | |
| 46 | `0x4bd715` | **CBRANCH** | `` | `(ram, 0x4bd754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4bd719` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 48 | `0x4bd719` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4bd719` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4bd719` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4bd719` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4bd727` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4bd729` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4bd72b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4bd72f` | **CBRANCH** | `` | `(ram, 0x4bdb1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4bd735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x4bd739` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x4bd73e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653b40, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 59 | `0x4bd73e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4bd73e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4bd73e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4bd73e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4bd74a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 64 | `0x4bd74a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4bd74a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4bd74a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4bd74a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x4bd74f` | **BRANCH** | `` | `(ram, 0x4bdb1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x4bd762` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000107, 4)` | Floating-point less-than |
| | | | | | |
| 70 | `0x4bd765` | **CBRANCH** | `` | `(ram, 0x4bd884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4bd76b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 72 | `0x4bd76b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4bd76b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4bd76b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4bd76b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4bd770` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x4bd772` | **CBRANCH** | `` | `(ram, 0x4bd7d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4bd772` | **COPY** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4bd774` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x4bd776` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 81 | `0x4bd776` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x4bd776` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x4bd776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x4bd776` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4bd77d` | **CBRANCH** | `` | `(ram, 0x4bd7d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4bd77d` | **COPY** | `(unique, 0x100003e8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4bd77f` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x4bd77f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4bd77f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4bd782` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x4dc, 4)` | Integer addition |
| 91 | `0x4bd782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x4bd782` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4bd788` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x4bd788` | **CAST** | `(unique, 0x10000438, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4bd78c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 96 | `0x4bd791` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x4bd796` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 98 | `0x4bd796` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4bd796` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4bd796` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4bd796` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4bd79f` | **CALL** | `(unique, 0x1000043c, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4)` | Direct function call |
| 103 | `0x4bd79f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4bd79f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4bd79f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4bd79f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4bd79f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000043c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4bd7a4` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 109 | `0x4bd7a4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 110 | `0x4bd7b2` | **CBRANCH** | `` | `(ram, 0x4bd7d5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4bd7b2` | **COPY** | `(unique, 0x100003f0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4bd7b4` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 113 | `0x4bd7b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x4bd7b4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 115 | `0x4bd7b4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 116 | `0x4bd7b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4bd7ba` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 118 | `0x4bd7ba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 119 | `0x4bd7be` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 120 | `0x4bd7c8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x4bd7cb` | **CBRANCH** | `` | `(ram, 0x4bd826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4bd7cd` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x4bd7cd` | **COPY** | `(unique, 0x100003f4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x4bd7d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4bd7d7` | **MULTIEQUAL** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003e8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4bd7d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x4bd7d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4bd7d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x4bd7d7` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x100003f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x4bd7d9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 131 | `0x4bd7d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4bd7d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4bd7d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4bd7d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4bd7de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x4bd7e0` | **CBRANCH** | `` | `(ram, 0x4bd82c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4bd7ee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x4bd7f1` | **CBRANCH** | `` | `(ram, 0x4bd7fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4bd7f9` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x4bd7fd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x4bd7ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 142 | `0x4bd7ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4bd7ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4bd7ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4bd7ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x4bd80b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x4bd80d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x4bd815` | **CBRANCH** | `` | `(ram, 0x4bd85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4bd81f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6539a0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 150 | `0x4bd81f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4bd81f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4bd81f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4bd81f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4bd824` | **BRANCH** | `` | `(ram, 0x4bd85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x4bd826` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 156 | `0x4bd82a` | **BRANCH** | `` | `(ram, 0x4bd7d7, 1)` | Unconditional jump to target address |
| 157 | `0x4bd82a` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4bd82e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 159 | `0x4bd82e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4bd82e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4bd82e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4bd82e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4bd83a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x4bd83c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4bd844` | **CBRANCH** | `` | `(ram, 0x4bd85a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4bd846` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x100003dc, 4), (const, 0x10, 4)` | Integer addition |
| 167 | `0x4bd846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4bd846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4bd853` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6539a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 170 | `0x4bd853` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4bd853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4bd853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4bd853` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x4bd858` | **BRANCH** | `` | `(ram, 0x4bd85c, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x4bd85a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x4bd85a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4bd85a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4bd85a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x4bd85c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 180 | `0x4bd85c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4bd85c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4bd85c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4bd85c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4bd85c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4bd85c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x4bd85f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x4bd861` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x17200, 4), (const, 0x128, 4)` | Integer addition |
| 188 | `0x4bd861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x4bd861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 190 | `0x4bd861` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x4bd867` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x4bd86f` | **CBRANCH** | `` | `(ram, 0x4bdb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4bd875` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 194 | `0x4bd875` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x4bd875` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 196 | `0x4bd875` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 197 | `0x4bd875` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4bd875` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4bd87f` | **BRANCH** | `` | `(ram, 0x4bdb25, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x4bd884` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 201 | `0x4bd884` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4bd884` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4bd884` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4bd884` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x4bd889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x4bd88b` | **CBRANCH** | `` | `(ram, 0x4bd89c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4bd88d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x4bd88f` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 209 | `0x4bd88f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x4bd88f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4bd895` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 212 | `0x4bd895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x4bd895` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4bd898` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x4bd89a` | **CBRANCH** | `` | `(ram, 0x4bd8ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x4bd89e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 217 | `0x4bd89e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4bd89e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4bd89e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4bd89e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x4bd8a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x4bd8a5` | **CBRANCH** | `` | `(ram, 0x4bd9a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4bd8ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4bd8ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4bd8ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4bd8ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x4bd8af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x4bd8b1` | **CBRANCH** | `` | `(ram, 0x4bd9a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4bd8b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 230 | `0x4bd8b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4bd8b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4bd8b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4bd8b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x4bd8c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x4bd8c2` | **CBRANCH** | `` | `(ram, 0x4bd9a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x4bd8c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x4bd8ca` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 238 | `0x4bd8ca` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x4bd8ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 240 | `0x4bd8ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4bd8d0` | **CBRANCH** | `` | `(ram, 0x4bd92f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4bd8d2` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 243 | `0x4bd8d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x4bd8d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4bd8d8` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x17200, 4), (const, 0x55c, 4)` | Integer addition |
| 246 | `0x4bd8d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x4bd8d8` | **FLOAT_SUB** | `(unique, 0x10000201, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 248 | `0x4bd8d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4bd8de` | **FLOAT_ABS** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4)` | Floating-point absolute value |
| | | | | | |
| 250 | `0x4bd8e0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000205, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 251 | `0x4bd8eb` | **CBRANCH** | `` | `(ram, 0x4bdb25, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4bd8f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f1b00, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 253 | `0x4bd8f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4bd8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4bd8f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4bd8f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x4bd8fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x4bd8fd` | **CBRANCH** | `` | `(ram, 0x4bdb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x4bd905` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 260 | `0x4bd905` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4bd905` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4bd905` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4bd905` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x4bd911` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x4bd913` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x4bd91b` | **CBRANCH** | `` | `(ram, 0x4bdb18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4bd925` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67a030, 8), (const, 0x0, 4)` | Direct function call |
| 268 | `0x4bd925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4bd925` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4bd925` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4bd925` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4bd92a` | **BRANCH** | `` | `(ram, 0x4bdb1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x4bd92f` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 274 | `0x4bd936` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (const, 0x30, 4)` | Integer addition |
| 275 | `0x4bd936` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x4bd936` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 277 | `0x4bd936` | **CAST** | `(unique, 0x1000046a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 278 | `0x4bd936` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4bd93a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x4bd93d` | **CBRANCH** | `` | `(ram, 0x4bdb5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x4bd944` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 282 | `0x4bd944` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4bd944` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4bd944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4bd944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x4bd94c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x4bd94e` | **CBRANCH** | `` | `(ram, 0x4bd955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4bd950` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x4bd955` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x4bd95d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x602350, 8)` | Direct function call |
| 291 | `0x4bd95d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4bd95d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4bd95d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4bd95d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x4bd964` | **SUBPIECE** | `(stack, 0x5, 3)` | `(unique, 0x100003d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 296 | `0x4bd964` | **PIECE** | `(unique, 0x10000476, 4)` | `(stack, 0x5, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 297 | `0x4bd964` | **INT_RIGHT** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000472, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x4bd964` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 299 | `0x4bd964` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4bd968` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 301 | `0x4bd968` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4bd968` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4bd968` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4bd968` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x4bd974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x4bd976` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x4bd97e` | **CBRANCH** | `` | `(ram, 0x4bdb18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x4bd984` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x100003dc, 4), (const, 0x31, 4)` | Integer addition |
| 309 | `0x4bd984` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x4bd984` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 311 | `0x4bd984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x4bd997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6541b0, 8), (register, 0x18, 4), (register, 0x18,...` | Direct function call |
| 313 | `0x4bd997` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4bd997` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4bd997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4bd997` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x4bd99c` | **BRANCH** | `` | `(ram, 0x4bdb1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x4bd9a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4bd9a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4bd9a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4bd9a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x4bd9a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 323 | `0x4bd9a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4bd9a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4bd9a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4bd9a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x4bd9a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x4bd9aa` | **CBRANCH** | `` | `(ram, 0x4bdad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x4bd9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x4bd9b2` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 331 | `0x4bd9b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x4bd9b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4bd9b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000261, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 334 | `0x4bd9b8` | **INT_AND** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x4bd9bb` | **CBRANCH** | `` | `(ram, 0x4bdad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x4bd9c1` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 337 | `0x4bd9c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x4bd9c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x4bd9c7` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 340 | `0x4bd9c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x4bd9c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x4bd9ca` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 343 | `0x4bd9d5` | **CBRANCH** | `` | `(ram, 0x4bdaad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4bd9db` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 345 | `0x4bd9db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x4bd9db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x4bd9e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x4bd9e3` | **CBRANCH** | `` | `(ram, 0x4bdaad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x4bd9ed` | **CALL** | `` | `(ram, 0x60a040, 8), (const, 0x0, 4)` | Direct function call |
| 350 | `0x4bd9ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4bd9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4bd9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4bd9ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x4bd9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x4bda19` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000039c, 4), (unique, 0x1...` | Direct function call |
| 356 | `0x4bda19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4bda19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4bda19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4bda19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4bda19` | **COPY** | `(unique, 0x1000039c, 4)` | `(const, 0x85ba3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x4bda1e` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 362 | `0x4bda1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x4bda1e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 364 | `0x4bda1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x4bda25` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 366 | `0x4bda28` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 367 | `0x4bda28` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 368 | `0x4bda28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 369 | `0x4bda28` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x4bda2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x4bda31` | **CBRANCH** | `` | `(ram, 0x4bda80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x4bda36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df200, 8), (unique, 0x17200, 4)` | Direct function call |
| 373 | `0x4bda36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4bda36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4bda36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4bda36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x4bda3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x4bda3e` | **CBRANCH** | `` | `(ram, 0x4bda80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x4bda40` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 380 | `0x4bda40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 381 | `0x4bda40` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 382 | `0x4bda40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x4bda47` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 384 | `0x4bda4a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 385 | `0x4bda4a` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 386 | `0x4bda4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 387 | `0x4bda4a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x4bda54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df200, 8), (unique, 0x17200, 4)` | Direct function call |
| 389 | `0x4bda54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4bda54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4bda54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4bda54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x4bda59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x4bda5c` | **CBRANCH** | `` | `(ram, 0x4bda80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x4bda5e` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 396 | `0x4bda5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 397 | `0x4bda5e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 398 | `0x4bda5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4bda65` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 400 | `0x4bda68` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 401 | `0x4bda68` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 402 | `0x4bda68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 403 | `0x4bda68` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x4bda72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df200, 8), (unique, 0x17200, 4)` | Direct function call |
| 405 | `0x4bda72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4bda72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4bda72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4bda72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x4bda77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x4bda7a` | **CBRANCH** | `` | `(ram, 0x4bdb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x4bda80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4bda80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4bda80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4bda80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x4bda82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 416 | `0x4bda82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4bda82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4bda82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4bda82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x4bda8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x4bda90` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x4bda98` | **CBRANCH** | `` | `(ram, 0x4bdaa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x4bda9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x690b80, 8)` | Direct function call |
| 424 | `0x4bda9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4bda9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4bda9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4bda9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x4bdaa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 429 | `0x4bdaa1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4bdaa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x4bdaa4` | **BRANCH** | `` | `(ram, 0x4bdb1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 432 | `0x4bdaa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 433 | `0x4bdaa8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4bdaa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x4bdaab` | **BRANCH** | `` | `(ram, 0x4bdb1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x4bdad2` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100003a0, 4), (unique, 0x1...` | Direct function call |
| 437 | `0x4bdad2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4bdad2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4bdad2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4bdad2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4bdad2` | **COPY** | `(unique, 0x100003a0, 4)` | `(const, 0x85ba3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x4bdad7` | **BRANCH** | `` | `(ram, 0x4bdb25, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x4bdae5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000107, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 444 | `0x4bdae8` | **CBRANCH** | `` | `(ram, 0x4bdb25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x4bdaec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 446 | `0x4bdaec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4bdaec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4bdaec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4bdaec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x4bdaf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x4bdafa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x4bdb02` | **CBRANCH** | `` | `(ram, 0x4bdb18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x4bdb04` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x10000482, 4), (const, 0x10, 4)` | Integer addition |
| 454 | `0x4bdb04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x4bdb04` | **CAST** | `(unique, 0x10000482, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 456 | `0x4bdb04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x4bdb11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6539a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 458 | `0x4bdb11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4bdb11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4bdb11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4bdb11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x4bdb16` | **BRANCH** | `` | `(ram, 0x4bdb1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x4bdb18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x4bdb18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4bdb18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4bdb18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x4bdb1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 468 | `0x4bdb1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4bdb1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4bdb1a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4bdb1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4bdb1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4bdb1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x4bdb1d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 475 | `0x4bdb1d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4bdb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4bdb1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x4bdb25` | **LOAD** | `(unique, 0x100004ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x4bdb25` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4bdb25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4bdb25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4bdb25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4bdb25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 484 | `0x4bdb25` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x4bdb28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 486 | `0x4bdb2a` | **CBRANCH** | `` | `(ram, 0x4bdb5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x4bdb2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 488 | `0x4bdb2e` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 489 | `0x4bdb2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x4bdb2e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 491 | `0x4bdb2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4bdb2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4bdb2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4bdb2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4bdb2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x4bdb31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 497 | `0x4bdb36` | **CBRANCH** | `` | `(ram, 0x4bdb5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x4bdb38` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 499 | `0x4bdb38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 500 | `0x4bdb38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x4bdb3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x4bdb40` | **CBRANCH** | `` | `(ram, 0x4bdb5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x4bdb44` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 504 | `0x4bdb44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4bdb44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4bdb44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4bdb44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x4bdb49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x4bdb4b` | **CBRANCH** | `` | `(ram, 0x4bdb5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x4bdb57` | **CALL** | `` | `(ram, 0x421050, 8), (const, 0x2, 4)` | Direct function call |
| 511 | `0x4bdb57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4bdb57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4bdb57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4bdb57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x4bdb5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x4bdb64` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x4bdb6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 518 | `0x4bdb6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 519 | `0x4bdb6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 520 | `0x4bdb6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 521 | `0x4bdb6e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 522 | `0x4bdb6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |