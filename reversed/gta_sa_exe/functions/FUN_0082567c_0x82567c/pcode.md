# P-code Listing: `FUN_0082567c`

> **Function:** `FUN_0082567c` | **Entry:** `0x82567c` | **Total ops:** 516

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825550` | `0x825550` | — | [method.md](../FUN_00825550_0x825550/method.md) | No |
| `_strcmp` | `0x8263c0` | — | [method.md](../strcmp_0x8263c0/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `FUN_00830fb8` | `0x830fb8` | — | [method.md](../FUN_00830fb8_0x830fb8/method.md) | No |
| `_memcmp` | `0x830f00` | — | [method.md](../memcmp_0x830f00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| UINT * | UINT | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| void * | void | — |
| ushort[4] | ushort[4 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82568c` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x825693` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x825697` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x82569b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x8256a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825550, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 5 | `0x8256a2` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8256a2` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x8256a2` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8256a2` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x8256a2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x8256a2` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8256a2` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8256a2` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8256a2` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x8256a2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8256a2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x8256a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x8256a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x8256a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x8256aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x8256ac` | **CBRANCH** | `` | `(ram, 0x82588a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x8256ac` | **COPY** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x8256b7` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 23 | `0x8256ba` | **LOAD** | `(unique, 0x10000259, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x8256ba` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x8256ba` | **INT_MULT** | `(unique, 0x100001b9, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 26 | `0x8256ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4), (unique, 0x100001b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 27 | `0x8256ba` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x8256c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x8256c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8263c0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 30 | `0x8256c4` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8256c4` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8256c4` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8256c4` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x8256c4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8256c4` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8256c4` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8256c4` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8256c4` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8256c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x8256c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x8256c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8256c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8256c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x8256c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x8256cd` | **CBRANCH** | `` | `(ram, 0x825882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8256d3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x8256d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x6600, 4)` | Direct function call |
| 48 | `0x8256d7` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8256d7` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x8256d7` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8256d7` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8256d7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8256d7` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8256d7` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8256d7` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8256d7` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8256d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8256d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8256d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8256d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8256d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x8256dc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x8256de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 64 | `0x8256de` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8256de` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8256de` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8256de` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8256de` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x8256de` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8256de` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x8256de` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x8256de` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8256de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8256de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x8256de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x8256de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x8256de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x8256e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x8256ea` | **CBRANCH** | `` | `(ram, 0x8256f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x8256f3` | **LOAD** | `(unique, 0x1000025d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x8256f3` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x8256f3` | **INT_MULT** | `(unique, 0x100001c9, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 83 | `0x8256f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4), (unique, 0x100001c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 84 | `0x8256f3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x8256fc` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc9af28, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x8256fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x825703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x82570b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer multiplication |
| 89 | `0x82570b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 90 | `0x82570b` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xc9af4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x825718` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x82571c` | **CALL** | `` | `(ram, 0x8266f0, 8), (unique, 0x6600, 4), (unique, 0x6f00,...` | Direct function call |
| 93 | `0x82571c` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x82571c` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82571c` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x82571c` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x82571c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x82571c` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x82571c` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x82571c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x82571c` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x82571c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x82571c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x82571c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x82571c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x82571c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x82571c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x82571c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x82571c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6f00, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x82571c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x825726` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x825729` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x825730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826590, 8), (stack, 0xffffffffffffffe8, 4), (uniq...` | Direct function call |
| 114 | `0x825730` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x825730` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x825730` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x825730` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x825730` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x825730` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x825730` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x825730` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x825730` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x825730` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x825730` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x825730` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x825730` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x825735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 134 | `0x825735` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x825735` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x825735` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x825735` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x825735` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x825735` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x825735` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x825735` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x825735` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x825735` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x825735` | **INT_MULT** | `(unique, 0x100001dd, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 145 | `0x825735` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4), (unique, 0x100001dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x82573b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x82573f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 148 | `0x82573f` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x82573f` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x82573f` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x82573f` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x82573f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x82573f` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x82573f` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x82573f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x82573f` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x825743` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x82574a` | **CALL** | `` | `(ram, 0x8266f0, 8), (stack, 0xfffffffffffffff4, 4), (uniq...` | Direct function call |
| 159 | `0x82574a` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x82574a` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x82574a` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x82574a` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x82574a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x82574a` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x82574a` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x82574a` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x82574a` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x82574a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x82574a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x82574a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x82574a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x82574a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x82574a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x82574a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x82574a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x82574a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x825752` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x825755` | **CBRANCH** | `` | `(ram, 0x825835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 179 | `0x825755` | **COPY** | `(unique, 0x10000239, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x825764` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x825768` | **COPY** | `(ram, 0xc9af40, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x825772` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x8e2f3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x825775` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e2f18, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x825775` | **COPY** | `(unique, 0x10000229, 4)` | `(ram, 0x8e2f38, 4)` | Direct copy/assignment of a value |
| 185 | `0x825775` | **COPY** | `(unique, 0x10000249, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x82577a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x82577a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000229, 4), (unique, 0x1000022d, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x82577a` | **MULTIEQUAL** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (ram, 0x8e2f18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x82577a` | **MULTIEQUAL** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (ram, 0x8e2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x82577a` | **MULTIEQUAL** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x82577a` | **MULTIEQUAL** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x82577a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x82577a` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x82577a` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82577a` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x82577a` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x82577a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x82577a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x82577a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x82577d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 201 | `0x82577d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x82577f` | **CBRANCH** | `` | `(ram, 0x8257a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x825781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x825783` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x825786` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 206 | `0x825786` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x825786` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x825786` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x825786` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x825786` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x825786` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x825786` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x825786` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x825786` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x82578e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x82578e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x825791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 218 | `0x825791` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x825791` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x825791` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x825791` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x825791` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x825791` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x825791` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x825791` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x825791` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x825791` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x825797` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x8257a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000026d, 4), (const, 0x8e2f40, 4)` | Signed integer less-than (<) |
| 230 | `0x8257a2` | **CBRANCH** | `` | `(ram, 0x82577a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 231 | `0x8257a2` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 232 | `0x8257a2` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 233 | `0x8257a2` | **CAST** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x8257a9` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0x8e2f18, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x8257a9` | **INT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000261, 4), (const, 0x2, 4)` | Integer multiplication |
| 236 | `0x8257a9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000181, 4), (unique, 0x100001f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 237 | `0x8257a9` | **CAST** | `(unique, 0x10000261, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x8257b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x8257b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x8257b8` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0x8e2f1c, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x8257b8` | **INT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000265, 4), (const, 0x2, 4)` | Integer multiplication |
| 242 | `0x8257b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4), (unique, 0x100001fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 243 | `0x8257b8` | **CAST** | `(unique, 0x10000265, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x8257c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 245 | `0x8257c1` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(unique, 0x17200, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x8257c1` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(unique, 0x17200, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x8257c1` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x8257c1` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x8257c1` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x8257c1` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x8257c1` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x8257c1` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x8257c1` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x8257c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 255 | `0x8257c6` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x8257c6` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x8257c6` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x8257c6` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x8257c6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x8257c6` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x8257c6` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x8257c6` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x8257c6` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x8257c6` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0x8e2f1c, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x8257c6` | **INT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000269, 4), (const, 0x2, 4)` | Integer multiplication |
| 266 | `0x8257c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000205, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 267 | `0x8257c6` | **COPY** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 268 | `0x8257c6` | **CAST** | `(unique, 0x10000269, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x8257c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 270 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (ram, 0x8e2f18, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (ram, 0x8e2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x8257c9` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x8257c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x8257c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000251, 4), (unique, 0x1000024d, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x8257c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x8257cd` | **CBRANCH** | `` | `(ram, 0x82582b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x8257cd` | **COPY** | `(unique, 0x10000235, 4)` | `(ram, 0x8e2f1c, 4)` | Direct copy/assignment of a value |
| 284 | `0x8257cd` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x10000235, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x8257d7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x8257ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830fb8, 8), (const, 0x1, 4), (unique, 0x10000179,...` | Direct function call |
| 287 | `0x8257ea` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x8257ea` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x8257ea` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x8257ea` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x8257ea` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x8257ea` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x8257ea` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x8257ea` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x8257ea` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x8257ea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x8257ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x8257ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x8257ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x8257ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x8257ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x8257ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x8257ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x8257ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x8257ea` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0x888188, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x8257f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x8257f4` | **CBRANCH** | `` | `(ram, 0x825816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x8257fb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x825807` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830f00, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 310 | `0x825807` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x825807` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x825807` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x825807` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x825807` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x825807` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x825807` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x825807` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x825807` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x825807` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x825807` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x825807` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x825807` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x825807` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x825807` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x825807` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x825807` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x825807` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x825807` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0x888088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x82580f` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x825811` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 331 | `0x825814` | **BRANCH** | `` | `(ram, 0x825818, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x825816` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x825818` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x825818` | **MULTIEQUAL** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x825818` | **MULTIEQUAL** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x825818` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x825818` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x825818` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x825818` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x825818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x825818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x825818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x825818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x825818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x825818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x825818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x825818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x825818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x825823` | **COPY** | `(ram, 0x8e2f18, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x825829` | **BRANCH** | `` | `(ram, 0x825830, 1)` | Unconditional jump to target address |
| 351 | `0x825829` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 352 | `0x825829` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000231, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x825835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 354 | `0x825835` | **MULTIEQUAL** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (ram, 0x8e2f18, 4), (ram, 0x8e2f18, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x825835` | **MULTIEQUAL** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (register, 0x0, 4), (ram, 0x8e2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x825835` | **MULTIEQUAL** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x825835` | **MULTIEQUAL** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x825835` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x825835` | **MULTIEQUAL** | `(unique, 0x10000245, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x825835` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x825835` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x825835` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x825835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x825835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x825835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x825835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x825835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x825835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x825835` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x825835` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x825835` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x825835` | **COPY** | `(ram, 0x8e37c0, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x825838` | **CBRANCH** | `` | `(ram, 0x825842, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x82583d` | **COPY** | `(ram, 0xc9af44, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x825842` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x825842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000271, 4)` | Load value from memory address |
| 377 | `0x825842` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 378 | `0x825842` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x825842` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x825842` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x825842` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x825842` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x825842` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x825842` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x825842` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x825842` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x825842` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x825842` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x825842` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x825842` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x825842` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x825842` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x825842` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x825842` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x825842` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x825842` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0x8e3058, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x825842` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x825848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x82584a` | **CBRANCH** | `` | `(ram, 0x825870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x825852` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 401 | `0x825852` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x825852` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x825852` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x825852` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x825852` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x825852` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x825852` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x825852` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x825852` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x825852` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x825852` | **INT_MULT** | `(unique, 0x10000215, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 412 | `0x825852` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000215, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x825858` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 414 | `0x825858` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 415 | `0x825858` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x825858` | **COPY** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4)` | Direct copy/assignment of a value |
| 417 | `0x825858` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x825858` | **COPY** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4)` | Direct copy/assignment of a value |
| 419 | `0x825858` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x825858` | **COPY** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4)` | Direct copy/assignment of a value |
| 421 | `0x825858` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x825858` | **COPY** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4)` | Direct copy/assignment of a value |
| 423 | `0x825858` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x825858` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 425 | `0x825858` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x825858` | **COPY** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| 427 | `0x825858` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x825858` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 429 | `0x825858` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x825858` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 431 | `0x825858` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x825858` | **COPY** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4)` | Direct copy/assignment of a value |
| 433 | `0x825858` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x825858` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x825858` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x825858` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x825858` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x825858` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x825858` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x825858` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x825870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000017d, 4)` | Integer inequality comparison (!=) |
| 442 | `0x825870` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0x8e2eb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 443 | `0x825877` | **CBRANCH** | `` | `(ram, 0x825882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x82587c` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 445 | `0x82587c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 446 | `0x82587c` | **INDIRECT** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x82587c` | **COPY** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4)` | Direct copy/assignment of a value |
| 448 | `0x82587c` | **INDIRECT** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x82587c` | **COPY** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4)` | Direct copy/assignment of a value |
| 450 | `0x82587c` | **INDIRECT** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x82587c` | **COPY** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4)` | Direct copy/assignment of a value |
| 452 | `0x82587c` | **INDIRECT** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x82587c` | **COPY** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4)` | Direct copy/assignment of a value |
| 454 | `0x82587c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x82587c` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 456 | `0x82587c` | **INDIRECT** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x82587c` | **COPY** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| 458 | `0x82587c` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x82587c` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 460 | `0x82587c` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x82587c` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 462 | `0x82587c` | **INDIRECT** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x82587c` | **COPY** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4)` | Direct copy/assignment of a value |
| 464 | `0x82587c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x82587c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x82587c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x82587c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x82587c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x82587c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x82587c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x82587c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x825882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x825882` | **MULTIEQUAL** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (ram, 0x8e2f18, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x825882` | **MULTIEQUAL** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (ram, 0x8e2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x825882` | **MULTIEQUAL** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x825882` | **MULTIEQUAL** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x825882` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x825882` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x825882` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x825882` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x825882` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x825882` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 483 | `0x825882` | **INT_MULT** | `(unique, 0x1000021d, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 484 | `0x825882` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4), (unique, 0x1000021d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x82588a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000171, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x82588a` | **MULTIEQUAL** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4), (ram, 0x8e2f18, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x82588a` | **MULTIEQUAL** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4), (ram, 0x8e2f1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x82588a` | **MULTIEQUAL** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4), (ram, 0x8e2f38, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x82588a` | **MULTIEQUAL** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4), (ram, 0x8e2f3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x82588a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x82588a` | **MULTIEQUAL** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4), (ram, 0x8e37c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x82588a` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x82588a` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x82588a` | **MULTIEQUAL** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4), (ram, 0xc9af44, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x82588a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x825899` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 497 | `0x825899` | **COPY** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4)` | Direct copy/assignment of a value |
| 498 | `0x825899` | **COPY** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4)` | Direct copy/assignment of a value |
| 499 | `0x825899` | **COPY** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4)` | Direct copy/assignment of a value |
| 500 | `0x825899` | **COPY** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4)` | Direct copy/assignment of a value |
| 501 | `0x825899` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 502 | `0x825899` | **COPY** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| 503 | `0x825899` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 504 | `0x825899` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 505 | `0x825899` | **COPY** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4)` | Direct copy/assignment of a value |
| 506 | `0x825899` | **COPY** | `(ram, 0x8e2f18, 4)` | `(ram, 0x8e2f18, 4)` | Direct copy/assignment of a value |
| 507 | `0x825899` | **COPY** | `(ram, 0x8e2f1c, 4)` | `(ram, 0x8e2f1c, 4)` | Direct copy/assignment of a value |
| 508 | `0x825899` | **COPY** | `(ram, 0x8e2f38, 4)` | `(ram, 0x8e2f38, 4)` | Direct copy/assignment of a value |
| 509 | `0x825899` | **COPY** | `(ram, 0x8e2f3c, 4)` | `(ram, 0x8e2f3c, 4)` | Direct copy/assignment of a value |
| 510 | `0x825899` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 511 | `0x825899` | **COPY** | `(ram, 0x8e37c0, 4)` | `(ram, 0x8e37c0, 4)` | Direct copy/assignment of a value |
| 512 | `0x825899` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 513 | `0x825899` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 514 | `0x825899` | **COPY** | `(ram, 0xc9af44, 4)` | `(ram, 0xc9af44, 4)` | Direct copy/assignment of a value |
| 515 | `0x825899` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |