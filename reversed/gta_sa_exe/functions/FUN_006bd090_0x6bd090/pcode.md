_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006bd090`

> **Function:** `FUN_006bd090` | **Entry:** `0x6bd090` | **Total ops:** 3632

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
| `FUN_006de240` | `0x6de240` | — | [method.md](../FUN_006de240_0x6de240/method.md) | No |
| `FUN_006d2a80` | `0x6d2a80` | — | [method.md](../FUN_006d2a80_0x6d2a80/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `FUN_006e1a60` | `0x6e1a60` | — | [method.md](../FUN_006e1a60_0x6e1a60/method.md) | No |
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
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| byte | byte | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd090` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6bd092` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848321, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6bd09d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6bd09d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6bd0b1` | **CALL** | `` | `(ram, 0x6d6480, 8)` | Direct function call |
| 5 | `0x6bd0b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6bd0b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6bd0b1` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6bd0b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000c41, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6bd0b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6bd0b1` | **COPY** | `(unique, 0x10000c41, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6bd0b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 39 | `0x6bd0b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6bd0b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6bd0b8` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6bd0b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6bd0b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6bd0bd` | **INT_ADD** | `(unique, 0x10000c4e, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 72 | `0x6bd0bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6bd0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6bd0c7` | **INT_ADD** | `(unique, 0x10000c56, 4)` | `(unique, 0x10000c52, 4), (const, 0x42b, 4)` | Integer addition |
| 75 | `0x6bd0c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x6bd0c7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x6bd0c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x6bd0c7` | **CAST** | `(unique, 0x10000c52, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 79 | `0x6bd0c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6bd0d2` | **CBRANCH** | `` | `(ram, 0x6bd1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6bd0d2` | **COPY** | `(unique, 0x10000c4a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6bd0d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x6bd0dc` | **INT_ADD** | `(unique, 0x10000c5a, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 84 | `0x6bd0dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x6bd0dc` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x6bd0dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6bd0dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6bd0dc` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6bd0dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000c4a, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6bd0dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6bd0dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6bd0e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x6bd0e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6bd0e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x6bd0e8` | **FLOAT_DIV** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000c5e, 4), (unique, 0x10000c62, 4)` | Floating-point division |
| 124 | `0x6bd0e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6bd0e8` | **CAST** | `(unique, 0x10000c5e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 126 | `0x6bd0e8` | **CAST** | `(unique, 0x10000c62, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6bd0ee` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x6bd0f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x6bd0f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x6bd0fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x6bd0fa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c66, 4), (unique, 0x10000c6a, 4)` | Floating-point less-than-or-equal |
| 132 | `0x6bd0fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6bd0fa` | **CAST** | `(unique, 0x10000c66, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 134 | `0x6bd0fa` | **CAST** | `(unique, 0x10000c6a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6bd105` | **CBRANCH** | `` | `(ram, 0x6bd10f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x6bd107` | **LOAD** | `(unique, 0x10000c72, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x6bd107` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6bd107` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000c72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6bd10d` | **BRANCH** | `` | `(ram, 0x6bd115, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x6bd10f` | **LOAD** | `(unique, 0x10000c6e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x6bd10f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6bd10f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000c6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6bd115` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| 144 | `0x6bd115` | **MULTIEQUAL** | `(unique, 0x10000185, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x6bd117` | **INT_ADD** | `(unique, 0x10000c76, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 146 | `0x6bd117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x6bd117` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6bd120` | **FLOAT_SUB** | `(unique, 0x10000171, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x6bd122` | **FLOAT_DIV** | `(unique, 0x10000175, 4)` | `(unique, 0x10000169, 4), (unique, 0x10000171, 4)` | Floating-point division |
| | | | | | |
| 150 | `0x6bd12a` | **INT_ADD** | `(unique, 0x10000c7a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x6bd12a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6bd12a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6bd139` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000175, 4)` | Floating-point less-than |
| | | | | | |
| 154 | `0x6bd13c` | **CBRANCH** | `` | `(ram, 0x6bd14a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6bd142` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x6bd142` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000c7e, 4)` | Floating-point multiplication |
| 157 | `0x6bd142` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1dc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6bd142` | **CAST** | `(unique, 0x10000c7e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6bd148` | **FLOAT_SUB** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0x100001bd, 4)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x6bd14a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x6bd14a` | **MULTIEQUAL** | `(unique, 0x100001ad, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6bd14a` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000c82, 4)` | Floating-point subtraction |
| 163 | `0x6bd14a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6bd14a` | **CAST** | `(unique, 0x10000c82, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6bd150` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x6bd156` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x6bd156` | **FLOAT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (unique, 0x10000c86, 4)` | Floating-point addition |
| 168 | `0x6bd156` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6bd156` | **CAST** | `(unique, 0x10000c86, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6bd15c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 171 | `0x6bd15c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6bd15c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6bd15c` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6bd15c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6bd15c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6bd15c` | **CAST** | `(unique, 0x10000c8a, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6bd162` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x6bd162` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1de, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6bd168` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x6bd168` | **FLOAT_DIV** | `(unique, 0x100001f1, 4)` | `(unique, 0x10000c8e, 4), (unique, 0x10000c92, 4)` | Floating-point division |
| 181 | `0x6bd168` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6bd168` | **CAST** | `(unique, 0x10000c8e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 183 | `0x6bd168` | **CAST** | `(unique, 0x10000c92, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6bd16e` | **FLOAT_SUB** | `(unique, 0x100001f5, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001f1, 4)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x6bd174` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x6bd174` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x6bd17a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x6bd17a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000c96, 4), (unique, 0x10000c9a, 4)` | Floating-point less-than-or-equal |
| 189 | `0x6bd17a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6bd17a` | **CAST** | `(unique, 0x10000c96, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 191 | `0x6bd17a` | **CAST** | `(unique, 0x10000c9a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6bd185` | **CBRANCH** | `` | `(ram, 0x6bd18f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x6bd187` | **LOAD** | `(unique, 0x10000ca2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x6bd187` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6bd187` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000ca2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6bd18d` | **BRANCH** | `` | `(ram, 0x6bd195, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x6bd18f` | **LOAD** | `(unique, 0x10000c9e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x6bd18f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6bd18f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000c9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6bd195` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000229, 4), (unique, 0x100001f5, 4)` | Floating-point subtraction |
| 201 | `0x6bd195` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x6bd197` | **INT_ADD** | `(unique, 0x10000ca6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 203 | `0x6bd197` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6bd197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6bd1a0` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001f5, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x6bd1a2` | **FLOAT_DIV** | `(unique, 0x10000219, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000215, 4)` | Floating-point division |
| | | | | | |
| 207 | `0x6bd1aa` | **INT_ADD** | `(unique, 0x10000caa, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 208 | `0x6bd1aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6bd1aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000caa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6bd1b9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000219, 4)` | Floating-point less-than |
| | | | | | |
| 211 | `0x6bd1bc` | **CBRANCH** | `` | `(ram, 0x6bd1ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x6bd1c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x6bd1c2` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(unique, 0x10000219, 4), (unique, 0x10000cae, 4)` | Floating-point multiplication |
| 214 | `0x6bd1c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1de, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x6bd1c2` | **CAST** | `(unique, 0x10000cae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6bd1c8` | **FLOAT_SUB** | `(unique, 0x10000259, 4)` | `(unique, 0xa900, 4), (unique, 0x10000261, 4)` | Floating-point subtraction |
| | | | | | |
| 217 | `0x6bd1ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x6bd1ca` | **MULTIEQUAL** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6bd1ca` | **FLOAT_SUB** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000cb2, 4)` | Floating-point subtraction |
| 220 | `0x6bd1ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6bd1ca` | **CAST** | `(unique, 0x10000cb2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6bd1d0` | **FLOAT_MULT** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x6bd1d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x6bd1d6` | **FLOAT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000cb6, 4)` | Floating-point addition |
| 225 | `0x6bd1d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x6bd1d6` | **CAST** | `(unique, 0x10000cb6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6bd1dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 228 | `0x6bd1dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6bd1dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6bd1dc` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6bd1dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6bd1dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x6bd1dc` | **CAST** | `(unique, 0x10000cba, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6bd1e2` | **INT_ADD** | `(unique, 0x10000cc2, 4)` | `(unique, 0x10000cbe, 4), (const, 0x36, 4)` | Integer addition |
| 235 | `0x6bd1e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x6bd1e2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6bd1e2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6bd1e2` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6bd1e2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (unique, 0x10000219, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000c4a, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6bd1e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6bd1e2` | **CAST** | `(unique, 0x10000cbe, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 271 | `0x6bd1e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x6bd1e5` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 273 | `0x6bd1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x6bd1ea` | **CBRANCH** | `` | `(ram, 0x6bd1fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x6bd1ec` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x6bd1ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x6bd1ee` | **CBRANCH** | `` | `(ram, 0x6bd1fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6bd1f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x6bd1f2` | **CBRANCH** | `` | `(ram, 0x6bd1fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6bd1f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x6bd1f6` | **CBRANCH** | `` | `(ram, 0x6bd39f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6bd1f6` | **COPY** | `(unique, 0x10000c33, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x6bd1fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x6bd1fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 285 | `0x6bd1fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6bd20f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x6bd20f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x6bd212` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x6bd214` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6bd214` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6bd217` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x6bd217` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x6bd21c` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x10000cc6, 4), (unique, 0x10000cca, 4)` | Floating-point multiplication |
| 294 | `0x6bd21c` | **CAST** | `(unique, 0x10000cc6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 295 | `0x6bd21c` | **CAST** | `(unique, 0x10000cca, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6bd220` | **FLOAT_MULT** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000cce, 4), (unique, 0x10000cd2, 4)` | Floating-point multiplication |
| 297 | `0x6bd220` | **CAST** | `(unique, 0x10000cce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 298 | `0x6bd220` | **CAST** | `(unique, 0x10000cd2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x6bd222` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002fc, 4), (unique, 0x100002e8, 4)` | Floating-point addition |
| | | | | | |
| 300 | `0x6bd226` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000cd6, 4), (unique, 0x10000cda, 4)` | Floating-point multiplication |
| 301 | `0x6bd226` | **CAST** | `(unique, 0x10000cd6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 302 | `0x6bd226` | **CAST** | `(unique, 0x10000cda, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6bd228` | **FLOAT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002e0, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x6bd230` | **FLOAT_SQRT** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002bc, 4)` | Floating-point square root |
| | | | | | |
| 305 | `0x6bd236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x6bd236` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6bd236` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6bd236` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6bd236` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6bd236` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100002d4, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6bd236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x6bd238` | **CBRANCH** | `` | `(ram, 0x6bd269, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x6bd23a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x6bd23a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x6bd240` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x6bd242` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000ce6, 4)` | Floating-point less-than-or-equal |
| 346 | `0x6bd242` | **CAST** | `(unique, 0x10000ce6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6bd24d` | **CBRANCH** | `` | `(ram, 0x6bd299, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6bd24f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x6bd24f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x6bd255` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000cea, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 351 | `0x6bd255` | **CAST** | `(unique, 0x10000cea, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x6bd260` | **CBRANCH** | `` | `(ram, 0x6bd299, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x6bd262` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x6bd267` | **BRANCH** | `` | `(ram, 0x6bd299, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x6bd269` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 356 | `0x6bd269` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x6bd26f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x6bd274` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000cde, 4)` | Floating-point less-than-or-equal |
| 359 | `0x6bd274` | **CAST** | `(unique, 0x10000cde, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x6bd27f` | **CBRANCH** | `` | `(ram, 0x6bd299, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x6bd281` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 362 | `0x6bd281` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x6bd287` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ce2, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 364 | `0x6bd287` | **CAST** | `(unique, 0x10000ce2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x6bd292` | **CBRANCH** | `` | `(ram, 0x6bd299, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x6bd294` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x6bd299` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x6bd299` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x6bd29b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x6bd29d` | **CBRANCH** | `` | `(ram, 0x6bd2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x6bd2a5` | **CBRANCH** | `` | `(ram, 0x6bd2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x6bd2a7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x6bd2ac` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x6bd2ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 375 | `0x6bd2ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6bd2ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6bd2ae` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6bd2ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6bd2ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x6bd2b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x6bd2b3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000cee, 4)` | P-code operation |
| 411 | `0x6bd2b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 412 | `0x6bd2b3` | **CAST** | `(unique, 0x10000cee, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6bd2b9` | **CALLOTHER** | `(unique, 0x10000cf2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 414 | `0x6bd2b9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cf2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x6bd2bb` | **INT_ADD** | `(unique, 0x10000cfc, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 416 | `0x6bd2bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x6bd2bb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 418 | `0x6bd2bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 419 | `0x6bd2bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x6bd2c3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| 421 | `0x6bd2c3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x6bd2cb` | **INT_MULT** | `(unique, 0x10000a75, 4)` | `(register, 0xc, 4), (const, 0xb, 4)` | Integer multiplication |
| 423 | `0x6bd2cb` | **INT_ADD** | `(unique, 0x10000a79, 4)` | `(unique, 0x10000a75, 4), (const, 0x198, 4)` | Integer addition |
| 424 | `0x6bd2cb` | **PTRADD** | `(unique, 0x10000d00, 4)` | `(register, 0x4, 4), (unique, 0x10000a79, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x6bd2cb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6bd2d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x6bd2da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x6bd2da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x6bd2e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x6bd2e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x6bd2e4` | **LOAD** | `(unique, 0x10000d04, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x6bd2e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x6bd2e4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x6bd2eb` | **INT_ADD** | `(unique, 0x10000d0c, 4)` | `(unique, 0x10000d08, 4), (unique, 0x10000a8d, 4)` | Integer addition |
| 435 | `0x6bd2eb` | **INT_ADD** | `(unique, 0x10000a8d, 4)` | `(register, 0x1c, 4), (const, 0x74c, 4)` | Integer addition |
| 436 | `0x6bd2eb` | **CAST** | `(unique, 0x10000d08, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 437 | `0x6bd2eb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x6bd2f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x6bd2f2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 440 | `0x6bd2f2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 441 | `0x6bd2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x6bd2f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x6bd2f7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 444 | `0x6bd2f7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 445 | `0x6bd2f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x6bd2fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 447 | `0x6bd2fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 448 | `0x6bd2fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x6bd2fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x6bd300` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x6bd302` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 452 | `0x6bd302` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 453 | `0x6bd306` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 454 | `0x6bd30a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 455 | `0x6bd30e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 456 | `0x6bd310` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 457 | `0x6bd316` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 458 | `0x6bd31a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 459 | `0x6bd31c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 460 | `0x6bd322` | **CBRANCH** | `` | `(ram, 0x6bd325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x6bd324` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 462 | `0x6bd325` | **INT_ADD** | `(unique, 0x10000d14, 4)` | `(unique, 0x10000d10, 4), (unique, 0x10000a99, 4)` | Integer addition |
| 463 | `0x6bd325` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 464 | `0x6bd325` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6bd325` | **INT_ADD** | `(unique, 0x10000a99, 4)` | `(register, 0x1c, 4), (const, 0x74e, 4)` | Integer addition |
| 466 | `0x6bd325` | **CAST** | `(unique, 0x10000d10, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 467 | `0x6bd325` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6bd32c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x6bd32e` | **CBRANCH** | `` | `(ram, 0x6bd333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x6bd330` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 471 | `0x6bd333` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 472 | `0x6bd333` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6bd333` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x6bd339` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x6bd349` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000d18, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 476 | `0x6bd349` | **CAST** | `(unique, 0x10000d18, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x6bd34c` | **CBRANCH** | `` | `(ram, 0x6bd356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x6bd34e` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x6bd356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 480 | `0x6bd356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6bd356` | **INT_ADD** | `(unique, 0x10000aa5, 4)` | `(register, 0x1c, 4), (const, 0x1d1, 4)` | Integer addition |
| 482 | `0x6bd356` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000aa5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x6bd366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 484 | `0x6bd366` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(register, 0xc, 4), (const, 0x1c8, 4)` | Integer addition |
| 485 | `0x6bd366` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000ab1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x6bd36d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x6bd372` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(unique, 0x10000d1c, 4), (unique, 0x10000abd, 4)` | Integer addition |
| 488 | `0x6bd372` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 489 | `0x6bd372` | **INT_ADD** | `(unique, 0x10000abd, 4)` | `(register, 0x1c, 4), (const, 0x65c, 4)` | Integer addition |
| 490 | `0x6bd372` | **CAST** | `(unique, 0x10000d1c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 491 | `0x6bd372` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6bd380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 493 | `0x6bd380` | **INT_ADD** | `(unique, 0x10000ac5, 4)` | `(register, 0x1c, 4), (const, 0x203, 4)` | Integer addition |
| 494 | `0x6bd380` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000ac5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x6bd38c` | **CALL** | `` | `(ram, 0x6de880, 8), (unique, 0x17200, 4), (unique, 0x1700...` | Direct function call |
| 496 | `0x6bd38c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6bd38c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6bd38c` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6bd38c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0xa900, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0xa900, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0xa900, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6bd38c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6bd38c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6bd38c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6bd38c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6bd38c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x6bd391` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 531 | `0x6bd395` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 532 | `0x6bd395` | **CBRANCH** | `` | `(ram, 0x6bd236, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6bd395` | **COPY** | `(unique, 0x10000c37, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x6bd39f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c33, 4), (unique, 0x10000c37, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6bd39f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6bd39f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6bd39f` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6bd39f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6bd39f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x6bd3a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d24, 4), (const, 0x0, 1)` | Store value to memory address |
| 570 | `0x6bd3a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6bd3a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6bd3a1` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6bd3a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6bd3a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x172, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x6bd3a1` | **CAST** | `(unique, 0x10000d24, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6bd3a8` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 577 | `0x6bd3a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6bd3a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6bd3a8` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6bd3a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6bd3a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x6bd3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x6bd3ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x6bd3b0` | **INT_ADD** | `(unique, 0x10000d28, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 614 | `0x6bd3b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x6bd3b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x6bd3b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x6bd3b3` | **FLOAT_MULT** | `(unique, 0x100009b4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d2c, 4)` | Floating-point multiplication |
| 618 | `0x6bd3b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x6bd3b3` | **CAST** | `(unique, 0x10000d2c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x6bd3b6` | **INT_ADD** | `(unique, 0x10000d30, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 621 | `0x6bd3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x6bd3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x6bd3b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x6bd3b9` | **FLOAT_MULT** | `(unique, 0x100009d8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d34, 4)` | Floating-point multiplication |
| 625 | `0x6bd3b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 626 | `0x6bd3b9` | **CAST** | `(unique, 0x10000d34, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x6bd3bc` | **FLOAT_ADD** | `(unique, 0x100009b8, 4)` | `(unique, 0x100009d8, 4), (unique, 0x100009b4, 4)` | Floating-point addition |
| | | | | | |
| 628 | `0x6bd3be` | **INT_ADD** | `(unique, 0x10000d38, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 629 | `0x6bd3be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x6bd3be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x6bd3c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d3c, 4)` | Load value from memory address |
| 632 | `0x6bd3c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x6bd3c1` | **CAST** | `(unique, 0x10000d3c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x6bd3c7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 635 | `0x6bd3c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 636 | `0x6bd3c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x6bd3c9` | **FLOAT_MULT** | `(unique, 0x100009cc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d40, 4)` | Floating-point multiplication |
| 638 | `0x6bd3c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 639 | `0x6bd3c9` | **CAST** | `(unique, 0x10000d40, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x6bd3cc` | **FLOAT_ADD** | `(unique, 0x100009bc, 4)` | `(unique, 0x100009cc, 4), (unique, 0x100009b8, 4)` | Floating-point addition |
| | | | | | |
| 641 | `0x6bd3ce` | **FLOAT_DIV** | `(unique, 0x100009c0, 4)` | `(unique, 0x100009bc, 4), (ram, 0xc1c81c, 4)` | Floating-point division |
| | | | | | |
| 642 | `0x6bd3d4` | **CBRANCH** | `` | `(ram, 0x6bd406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x6bd3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 644 | `0x6bd3d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x6bd3dc` | **INT_ADD** | `(unique, 0x10000d44, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 646 | `0x6bd3dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 647 | `0x6bd3dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x6bd3e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000039c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 649 | `0x6bd3e2` | **INT_AND** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 650 | `0x6bd3e5` | **CBRANCH** | `` | `(ram, 0x6bd406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x6bd3e7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100009c0, 4), (const, 0x43020000, 4)` | Floating-point less-than |
| | | | | | |
| 652 | `0x6bd3f2` | **CBRANCH** | `` | `(ram, 0x6bd408, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x6bd3f4` | **INT_ADD** | `(unique, 0x10000d4c, 4)` | `(unique, 0x10000d48, 4), (const, 0x42b, 4)` | Integer addition |
| 654 | `0x6bd3f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 655 | `0x6bd3f4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 656 | `0x6bd3f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 657 | `0x6bd3f4` | **CAST** | `(unique, 0x10000d48, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 658 | `0x6bd3f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x6bd3fb` | **CBRANCH** | `` | `(ram, 0x6bd408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x6bd3ff` | **CALL** | `` | `(ram, 0x6de240, 8)` | Direct function call |
| 661 | `0x6bd3ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6bd3ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6bd3ff` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6bd3ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6bd3ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x6bd404` | **BRANCH** | `` | `(ram, 0x6bd408, 1)` | Unconditional jump to target address |
| | | | | | |
| 696 | `0x6bd408` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6bd408` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6bd408` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6bd408` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x6bd408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x6bd40a` | **CALL** | `` | `(ram, 0x6d2a80, 8)` | Direct function call |
| 731 | `0x6bd40a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6bd40a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6bd40a` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6bd40a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6bd40a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6bd40a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6bd40a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6bd40a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)