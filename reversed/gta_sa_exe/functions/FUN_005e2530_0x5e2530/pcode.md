_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e2530`

> **Function:** `FUN_005e2530` | **Entry:** `0x5e2530` | **Total ops:** 3727

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0043e0c0` | `0x43e0c0` | — | [method.md](../FUN_0043e0c0_0x43e0c0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0055e770` | `0x55e770` | — | [method.md](../FUN_0055e770_0x55e770/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_0055e690` | `0x55e690` | — | [method.md](../FUN_0055e690_0x55e690/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004da030` | `0x4da030` | — | [method.md](../FUN_004da030_0x4da030/method.md) | No |
| `thunk_FUN_015637e0` | `0x40fc80` | — | [method.md](../thunk_FUN_015637e0_0x40fc80/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_00543490` | `0x543490` | — | [method.md](../FUN_00543490_0x543490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| byte | byte | — |
| undefined * | undefined | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e2530` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5e2532` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d946, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5e253d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5e253d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e253d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e253d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e253d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e253d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5e2552` | **FLOAT_MULT** | `(unique, 0x100008ea, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x5e255b` | **INT_ADD** | `(unique, 0x10000b10, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x5e255b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5e255b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5e255b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5e255f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x5e255f` | **PTRSUB** | `(unique, 0x10000a1b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e255f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a1b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5e256a` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5e2572` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5e257a` | **INT_ADD** | `(unique, 0x10000b14, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x5e257a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5e257a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e257d` | **INT_ADD** | `(unique, 0x10000b18, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 22 | `0x5e257d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5e257d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e2583` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 25 | `0x5e2583` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000acc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x5e2583` | **INT_RIGHT** | `(unique, 0x10000acc, 4)` | `(unique, 0x10000b1c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x5e2583` | **CAST** | `(unique, 0x10000b1c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e2586` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5e2586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b20, 4)` | Load value from memory address |
| 30 | `0x5e2586` | **CAST** | `(unique, 0x10000b20, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e2589` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5e2591` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5e2599` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5e25a1` | **COPY** | `(unique, 0x10000a0f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5e25a6` | **COPY** | `(unique, 0x10000a0b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5e25ab` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x3f70a3d7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5e25bb` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0xc47a4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5e25c3` | **CBRANCH** | `` | `(ram, 0x5e267e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5e25c3` | **COPY** | `(unique, 0x10000ae4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 40 | `0x5e25c3` | **COPY** | `(unique, 0x10000b04, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5e25c9` | **INT_ADD** | `(unique, 0x10000b24, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 42 | `0x5e25c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e25c9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x5e25c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x5e25c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e25cd` | **CBRANCH** | `` | `(ram, 0x5e2684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5e25cd` | **COPY** | `(unique, 0x10000b08, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5e25d3` | **INT_ADD** | `(unique, 0x10000b28, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 49 | `0x5e25d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x5e25d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5e25d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5e25db` | **CBRANCH** | `` | `(ram, 0x5e25e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5e25dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x5e25e0` | **CBRANCH** | `` | `(ram, 0x5e266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5e25e0` | **COPY** | `(unique, 0x10000afc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5e25e6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x5e25f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x5e25f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 59 | `0x5e25f3` | **PTRSUB** | `(unique, 0x10000a1f, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e25f3` | **INT_MULT** | `(unique, 0x10000a43, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 61 | `0x5e25f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1f, 4), (unique, 0x10000a43, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5e25fb` | **CBRANCH** | `` | `(ram, 0x5e266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5e25fb` | **COPY** | `(unique, 0x10000b00, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5e2603` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 65 | `0x5e2603` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5e2603` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5e2603` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5e2603` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5e2603` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5e2603` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5e2603` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000af8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5e2603` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e2603` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5e2603` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5e2603` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5e2603` | **COPY** | `(unique, 0x10000af8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5e2608` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x5e260a` | **CBRANCH** | `` | `(ram, 0x5e266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5e2612` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 102 | `0x5e2612` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e2612` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e2612` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e2612` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5e2612` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5e2612` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e2612` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5e2612` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5e2612` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5e2612` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5e2612` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5e2617` | **INT_ADD** | `(unique, 0x10000b2c, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 136 | `0x5e2617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5e2617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5e261a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x5e261c` | **CBRANCH** | `` | `(ram, 0x5e266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5e2624` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 141 | `0x5e2624` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5e2624` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5e2624` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5e2624` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5e2624` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5e2624` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5e2624` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5e2624` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5e2624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5e2624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e2624` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5e2629` | **INT_ADD** | `(unique, 0x10000b30, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 175 | `0x5e2629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5e2629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5e262c` | **INT_ADD** | `(unique, 0x10000b34, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 178 | `0x5e262c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x5e262c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5e262f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 181 | `0x5e2631` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x5e2631` | **INT_AND** | `(unique, 0x10000103, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x5e2634` | **CBRANCH** | `` | `(ram, 0x5e266b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5e2638` | **CALL** | `(unique, 0x10000b38, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 185 | `0x5e2638` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5e2638` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5e2638` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5e2638` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5e2638` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5e2638` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e2638` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5e2638` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5e2638` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5e2638` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5e2638` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5e2638` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b38, 10)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5e263d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 220 | `0x5e2641` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 221 | `0x5e2651` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x5e2651` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000b42, 4)` | P-code operation |
| 223 | `0x5e2651` | **PTRSUB** | `(unique, 0x10000a27, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e2651` | **INT_MULT** | `(unique, 0x10000a4b, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 225 | `0x5e2651` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a27, 4), (unique, 0x10000a4b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 226 | `0x5e2651` | **CAST** | `(unique, 0x10000b42, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5e2657` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x5e2657` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000b46, 4)` | P-code operation |
| 229 | `0x5e2657` | **PTRSUB** | `(unique, 0x10000a23, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e2657` | **INT_MULT** | `(unique, 0x10000a53, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 231 | `0x5e2657` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a23, 4), (unique, 0x10000a53, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 232 | `0x5e2657` | **CAST** | `(unique, 0x10000b46, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5e265d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 234 | `0x5e2661` | **CALLOTHER** | `(unique, 0x10000b4a, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 235 | `0x5e2661` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000b4a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5e2663` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 237 | `0x5e2666` | **CALL** | `` | `(ram, 0x43e0c0, 8), (unique, 0xa900, 4)` | Direct function call |
| 238 | `0x5e2666` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5e2666` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5e2666` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5e2666` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e2666` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5e2666` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5e2666` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0xa900, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e2666` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5e2666` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5e2666` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5e2666` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5e266b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000afc, 4), (unique, 0x10000b00, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5e266b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x5e2676` | **PTRSUB** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4), (const, 0x968e20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x5e267a` | **COPY** | `(unique, 0x10000ae8, 4)` | `(ram, 0x968e4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x5e267e` | **INT_ADD** | `(unique, 0x10000b54, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 305 | `0x5e267e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x5e267e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 307 | `0x5e267e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 308 | `0x5e267e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ae4, 4), (unique, 0x10000ae8, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5e267e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000b04, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5e267e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5e267e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x5e2682` | **CBRANCH** | `` | `(ram, 0x5e2691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x5e2684` | **INT_ADD** | `(unique, 0x10000b58, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 344 | `0x5e2684` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x5e2684` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 346 | `0x5e2684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 347 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5e2684` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000b08, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5e2684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5e2684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x5e2688` | **CBRANCH** | `` | `(ram, 0x5e2691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5e2691` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5e2691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5e2691` | **COPY** | `(unique, 0x10000ad4, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x5e2699` | **INT_ADD** | `(unique, 0x10000b5c, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 417 | `0x5e2699` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x5e2699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5e269c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 420 | `0x5e269f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x5e26a2` | **CBRANCH** | `` | `(ram, 0x5e26b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x5e26a4` | **INT_ADD** | `(unique, 0x10000b60, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 423 | `0x5e26a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x5e26a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 425 | `0x5e26a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x5e26ab` | **CBRANCH** | `` | `(ram, 0x5e26b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x5e26ad` | **COPY** | `(unique, 0x10000a0e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x5e26b2` | **INT_ADD** | `(unique, 0x10000b64, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 429 | `0x5e26b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x5e26b2` | **MULTIEQUAL** | `(unique, 0x10000a0d, 1)` | `(unique, 0x10000a0f, 1), (unique, 0x10000a0f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5e26b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5e26b5` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x19000, 4)` | Bitwise AND |
| 433 | `0x5e26b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 434 | `0x5e26bf` | **CBRANCH** | `` | `(ram, 0x5e27b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x5e26c5` | **INT_ADD** | `(unique, 0x10000b68, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 436 | `0x5e26c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x5e26c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x5e26cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x5e26cd` | **CBRANCH** | `` | `(ram, 0x5e27b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x5e26d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 441 | `0x5e26d6` | **CBRANCH** | `` | `(ram, 0x5e27b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x5e26dc` | **INT_ADD** | `(unique, 0x10000b7c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 443 | `0x5e26dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x5e26dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x5e26e1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 446 | `0x5e26e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000125, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 447 | `0x5e26e3` | **INT_AND** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 448 | `0x5e26e6` | **CBRANCH** | `` | `(ram, 0x5e26ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x5e26e8` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 450 | `0x5e26eb` | **INT_ADD** | `(unique, 0x10000b80, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 451 | `0x5e26eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 452 | `0x5e26eb` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5e26eb` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5e26eb` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5e26eb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5e26eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5e26eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5e26eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5e26eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x5e26ee` | **INT_ADD** | `(unique, 0x10000b84, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 461 | `0x5e26ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5e26ee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5e26ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x5e26f1` | **INT_ADD** | `(unique, 0x10000b88, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 471 | `0x5e26f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 472 | `0x5e26f1` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5e26f1` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5e26f1` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5e26f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5e26f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5e26f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5e26f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5e26f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x5e26f8` | **INT_ADD** | `(unique, 0x10000b8c, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 481 | `0x5e26f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x5e26f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x5e26fb` | **INT_ADD** | `(unique, 0x10000b90, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 484 | `0x5e26fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 485 | `0x5e26fb` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5e26fb` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5e26fb` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5e26fb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5e26fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5e26fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5e26fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5e26fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x5e2702` | **INT_ADD** | `(unique, 0x10000b94, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 494 | `0x5e2702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x5e2702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x5e2708` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 497 | `0x5e270a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 498 | `0x5e270a` | **INT_AND** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 499 | `0x5e270c` | **COPY** | `(unique, 0x10000a0c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x5e2711` | **CBRANCH** | `` | `(ram, 0x5e2720, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x5e2713` | **INT_ADD** | `(unique, 0x10000b98, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 502 | `0x5e2713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x5e2713` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x5e271a` | **INT_ADD** | `(unique, 0x10000b9c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 505 | `0x5e271a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x5e271a` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x100008ea, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 507 | `0x5e271a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x5e271d` | **INT_ADD** | `(unique, 0x10000ba0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 509 | `0x5e271d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 510 | `0x5e271d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5e271d` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5e271d` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5e271d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5e271d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5e271d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5e271d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5e271d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x5e2720` | **INT_ADD** | `(unique, 0x10000ba4, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8, 4)` | Integer addition |
| 519 | `0x5e2720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5e2720` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5e2720` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x5e2723` | **INT_ADD** | `(unique, 0x10000ba8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 529 | `0x5e2723` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x5e2723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x5e2726` | **INT_ADD** | `(unique, 0x10000bac, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 532 | `0x5e2726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 533 | `0x5e2726` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x5e272c` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 535 | `0x5e272c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 536 | `0x5e272e` | **INT_ADD** | `(unique, 0x10000bb0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 537 | `0x5e272e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x5e272e` | **FLOAT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 539 | `0x5e272e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x5e2735` | **CBRANCH** | `` | `(ram, 0x5e276b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x5e2737` | **INT_ADD** | `(unique, 0x10000bb4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 542 | `0x5e2737` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x5e2737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5e273a` | **INT_ADD** | `(unique, 0x10000bb8, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 545 | `0x5e273a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x5e273a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x5e273d` | **INT_ADD** | `(unique, 0x10000bbc, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 548 | `0x5e273d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x5e273d` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 550 | `0x5e273d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x5e2744` | **INT_ADD** | `(unique, 0x10000bc0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 552 | `0x5e2744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 553 | `0x5e2744` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5e2744` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5e2744` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5e2744` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5e2744` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5e2744` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5e2744` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5e2744` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x5e2747` | **INT_ADD** | `(unique, 0x10000bc4, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 562 | `0x5e2747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x5e2747` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x5e274a` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 565 | `0x5e2750` | **INT_ADD** | `(unique, 0x10000bc8, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 566 | `0x5e2750` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x5e2750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x5e2753` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 569 | `0x5e2755` | **INT_ADD** | `(unique, 0x10000bcc, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 570 | `0x5e2755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 571 | `0x5e2755` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5e2755` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5e2755` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5e2755` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5e2755` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5e2755` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e2755` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e2755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x5e2758` | **INT_ADD** | `(unique, 0x10000bd0, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 580 | `0x5e2758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x5e2758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x5e275f` | **INT_ADD** | `(unique, 0x10000bd4, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 583 | `0x5e275f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 584 | `0x5e275f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5e275f` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5e275f` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5e275f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5e275f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5e275f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5e275f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5e275f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x5e2762` | **INT_ADD** | `(unique, 0x10000bd8, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 593 | `0x5e2762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x5e2762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x5e2765` | **INT_ADD** | `(unique, 0x10000bdc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 596 | `0x5e2765` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x5e2765` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x1000014d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 598 | `0x5e2765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x5e2768` | **INT_ADD** | `(unique, 0x10000be0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 600 | `0x5e2768` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 601 | `0x5e2768` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5e2768` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5e2768` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5e2768` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5e2768` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5e2768` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5e2768` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5e2768` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x5e276b` | **INT_ADD** | `(unique, 0x10000be4, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 610 | `0x5e276b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 611 | `0x5e276b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 612 | `0x5e276b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 613 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5e276b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5e276b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x5e2771` | **INT_ADD** | `(unique, 0x10000be8, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 622 | `0x5e2771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x5e2771` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x5e2774` | **CBRANCH** | `` | `(ram, 0x5e2794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x5e2776` | **INT_ADD** | `(unique, 0x10000c08, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6, 4)` | Integer addition |
| 626 | `0x5e2776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 627 | `0x5e2776` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5e2776` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5e2776` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5e2776` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5e2776` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5e2776` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5e2776` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5e2776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x5e277a` | **INT_ADD** | `(unique, 0x10000c0c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 636 | `0x5e277a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x5e277a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x5e277d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 639 | `0x5e277d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c10, 4), (unique, 0x17...` | Store value to memory address |
| 640 | `0x5e277d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5e277d` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5e277d` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5e277d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5e277d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5e277d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5e277d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5e277d` | **CAST** | `(unique, 0x10000c10, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x5e2780` | **INT_ADD** | `(unique, 0x10000c14, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 649 | `0x5e2780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x5e2780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x5e2783` | **INT_ADD** | `(unique, 0x10000c18, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 652 | `0x5e2783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x5e2783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x5e2786` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 655 | `0x5e2786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c1c, 4), (unique, 0x17...` | Store value to memory address |
| 656 | `0x5e2786` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5e2786` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5e2786` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5e2786` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5e2786` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5e2786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5e2786` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5e2786` | **CAST** | `(unique, 0x10000c1c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x5e2789` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 665 | `0x5e2789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x5e2789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x5e278c` | **INT_ADD** | `(unique, 0x10000c24, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 668 | `0x5e278c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x5e278c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x5e278f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 671 | `0x5e278f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c28, 4), (unique, 0x17...` | Store value to memory address |
| 672 | `0x5e278f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5e278f` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5e278f` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5e278f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5e278f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5e278f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5e278f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5e278f` | **CAST** | `(unique, 0x10000c28, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x5e2792` | **BRANCH** | `` | `(ram, 0x5e27cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 681 | `0x5e2794` | **INT_ADD** | `(unique, 0x10000bec, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6, 4)` | Integer addition |
| 682 | `0x5e2794` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 683 | `0x5e2794` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5e2794` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5e2794` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5e2794` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5e2794` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5e2794` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5e2794` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5e2794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x5e2798` | **INT_ADD** | `(unique, 0x10000bf0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 692 | `0x5e2798` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x5e2798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x5e279b` | **FLOAT_ABS** | `(unique, 0x10000175, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 695 | `0x5e279d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 696 | `0x5e279d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bf4, 4), (const, 0x3f7...` | Store value to memory address |
| 697 | `0x5e279d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5e279d` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5e279d` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5e279d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5e279d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5e279d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5e279d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5e279d` | **CAST** | `(unique, 0x10000bf4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x5e27a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 706 | `0x5e27a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bf8, 4), (unique, 0x10...` | Store value to memory address |
| 707 | `0x5e27a4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5e27a4` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5e27a4` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5e27a4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5e27a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5e27a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5e27a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5e27a4` | **CAST** | `(unique, 0x10000bf8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x5e27a7` | **INT_ADD** | `(unique, 0x10000bfc, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10, 4)` | Integer addition |
| 716 | `0x5e27a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x5e27a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x5e27aa` | **INT_ADD** | `(unique, 0x10000c00, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 719 | `0x5e27aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x5e27aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x5e27ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 722 | `0x5e27ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c04, 4), (unique, 0x17...` | Store value to memory address |
| 723 | `0x5e27ad` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5e27ad` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5e27ad` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5e27ad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5e27ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5e27ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5e27ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5e27ad` | **CAST** | `(unique, 0x10000c04, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x5e27b0` | **BRANCH** | `` | `(ram, 0x5e27cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 732 | `0x5e27b2` | **INT_ADD** | `(unique, 0x10000b6c, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6, 4)` | Integer addition |
| 733 | `0x5e27b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 734 | `0x5e27b2` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5e27b2` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5e27b2` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5e27b2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5e27b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5e27b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5e27b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5e27b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x5e27b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 743 | `0x5e27b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b70, 4), (const, 0x3f8...` | Store value to memory address |
| 744 | `0x5e27b6` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5e27b6` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5e27b6` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5e27b6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5e27b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5e27b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5e27b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ade, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5e27b6` | **CAST** | `(unique, 0x10000b70, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x5e27bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 753 | `0x5e27bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b74, 4), (const, 0x3f7...` | Store value to memory address |
| 754 | `0x5e27bd` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5e27bd` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5e27bd` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5e27bd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5e27bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5e27bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5e27bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae1, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5e27bd` | **CAST** | `(unique, 0x10000b74, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x5e27c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 763 | `0x5e27c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b78, 4), (const, 0xbf8...` | Store value to memory address |
| 764 | `0x5e27c4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5e27c4` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5e27c4` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5e27c4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5e27c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5e27c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5e27c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5e27c4` | **CAST** | `(unique, 0x10000b78, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x5e27cb` | **INT_ADD** | `(unique, 0x10000c2c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 773 | `0x5e27cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x5e27cb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5e27cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x5e27cb` | **MULTIEQUAL** | `(unique, 0x10000a0a, 1)` | `(unique, 0x10000a0c, 1), (unique, 0x10000a0c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x5e27cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x5e27ce` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 785 | `0x5e27d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 786 | `0x5e27d1` | **INT_AND** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 787 | `0x5e27d4` | **INT_AND** | `(unique, 0x10000c34, 4)` | `(unique, 0x10000c30, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 788 | `0x5e27d4` | **CAST** | `(unique, 0x10000c30, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 789 | `0x5e27d4` | **CAST** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x5e27d9` | **CBRANCH** | `` | `(ram, 0x5e27f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x5e27db` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 792 | `0x5e27db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)