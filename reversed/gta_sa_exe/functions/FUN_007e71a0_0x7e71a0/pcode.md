# P-code Listing: `FUN_007e71a0`

> **Function:** `FUN_007e71a0` | **Entry:** `0x7e71a0` | **Total ops:** 549

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007decf0` | `0x7decf0` | — | [method.md](../FUN_007decf0_0x7decf0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007e1410` | `0x7e1410` | — | [method.md](../FUN_007e1410_0x7e1410/method.md) | No |
| `FUN_007e11e0` | `0x7e11e0` | — | [method.md](../FUN_007e11e0_0x7e11e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| char * | char | — |
| undefined1 | undefined1 | — |
| int | int | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e71a0` | **COPY** | `(unique, 0x1000024a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e71ab` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 2 | `0x7e71ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7e71ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7e71b1` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 5 | `0x7e71b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7e71b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7e71b7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x7e71ba` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 9 | `0x7e71ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 10 | `0x7e71ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7e71c0` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 12 | `0x7e71c2` | **CBRANCH** | `` | `(ram, 0x7e7528, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7e71c8` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 14 | `0x7e71c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7e71c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e71ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7e71d0` | **CBRANCH** | `` | `(ram, 0x7e7298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7e71d6` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 19 | `0x7e71d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7e71d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7e71dc` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 22 | `0x7e71dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x7e71dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7e71e2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7e71e3` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 26 | `0x7e71e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7e71e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7e71f2` | **CALL** | `` | `(ram, 0x7decf0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 29 | `0x7e71f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7e71f2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x7e71fa` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x1000024a, 4), (const, 0x124, 4)` | Integer addition |
| 39 | `0x7e71fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7e71fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7e7200` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 42 | `0x7e7204` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000024a, 4), (const, 0x124, 4)` | Integer addition |
| 43 | `0x7e7204` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 44 | `0x7e7204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e720a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x6, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x7e720d` | **CBRANCH** | `` | `(ram, 0x7e7298, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7e7213` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000024a, 4), (const, 0xc8, 4)` | Integer addition |
| 48 | `0x7e7213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x7e7213` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7e721b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7e721b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7e721b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7e721b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x7e7224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7e7224` | **PTRSUB** | `(unique, 0x10000206, 4)` | `(const, 0x0, 4), (const, 0x88318c, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e7224` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7e722a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x7e722a` | **PTRSUB** | `(unique, 0x1000020a, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e722a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7e7230` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x7e7232` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x7e7232` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 63 | `0x7e7238` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000027a, 4)` | Unsigned integer division |
| 64 | `0x7e7238` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 65 | `0x7e7238` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7e723c` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000024a, 4), (const, 0x129, 4)` | Integer addition |
| 67 | `0x7e723c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x7e723c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7e723c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7e7242` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 71 | `0x7e7245` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 72 | `0x7e7248` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x1000024a, 4), (const, 0xe0, 4)` | Integer addition |
| 73 | `0x7e7248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x7e7248` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7e724e` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x1000024a, 4), (const, 0x70, 4)` | Integer addition |
| 76 | `0x7e724e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7e724e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7e7251` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 79 | `0x7e7254` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x7e7255` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 81 | `0x7e7255` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x7e7257` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x1000024a, 4), (const, 0xdc, 4)` | Integer addition |
| 83 | `0x7e7257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 84 | `0x7e7257` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e725d` | **CBRANCH** | `` | `(ram, 0x7e728f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7e725f` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000024a, 4), (const, 0xcc, 4)` | Integer addition |
| 87 | `0x7e725f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x7e725f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e7265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7e7265` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0x8831c4, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e7265` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7e726b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x7e726b` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(const, 0x0, 4), (const, 0x8831e0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x7e726b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7e7271` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 96 | `0x7e7275` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 97 | `0x7e7275` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 98 | `0x7e7279` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000296, 4)` | Unsigned integer division |
| 99 | `0x7e7279` | **CAST** | `(unique, 0x10000292, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 100 | `0x7e7279` | **CAST** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7e727b` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x1000024a, 4), (const, 0xd0, 4)` | Integer addition |
| 102 | `0x7e727b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x7e727b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7e7281` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x1000024a, 4), (const, 0xe0, 4)` | Integer addition |
| 105 | `0x7e7281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x7e7281` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7e7287` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x7e7289` | **CBRANCH** | `` | `(ram, 0x7e71fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7e728f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 110 | `0x7e7292` | **CBRANCH** | `` | `(ram, 0x7e7528, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7e7298` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 112 | `0x7e7298` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7e7298` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 114 | `0x7e7298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7e7298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7e7298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7e729c` | **CBRANCH** | `` | `(ram, 0x7e74f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7e72a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x7e72a6` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x1000024a, 4), (const, 0x84, 4)` | Integer addition |
| 128 | `0x7e72a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 129 | `0x7e72a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7e72b0` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x1000024a, 4), (const, 0x80, 4)` | Integer addition |
| 131 | `0x7e72b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x7600, 4)` | Store value to memory address |
| 132 | `0x7e72b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7e72b6` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x1000024a, 4), (const, 0x74, 4)` | Integer addition |
| 134 | `0x7e72b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7e72b9` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 136 | `0x7e72b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7e72b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7e72b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7e72bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x7e72be` | **CBRANCH** | `` | `(ram, 0x7e7463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7e72c4` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 150 | `0x7e72c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x7e72c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7e72ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x7e72cc` | **CBRANCH** | `` | `(ram, 0x7e741e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x7e72d2` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x1000024a, 4), (const, 0x11c, 4)` | Integer addition |
| 155 | `0x7e72d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7e72d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7e72d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x7e72db` | **COPY** | `(unique, 0x100000a9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7e72e0` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 168 | `0x7e72e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x7e72e2` | **CBRANCH** | `` | `(ram, 0x7e72f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7e72e4` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 171 | `0x7e72e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7e72e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7e72e7` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 174 | `0x7e72ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x7e72f3` | **CBRANCH** | `` | `(ram, 0x7e7301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7e72f7` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 177 | `0x7e72f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7e72f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7e72fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000091, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x7e72fa` | **INT_AND** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 181 | `0x7e72fd` | **CBRANCH** | `` | `(ram, 0x7e7301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7e72ff` | **COPY** | `(unique, 0x100000a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7e7301` | **MULTIEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x100000a9, 1), (unique, 0x100000a8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7e7301` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x7e7309` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x1000024a, 4), (unique, 0x7...` | Direct function call |
| 186 | `0x7e7309` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7e7309` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x7e7313` | **CBRANCH** | `` | `(ram, 0x7e7392, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7e7315` | **PIECE** | `(unique, 0x100001a5, 2)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 197 | `0x7e7315` | **PIECE** | `(unique, 0x100001a7, 3)` | `(stack, 0xfffffffffffffff2, 1), (unique, 0x100001a5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 198 | `0x7e7319` | **PIECE** | `(unique, 0x100001ae, 2)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 199 | `0x7e7319` | **PIECE** | `(unique, 0x100001b0, 3)` | `(stack, 0xfffffffffffffff3, 1), (unique, 0x100001ae, 2)` | Concatenate two values into a larger one |
| 200 | `0x7e7319` | **INT_ZEXT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001b0, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 201 | `0x7e731d` | **PIECE** | `(unique, 0x100001b7, 2)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 202 | `0x7e731d` | **INT_ZEXT** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001b7, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 203 | `0x7e7321` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001fe, 4), (const, 0xff, 4)` | Bitwise AND |
| 204 | `0x7e7321` | **INT_ZEXT** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001a7, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 205 | `0x7e7327` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x7e732a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001aa, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x7e7330` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001b3, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x7e7335` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 209 | `0x7e7337` | **INT_ZEXT** | `(unique, 0x100001bc, 4)` | `(stack, 0xfffffffffffffff3, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 210 | `0x7e733b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 211 | `0x7e733e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 212 | `0x7e7346` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 213 | `0x7e7349` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100001bc, 4)` | Integer addition |
| | | | | | |
| 214 | `0x7e734b` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x1000024a, 4), (const, 0x110, 4)` | Integer addition |
| 215 | `0x7e734b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 216 | `0x7e734b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7e7353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x7e735a` | **CBRANCH** | `` | `(ram, 0x7e7392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7e735c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x7e735f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 221 | `0x7e735f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x7e7361` | **CBRANCH** | `` | `(ram, 0x7e736b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7e7363` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 224 | `0x7e7363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7e7363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7e7366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x7e7366` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x7e7369` | **CBRANCH** | `` | `(ram, 0x7e7377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x7e736b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x7e736d` | **CBRANCH** | `` | `(ram, 0x7e7384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7e736f` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 232 | `0x7e736f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7e736f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7e7372` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x7e7372` | **INT_AND** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 236 | `0x7e7375` | **CBRANCH** | `` | `(ram, 0x7e7384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7e737d` | **CALL** | `` | `(ram, 0x7d3620, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 238 | `0x7e737d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7e737d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7e737d` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x7e7382` | **BRANCH** | `` | `(ram, 0x7e738f, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x7e738a` | **CALL** | `` | `(ram, 0x7d3550, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 250 | `0x7e738a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7e738a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7e738a` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7e7392` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7e7392` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x7e739a` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x1000024a, 4), (unique, 0x7...` | Direct function call |
| 271 | `0x7e739a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7e739a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x7e739f` | **PIECE** | `(unique, 0x100001c9, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 281 | `0x7e739f` | **PIECE** | `(unique, 0x100001cb, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100001c9, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 282 | `0x7e73a3` | **PIECE** | `(unique, 0x100001d2, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 283 | `0x7e73a3` | **PIECE** | `(unique, 0x100001d4, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x100001d2, 2)` | Concatenate two values into a larger one |
| 284 | `0x7e73a3` | **INT_ZEXT** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001d4, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 285 | `0x7e73a7` | **PIECE** | `(unique, 0x100001db, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 286 | `0x7e73a7` | **INT_ZEXT** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001db, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 287 | `0x7e73ab` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000202, 4), (const, 0xff, 4)` | Bitwise AND |
| 288 | `0x7e73ab` | **INT_ZEXT** | `(unique, 0x10000202, 4)` | `(unique, 0x100001cb, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 289 | `0x7e73b1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x7e73b4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001ce, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x7e73ba` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001d7, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 292 | `0x7e73bf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 293 | `0x7e73c1` | **INT_ZEXT** | `(unique, 0x100001e0, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 294 | `0x7e73c5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 295 | `0x7e73c8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 296 | `0x7e73d0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 297 | `0x7e73d3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100001e0, 4)` | Integer addition |
| | | | | | |
| 298 | `0x7e73d6` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 299 | `0x7e73d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 300 | `0x7e73d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x7e73dc` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x1000024a, 4)` | Direct function call |
| 302 | `0x7e73dc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7e73dc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x7e73e5` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x1000024a, 4), (unique, 0x6...` | Direct function call |
| 312 | `0x7e73e5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7e73e5` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x7e73ee` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000024a, 4), (unique, 0x6...` | Direct function call |
| 322 | `0x7e73ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7e73ee` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x7e73f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 332 | `0x7e73f3` | **CAST** | `(unique, 0x100002d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7e73fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x7e7400` | **CBRANCH** | `` | `(ram, 0x7e7410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7e7408` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 336 | `0x7e7408` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7e7408` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7e7408` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0x8dfa1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x7e7410` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 347 | `0x7e7410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 348 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7e7410` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7e7416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x7e7418` | **CBRANCH** | `` | `(ram, 0x7e72d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x7e741e` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x1000024a, 4), (const, 0xb0, 4)` | Integer addition |
| 361 | `0x7e741e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7e741e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7e741e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x7e7424` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 373 | `0x7e7424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 374 | `0x7e7424` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7e742a` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(unique, 0x1000024a, 4), (const, 0xac, 4)` | Integer addition |
| 376 | `0x7e742a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x7e742a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7e7432` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 379 | `0x7e7432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 380 | `0x7e7432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x7e7435` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 382 | `0x7e7437` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 383 | `0x7e7437` | **CBRANCH** | `` | `(ram, 0x7e743c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7e7439` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 385 | `0x7e7439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 386 | `0x7e7439` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7e743c` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 388 | `0x7e743c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x7e743c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7e7442` | **CALL** | `` | `(ram, 0x7da850, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 391 | `0x7e7442` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7e7442` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x7e744a` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 401 | `0x7e744a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7e744a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x7e744f` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 411 | `0x7e744f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x7e744f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7e7452` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 414 | `0x7e7452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x7e7452` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7e745b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 417 | `0x7e745d` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 418 | `0x7e745d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 419 | `0x7e745d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7e7463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x7e7466` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1410, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 430 | `0x7e7466` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7e7466` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x7e746e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 440 | `0x7e7471` | **CBRANCH** | `` | `(ram, 0x7e74b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7e7473` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x7e7475` | **CBRANCH** | `` | `(ram, 0x7e7490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x7e7477` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x1000024a, 4), (const, 0x8c, 4)` | Integer addition |
| 444 | `0x7e7477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 445 | `0x7e7477` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7e747d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x7e747f` | **CBRANCH** | `` | `(ram, 0x7e7486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x7e7481` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e0e2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x7e7486` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x7e7488` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024a, 4), (register, 0...` | Direct function call |
| 451 | `0x7e7488` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7e7488` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x7e7490` | **INT_ADD** | `(unique, 0x10000306, 4)` | `(unique, 0x1000024a, 4), (const, 0x84, 4)` | Integer addition |
| 461 | `0x7e7490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7e7490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7e7490` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x7e7496` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 473 | `0x7e7498` | **CBRANCH** | `` | `(ram, 0x7e72b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x7e74a4` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 475 | `0x7e74a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7e74a4` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7e74a4` | **PTRSUB** | `(unique, 0x10000216, 4)` | `(const, 0x0, 4), (const, 0x8df9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x7e74ac` | **BRANCH** | `` | `(ram, 0x7e72b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 486 | `0x7e74b1` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x1000024a, 4), (const, 0x84, 4)` | Integer addition |
| 487 | `0x7e74b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x7e74b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x7e74b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x7e74b9` | **CBRANCH** | `` | `(ram, 0x7e74cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x7e74bb` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 492 | `0x7e74bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7e74bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x7e74be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x7e74c0` | **CBRANCH** | `` | `(ram, 0x7e74cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x7e74c2` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 497 | `0x7e74c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x7e74c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x7e74c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 500 | `0x7e74ca` | **CBRANCH** | `` | `(ram, 0x7e74da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x7e74d2` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 502 | `0x7e74d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7e74d2` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(const, 0x0, 4), (const, 0x8df9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 504 | `0x7e74da` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x1000024a, 4), (const, 0x68, 4)` | Integer addition |
| 505 | `0x7e74da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x7e74da` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7e74da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7e74dd` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 509 | `0x7e74dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x7e74dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x7e74e0` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 512 | `0x7e74e3` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 513 | `0x7e74e5` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x1000024a, 4), (const, 0x68, 4)` | Integer addition |
| 514 | `0x7e74e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 515 | `0x7e74e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7e74e8` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x1000024a, 4), (const, 0x6c, 4)` | Integer addition |
| 517 | `0x7e74e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 518 | `0x7e74e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7e74eb` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x1000024a, 4), (const, 0x84, 4)` | Integer addition |
| 520 | `0x7e74eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x7e74eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x7e74f5` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x1000024a, 4), (const, 0x10c, 4)` | Integer addition |
| 523 | `0x7e74f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x7e74f5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7e74f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x7e74fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 527 | `0x7e74fd` | **CBRANCH** | `` | `(ram, 0x7e7506, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x7e74ff` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000024a, 4), (const, 0x78, 4)` | Integer addition |
| 529 | `0x7e74ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x7e74ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x7e7502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 532 | `0x7e7504` | **CBRANCH** | `` | `(ram, 0x7e7514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x7e750c` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x1000024a, 4), (unique, 0x1...` | Direct function call |
| 534 | `0x7e750c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7e750c` | **PTRSUB** | `(unique, 0x1000022a, 4)` | `(const, 0x0, 4), (const, 0x8e0e14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 536 | `0x7e7514` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4), (const, 0x74, 4)` | Integer addition |
| 537 | `0x7e7514` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x7e7518` | **CALL** | `` | `(ram, 0x7e11e0, 8), (unique, 0x6600, 4)` | Direct function call |
| 539 | `0x7e7518` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x7e751d` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(unique, 0x1000024a, 4), (const, 0x68, 4)` | Integer addition |
| 541 | `0x7e751d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x7e751d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x7e7523` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 544 | `0x7e7525` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x1000024a, 4), (const, 0x68, 4)` | Integer addition |
| 545 | `0x7e7525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 546 | `0x7e7525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x7e752f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 548 | `0x7e752f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |