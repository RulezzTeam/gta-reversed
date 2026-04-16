_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006c0810`

> **Function:** `FUN_006c0810` | **Entry:** `0x6c0810` | **Total ops:** 2883

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d6480` | `0x6d6480` | — | [method.md](../FUN_006d6480_0x6d6480/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `thunk_FUN_00405876` | `0x6de880` | — | [method.md](../thunk_FUN_00405876_0x6de880/method.md) | No |
| `thunk_FUN_004019fc` | `0x6b7150` | — | [method.md](../thunk_FUN_004019fc_0x6b7150/method.md) | No |
| `FUN_0070bda0` | `0x70bda0` | — | [method.md](../FUN_0070bda0_0x70bda0/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_006d1230` | `0x6d1230` | — | [method.md](../FUN_006d1230_0x6d1230/method.md) | No |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059ae70` | `0x59ae70` | — | [method.md](../FUN_0059ae70_0x59ae70/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c600` | `0x59c600` | — | [method.md](../FUN_0059c600_0x59c600/method.md) | No |
| `FUN_0059c080` | `0x59c080` | — | [method.md](../FUN_0059c080_0x59c080/method.md) | No |
| `FUN_0059bb60` | `0x59bb60` | — | [method.md](../FUN_0059bb60_0x59bb60/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_0059b120` | `0x59b120` | — | [method.md](../FUN_0059b120_0x59b120/method.md) | No |
| `FUN_0059b060` | `0x59b060` | — | [method.md](../FUN_0059b060_0x59b060/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| uint | uint | — |
| float * | float | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0810` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c0812` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848401, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6c081d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6c081d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6c0831` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| 5 | `0x6c0831` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6c0831` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6c0831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000b0a, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c0831` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c0831` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6c0831` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6c0831` | **COPY** | `(unique, 0x10000b0a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6c0838` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 26 | `0x6c0838` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c0838` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c0838` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6c0838` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6c0838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c0838` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x6c083d` | **INT_ADD** | `(unique, 0x10000b16, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 46 | `0x6c083d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6c083d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6c0847` | **INT_ADD** | `(unique, 0x10000b1e, 4)` | `(unique, 0x10000b1a, 4), (const, 0x42b, 4)` | Integer addition |
| 49 | `0x6c0847` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x6c0847` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x6c0847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x6c0847` | **CAST** | `(unique, 0x10000b1a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x6c0847` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6c0852` | **CBRANCH** | `` | `(ram, 0x6c0962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6c0852` | **COPY** | `(unique, 0x10000b12, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6c0858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x6c085c` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 58 | `0x6c085c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x6c085c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x6c085c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c085c` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6c085c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000b12, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6c085c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c085c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c085c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c085c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6c0862` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x6c0862` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6c0868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6c0868` | **FLOAT_DIV** | `(unique, 0x10000148, 4)` | `(unique, 0x10000b26, 4), (unique, 0x10000b2a, 4)` | Floating-point division |
| 85 | `0x6c0868` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6c0868` | **CAST** | `(unique, 0x10000b26, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 87 | `0x6c0868` | **CAST** | `(unique, 0x10000b2a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6c086e` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000148, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x6c0874` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x6c0874` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x6c087a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x6c087a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000b2e, 4), (unique, 0x10000b32, 4)` | Floating-point less-than-or-equal |
| 93 | `0x6c087a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6c087a` | **CAST** | `(unique, 0x10000b2e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 95 | `0x6c087a` | **CAST** | `(unique, 0x10000b32, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6c0885` | **CBRANCH** | `` | `(ram, 0x6c088f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6c0887` | **LOAD** | `(unique, 0x10000b3a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x6c0887` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6c0887` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6c088d` | **BRANCH** | `` | `(ram, 0x6c0895, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x6c088f` | **LOAD** | `(unique, 0x10000b36, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x6c088f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6c088f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6c0895` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0x10000180, 4), (unique, 0x1000014c, 4)` | Floating-point subtraction |
| 105 | `0x6c0895` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x6c0897` | **INT_ADD** | `(unique, 0x10000b42, 4)` | `(unique, 0x10000b3e, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x6c0897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6c0897` | **CAST** | `(unique, 0x10000b3e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 109 | `0x6c0897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6c08a0` | **FLOAT_SUB** | `(unique, 0x1000016c, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000014c, 4)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x6c08a2` | **FLOAT_DIV** | `(unique, 0x10000170, 4)` | `(unique, 0x10000164, 4), (unique, 0x1000016c, 4)` | Floating-point division |
| | | | | | |
| 112 | `0x6c08aa` | **INT_ADD** | `(unique, 0x10000b46, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 113 | `0x6c08aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6c08aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6c08b9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000170, 4)` | Floating-point less-than |
| | | | | | |
| 116 | `0x6c08bc` | **CBRANCH** | `` | `(ram, 0x6c08ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6c08c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x6c08c2` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000b4a, 4)` | Floating-point multiplication |
| 119 | `0x6c08c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6c08c2` | **CAST** | `(unique, 0x10000b4a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6c08c8` | **FLOAT_SUB** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b8, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x6c08ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x6c08ca` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6c08ca` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001a8, 4), (unique, 0x10000b4e, 4)` | Floating-point subtraction |
| 125 | `0x6c08ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6c08ca` | **CAST** | `(unique, 0x10000b4e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6c08d0` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x6c08d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x6c08d6` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (unique, 0x10000b52, 4)` | Floating-point addition |
| 130 | `0x6c08d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6c08d6` | **CAST** | `(unique, 0x10000b52, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6c08dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 133 | `0x6c08dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6c08dc` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6c08dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6c08dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6c08dc` | **CAST** | `(unique, 0x10000b56, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6c08e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x6c08e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1de, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x6c08e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x6c08e8` | **FLOAT_DIV** | `(unique, 0x100001ec, 4)` | `(unique, 0x10000b5a, 4), (unique, 0x10000b5e, 4)` | Floating-point division |
| 142 | `0x6c08e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6c08e8` | **CAST** | `(unique, 0x10000b5a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 144 | `0x6c08e8` | **CAST** | `(unique, 0x10000b5e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6c08ee` | **FLOAT_SUB** | `(unique, 0x100001f0, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001ec, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x6c08f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x6c08f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x6c08fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x6c08fa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000b62, 4), (unique, 0x10000b66, 4)` | Floating-point less-than-or-equal |
| 150 | `0x6c08fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6c08fa` | **CAST** | `(unique, 0x10000b62, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 152 | `0x6c08fa` | **CAST** | `(unique, 0x10000b66, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6c0905` | **CBRANCH** | `` | `(ram, 0x6c090f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x6c0907` | **LOAD** | `(unique, 0x10000b6e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x6c0907` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6c0907` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6c090d` | **BRANCH** | `` | `(ram, 0x6c0915, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x6c090f` | **LOAD** | `(unique, 0x10000b6a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x6c090f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6c090f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6c0915` | **FLOAT_SUB** | `(unique, 0x10000208, 4)` | `(unique, 0x10000224, 4), (unique, 0x100001f0, 4)` | Floating-point subtraction |
| 162 | `0x6c0915` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x6c0917` | **INT_ADD** | `(unique, 0x10000b76, 4)` | `(unique, 0x10000b72, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x6c0917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x6c0917` | **CAST** | `(unique, 0x10000b72, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 166 | `0x6c0917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x6c0920` | **FLOAT_SUB** | `(unique, 0x10000210, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001f0, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x6c0922` | **FLOAT_DIV** | `(unique, 0x10000214, 4)` | `(unique, 0x10000208, 4), (unique, 0x10000210, 4)` | Floating-point division |
| | | | | | |
| 169 | `0x6c092a` | **INT_ADD** | `(unique, 0x10000b7a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 170 | `0x6c092a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x6c092a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6c0939` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000214, 4)` | Floating-point less-than |
| | | | | | |
| 173 | `0x6c093c` | **CBRANCH** | `` | `(ram, 0x6c094a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6c0942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x6c0942` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000b7e, 4)` | Floating-point multiplication |
| 176 | `0x6c0942` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1de, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6c0942` | **CAST** | `(unique, 0x10000b7e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6c0948` | **FLOAT_SUB** | `(unique, 0x10000254, 4)` | `(unique, 0xa900, 4), (unique, 0x1000025c, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x6c094a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x6c094a` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6c094a` | **FLOAT_SUB** | `(unique, 0x10000268, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000b82, 4)` | Floating-point subtraction |
| 182 | `0x6c094a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6c094a` | **CAST** | `(unique, 0x10000b82, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6c0950` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x6c0956` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x6c0956` | **FLOAT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000b86, 4)` | Floating-point addition |
| 187 | `0x6c0956` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6c0956` | **CAST** | `(unique, 0x10000b86, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6c095c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 190 | `0x6c095c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6c095c` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6c095c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6c095c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6c095c` | **CAST** | `(unique, 0x10000b8a, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6c0962` | **INT_ADD** | `(unique, 0x10000b92, 4)` | `(unique, 0x10000b8e, 4), (const, 0x36, 4)` | Integer addition |
| 196 | `0x6c0962` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6c0962` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6c0962` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6c0962` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000b12, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6c0962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6c0962` | **CAST** | `(unique, 0x10000b8e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 219 | `0x6c0962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6c0965` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 221 | `0x6c0968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x6c096a` | **CBRANCH** | `` | `(ram, 0x6c097c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6c096c` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x6c096c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x6c096e` | **CBRANCH** | `` | `(ram, 0x6c097c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6c0970` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x6c0972` | **CBRANCH** | `` | `(ram, 0x6c097c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x6c0974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x6c0976` | **CBRANCH** | `` | `(ram, 0x6c0b10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6c0976` | **COPY** | `(unique, 0x10000b02, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x6c097c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x6c097c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x6c097f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x6c0981` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6c0981` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x6c0984` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6c0984` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x6c0989` | **FLOAT_MULT** | `(unique, 0x100002df, 4)` | `(unique, 0x10000b96, 4), (unique, 0x10000b9a, 4)` | Floating-point multiplication |
| 239 | `0x6c0989` | **CAST** | `(unique, 0x10000b96, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 240 | `0x6c0989` | **CAST** | `(unique, 0x10000b9a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6c098d` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000b9e, 4), (unique, 0x10000ba2, 4)` | Floating-point multiplication |
| 242 | `0x6c098d` | **CAST** | `(unique, 0x10000b9e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 243 | `0x6c098d` | **CAST** | `(unique, 0x10000ba2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6c098f` | **FLOAT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002df, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x6c0993` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(unique, 0x10000ba6, 4), (unique, 0x10000baa, 4)` | Floating-point multiplication |
| 246 | `0x6c0993` | **CAST** | `(unique, 0x10000ba6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 247 | `0x6c0993` | **CAST** | `(unique, 0x10000baa, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6c0995` | **FLOAT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002d7, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x6c099d` | **FLOAT_SQRT** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002b3, 4)` | Floating-point square root |
| | | | | | |
| 250 | `0x6c09a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x6c09a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6c09a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6c09a3` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6c09a3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x100002cb, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6c09a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x6c09a5` | **CBRANCH** | `` | `(ram, 0x6c09d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x6c09a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x6c09a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x6c09ad` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x6c09af` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000bb6, 4)` | Floating-point less-than-or-equal |
| 278 | `0x6c09af` | **CAST** | `(unique, 0x10000bb6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x6c09ba` | **CBRANCH** | `` | `(ram, 0x6c0a06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6c09bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x6c09bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x6c09c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000bba, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 283 | `0x6c09c2` | **CAST** | `(unique, 0x10000bba, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6c09cd` | **CBRANCH** | `` | `(ram, 0x6c0a06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x6c09cf` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x6c09d4` | **BRANCH** | `` | `(ram, 0x6c0a06, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x6c09d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x6c09d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x6c09dc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x6c09e1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000bae, 4)` | Floating-point less-than-or-equal |
| 291 | `0x6c09e1` | **CAST** | `(unique, 0x10000bae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x6c09ec` | **CBRANCH** | `` | `(ram, 0x6c0a06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6c09ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x6c09ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x6c09f4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000bb2, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 296 | `0x6c09f4` | **CAST** | `(unique, 0x10000bb2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6c09ff` | **CBRANCH** | `` | `(ram, 0x6c0a06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x6c0a01` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x6c0a06` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 300 | `0x6c0a06` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x6c0a08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 302 | `0x6c0a0a` | **CBRANCH** | `` | `(ram, 0x6c0a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x6c0a0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x6c0a0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 305 | `0x6c0a0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6c0a13` | **CBRANCH** | `` | `(ram, 0x6c0a1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x6c0a15` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x6c0a1a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x6c0a1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 310 | `0x6c0a1c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6c0a1c` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c0a1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c0a1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x6c0a21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x6c0a21` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000bbe, 4)` | P-code operation |
| 333 | `0x6c0a21` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x6c0a21` | **CAST** | `(unique, 0x10000bbe, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6c0a27` | **CALLOTHER** | `(unique, 0x10000bc2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 336 | `0x6c0a27` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bc2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6c0a29` | **INT_ADD** | `(unique, 0x10000bcc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 338 | `0x6c0a29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6c0a29` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 340 | `0x6c0a29` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 341 | `0x6c0a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x6c0a31` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| 343 | `0x6c0a31` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x6c0a39` | **INT_MULT** | `(unique, 0x1000094a, 4)` | `(register, 0x14, 4), (const, 0xb, 4)` | Integer multiplication |
| 345 | `0x6c0a39` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x1000094a, 4), (const, 0x198, 4)` | Integer addition |
| 346 | `0x6c0a39` | **PTRADD** | `(unique, 0x10000bd0, 4)` | `(register, 0x4, 4), (unique, 0x1000094e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x6c0a39` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6c0a42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x6c0a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x6c0a48` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x6c0a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x6c0a4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x6c0a52` | **LOAD** | `(unique, 0x10000bd4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x6c0a52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x6c0a52` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6c0a59` | **INT_ADD** | `(unique, 0x10000bdc, 4)` | `(unique, 0x10000bd8, 4), (unique, 0x10000962, 4)` | Integer addition |
| 357 | `0x6c0a59` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(register, 0x1c, 4), (const, 0x74c, 4)` | Integer addition |
| 358 | `0x6c0a59` | **CAST** | `(unique, 0x10000bd8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 359 | `0x6c0a59` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x6c0a60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x6c0a60` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 362 | `0x6c0a60` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 363 | `0x6c0a60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x6c0a65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x6c0a65` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 366 | `0x6c0a65` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 367 | `0x6c0a65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x6c0a6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 369 | `0x6c0a6a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 370 | `0x6c0a6a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x6c0a6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x6c0a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x6c0a70` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 374 | `0x6c0a70` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 375 | `0x6c0a74` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 376 | `0x6c0a78` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 377 | `0x6c0a7c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 378 | `0x6c0a7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 379 | `0x6c0a84` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 380 | `0x6c0a88` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 381 | `0x6c0a8a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 382 | `0x6c0a90` | **CBRANCH** | `` | `(ram, 0x6c0a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6c0a92` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 384 | `0x6c0a93` | **INT_ADD** | `(unique, 0x10000be4, 4)` | `(unique, 0x10000be0, 4), (unique, 0x1000096e, 4)` | Integer addition |
| 385 | `0x6c0a93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 386 | `0x6c0a93` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6c0a93` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(register, 0x1c, 4), (const, 0x74e, 4)` | Integer addition |
| 388 | `0x6c0a93` | **CAST** | `(unique, 0x10000be0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 389 | `0x6c0a93` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6c0a9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 391 | `0x6c0a9c` | **CBRANCH** | `` | `(ram, 0x6c0aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x6c0a9e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 393 | `0x6c0aa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x6c0aa1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6c0aa1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x6c0aa7` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x6c0ab7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000be8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 398 | `0x6c0ab7` | **CAST** | `(unique, 0x10000be8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x6c0aba` | **CBRANCH** | `` | `(ram, 0x6c0ac4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x6c0abc` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x6c0ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 402 | `0x6c0ac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6c0ac4` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(register, 0x1c, 4), (const, 0x1d1, 4)` | Integer addition |
| 404 | `0x6c0ac4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x1000097a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x6c0ad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 406 | `0x6c0ad4` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(register, 0x14, 4), (const, 0x1c8, 4)` | Integer addition |
| 407 | `0x6c0ad4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000986, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x6c0adb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 409 | `0x6c0ae0` | **INT_ADD** | `(unique, 0x10000bf0, 4)` | `(unique, 0x10000bec, 4), (unique, 0x10000992, 4)` | Integer addition |
| 410 | `0x6c0ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 411 | `0x6c0ae0` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(register, 0x1c, 4), (const, 0x65c, 4)` | Integer addition |
| 412 | `0x6c0ae0` | **CAST** | `(unique, 0x10000bec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 413 | `0x6c0ae0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x6c0af1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 415 | `0x6c0af1` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(register, 0x1c, 4), (const, 0x203, 4)` | Integer addition |
| 416 | `0x6c0af1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x1000099a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x6c0afd` | **CALL** | `` | `(ram, 0x6de880, 8), (unique, 0x17200, 4), (unique, 0x1700...` | Direct function call |
| 418 | `0x6c0afd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6c0afd` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6c0afd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0xa900, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0xa900, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0xa900, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6c0afd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6c0afd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6c0afd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x6c0b02` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 440 | `0x6c0b06` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 441 | `0x6c0b06` | **CBRANCH** | `` | `(ram, 0x6c09a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 442 | `0x6c0b06` | **COPY** | `(unique, 0x10000b06, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x6c0b10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000b02, 4), (unique, 0x10000b06, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6c0b10` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6c0b10` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6c0b10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6c0b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x6c0b12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bf4, 4), (const, 0x0, 1)` | Store value to memory address |
| 466 | `0x6c0b12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6c0b12` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6c0b12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6c0b12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x172, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x6c0b12` | **CAST** | `(unique, 0x10000bf4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x6c0b19` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 472 | `0x6c0b19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6c0b19` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6c0b19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6c0b19` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6c0b19` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6c0b19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x6c0b21` | **CALL** | `` | `(ram, 0x70bda0, 8)` | Direct function call |
| 494 | `0x6c0b21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6c0b21` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6c0b21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6c0b21` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6c0b21` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6c0b21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x6c0b28` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6c0b2c` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x6c0b30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 518 | `0x6c0b30` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000bf8, 4)` | P-code operation |
| 519 | `0x6c0b30` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 520 | `0x6c0b30` | **CAST** | `(unique, 0x10000bf8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x6c0b36` | **CALLOTHER** | `(unique, 0x10000bfc, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 522 | `0x6c0b36` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bfc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x6c0b38` | **INT_ADD** | `(unique, 0x10000c0a, 4)` | `(unique, 0x10000c06, 4), (const, 0x22, 4)` | Integer addition |
| 524 | `0x6c0b38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x6c0b38` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 526 | `0x6c0b38` | **CAST** | `(unique, 0x10000c06, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 527 | `0x6c0b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x6c0b3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x6c0b3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 530 | `0x6c0b3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 531 | `0x6c0b3f` | **PTRSUB** | `(unique, 0x100008ce, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x6c0b3f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ce, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 533 | `0x6c0b46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x6c0b4c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 535 | `0x6c0b54` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x6c0b5b` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x6c0b62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 538 | `0x6c0b62` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000c0e, 4)` | P-code operation |
| 539 | `0x6c0b62` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x6c0b62` | **CAST** | `(unique, 0x10000c0e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x6c0b68` | **CALLOTHER** | `(unique, 0x10000c12, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 542 | `0x6c0b68` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c12, 10)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x6c0b6c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 544 | `0x6c0b6e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 545 | `0x6c0b75` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 546 | `0x6c0b7c` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 547 | `0x6c0b7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6c0b7c` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6c0b7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0xa900, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0xa900, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6c0b7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x6c0b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x6c0b81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x6c0b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x6c0b84` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x6c0b90` | **INT_ADD** | `(unique, 0x10000c1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 578 | `0x6c0b90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x6c0b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 580 | `0x6c0b9c` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 581 | `0x6c0b9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x6c0b9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x6c0ba6` | **INT_ADD** | `(unique, 0x10000c24, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 584 | `0x6c0ba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x6c0ba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x6c0bb5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000c28, 4)` | Floating-point less-than |
| 587 | `0x6c0bb5` | **CAST** | `(unique, 0x10000c28, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x6c0bb8` | **CBRANCH** | `` | `(ram, 0x6c0bd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x6c0bba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 590 | `0x6c0bba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x6c0bc8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000c2c, 4)` | Floating-point less-than |
| 592 | `0x6c0bc8` | **CAST** | `(unique, 0x10000c2c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x6c0bcb` | **CBRANCH** | `` | `(ram, 0x6c0ca1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x6c0bd1` | **INT_ADD** | `(unique, 0x10000c34, 4)` | `(unique, 0x10000c30, 4), (const, 0x10, 4)` | Integer addition |
| 595 | `0x6c0bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x6c0bd1` | **CAST** | `(unique, 0x10000c30, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 597 | `0x6c0bd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x6c0bd4` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 599 | `0x6c0bd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x6c0bd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x6c0bd7` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x6c0bdf` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 603 | `0x6c0bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x6c0bdf` | **FLOAT_ADD** | `(unique, 0x100003cf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 605 | `0x6c0bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x6c0be2` | **FLOAT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003cf, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 607 | `0x6c0bec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 608 | `0x6c0bec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x6c0bf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x6c0bf2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c40, 4), (unique, 0x10000c44, 4)` | Floating-point less-than-or-equal |
| 611 | `0x6c0bf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 612 | `0x6c0bf2` | **CAST** | `(unique, 0x10000c40, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 613 | `0x6c0bf2` | **CAST** | `(unique, 0x10000c44, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x6c0bfd` | **CBRANCH** | `` | `(ram, 0x6c0c07, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x6c0bff` | **LOAD** | `(unique, 0x10000c4c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 616 | `0x6c0bff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x6c0bff` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x6c0c05` | **BRANCH** | `` | `(ram, 0x6c0c0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x6c0c07` | **LOAD** | `(unique, 0x10000c48, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x6c0c07` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 621 | `0x6c0c07` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x6c0c0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x6c0c0d` | **MULTIEQUAL** | `(unique, 0x100003eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6c0c0d` | **FLOAT_MULT** | `(unique, 0x100003ef, 4)` | `(unique, 0x100003eb, 4), (unique, 0x10000c50, 4)` | Floating-point multiplication |
| 625 | `0x6c0c0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 626 | `0x6c0c0d` | **CAST** | `(unique, 0x10000c50, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x6c0c1e` | **INT_ADD** | `(unique, 0x10000c54, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 628 | `0x6c0c1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x6c0c1e` | **FLOAT_SUB** | `(unique, 0x100003f3, 4)` | `(unique, 0xa900, 4), (unique, 0x100003ef, 4)` | Floating-point subtraction |
| 630 | `0x6c0c1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x6c0c23` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 632 | `0x6c0c23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x6c0c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x6c0c28` | **FLOAT_MULT** | `(unique, 0x10000403, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 635 | `0x6c0c31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 636 | `0x6c0c36` | **FLOAT_SUB** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003f3, 4), (unique, 0x10000403, 4)` | Floating-point subtraction |
| | | | | | |
| 637 | `0x6c0c45` | **CALL** | `(unique, 0x10000c5c, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 638 | `0x6c0c45` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6c0c45` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6c0c45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100003d3, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100003fb, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x17200, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6c0c45` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x17200, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6c0c45` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x17200, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6c0c45` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6c0c45` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6c0c45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6c0c45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x6c0c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 666 | `0x6c0c50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x6c0c50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x6c0c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x6c0c5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x6c0c64` | **INT_ADD** | `(unique, 0x10000c60, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 671 | `0x6c0c64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x6c0c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x6c0c67` | **FLOAT_MULT** | `(unique, 0x1000042b, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x6c0c6e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 675 | `0x6c0c75` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 676 | `0x6c0c84` | **CALL** | `(unique, 0x10000c64, 10)` | `(ram, 0x6d1230, 8), (const, 0x0, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 677 | `0x6c0c84` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6c0c84` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6c0c84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6c0c84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6c0c84` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6c0c84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6c0c84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6c0c84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6c0c84` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c64, 10)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x6c0c89` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 708 | `0x6c0c89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 709 | `0x6c0c89` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6c0c89` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6c0c89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6c0c89` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 713 | `0x6c0c89` | **CAST** | `(unique, 0x10000c6e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x6c0c8f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| 715 | `0x6c0c8f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 716 | `0x6c0c95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x6c0c95` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000c72, 4)` | P-code operation |
| 718 | `0x6c0c95` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 719 | `0x6c0c95` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x6c0c95` | **CAST** | `(unique, 0x10000c72, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x6c0c9b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 722 | `0x6c0c9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 723 | `0x6c0c9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6c0c9b` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6c0c9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6c0c9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 727 | `0x6c0c9b` | **CAST** | `(unique, 0x10000c76, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x6c0ca1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x6c0ca1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x6c0ca1` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)