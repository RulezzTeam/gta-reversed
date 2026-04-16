# P-code Listing: `__NMSG_WRITE`

> **Function:** `__NMSG_WRITE` | **Entry:** `0x146c5b3` | **Total ops:** 344

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xc0950fc0, 4)` | — | — | Yes |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `_strncpy` | `0x146980c` | — | [method.md](../strncpy_0x146980c/method.md) | No |
| `FUN_01467dac` | `0x1467dac` | — | [method.md](../FUN_01467dac_0x1467dac/method.md) | No |
| `___crtMessageBoxA` | `0x146f7c2` | — | [method.md](../crtMessageBoxA_0x146f7c2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c5ce` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146c5d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146c5d9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 3 | `0x146c5d9` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(unique, 0x6d00, 4), (const, 0x425780, 4)` | Integer addition |
| 4 | `0x146c5d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x146c5d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x146c5d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x146c5d9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x146c5e0` | **CBRANCH** | `` | `(ram, 0x146c5e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146c5e2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x146c5e3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x146c5e6` | **CBRANCH** | `` | `(ram, 0x146c5d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146c5e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x146c5ea` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x146c5ed` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x18, 4), (const, 0x425780, 4)` | Integer addition |
| 15 | `0x146c5ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x146c5ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 17 | `0x146c5ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x146c5f3` | **CBRANCH** | `` | `(ram, 0x146c70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146c618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x146c61e` | **CBRANCH** | `` | `(ram, 0x146c70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x146c624` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x146c629` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x146c62d` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x146c62e` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146c634` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xc0950fc0, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x146c634` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146c634` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146c634` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x6600, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146c634` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146c634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146c634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x146c63a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x146c63c` | **CBRANCH** | `` | `(ram, 0x146c64e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x146c647` | **CALL** | `` | `(ram, 0x1467d9c, 8)` | Direct function call |
| 35 | `0x146c647` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146c647` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146c647` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146c647` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x146c647` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x146c647` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x146c64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x146c64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x146c64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x146c64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x146c64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x146c64e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x146c64e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x146c654` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6600, 4)` | Direct function call |
| 49 | `0x146c654` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146c654` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146c654` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146c654` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146c654` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146c654` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x146c659` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x146c65e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 57 | `0x146c65e` | **CBRANCH** | `` | `(ram, 0x146c682, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x146c663` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6600, 4)` | Direct function call |
| 59 | `0x146c663` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146c663` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x146c663` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146c663` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x146c663` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x146c672` | **PTRSUB** | `(unique, 0x10000360, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x146c672` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000360, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x146c67a` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x146c67f, 4)` | Direct copy/assignment of a value |
| 67 | `0x146c67a` | **CALL** | `` | `(ram, 0x146980c, 8), (register, 0x1c, 4), (const, 0x421b5...` | Direct function call |
| 68 | `0x146c67a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x146c67a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146c67a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146c67a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146c67a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146c67a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x146c682` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146c682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x146c682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x146c682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x146c682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x146c682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x146c682` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x146c683` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (register, 0x1c, 4)` | Direct function call |
| 82 | `0x146c683` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x146c683` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x146c683` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x146c683` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x146c683` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x146c683` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x146c688` | **INT_ADD** | `(unique, 0x100003b0, 4)` | `(register, 0x18, 4), (const, 0x425784, 4)` | Integer addition |
| 89 | `0x146c688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x146c688` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x146c690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x17200, 4)` | Direct function call |
| 92 | `0x146c690` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x146c690` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x146c690` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x146c690` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x146c690` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x146c690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x146c695` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 99 | `0x146c69a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 100 | `0x146c69e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x146c6a1` | **INT_2COMP** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 102 | `0x146c6a1` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x146c6a1` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003b4, 4), (unique, 0x10000104, 4)` | Integer addition |
| 104 | `0x146c6a1` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x146c6a1` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003b8, 4), (unique, 0x10000104, 4)` | Integer addition |
| 106 | `0x146c6a1` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x146c6a1` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003bc, 4), (unique, 0x10000104, 4)` | Integer addition |
| 108 | `0x146c6a1` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x146c6a1` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003c0, 4), (unique, 0x10000104, 4)` | Integer addition |
| 110 | `0x146c6a1` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x146c6a1` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003c4, 4), (unique, 0x10000104, 4)` | Integer addition |
| 112 | `0x146c6a1` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 113 | `0x146c6a1` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| 114 | `0x146c6a1` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| 115 | `0x146c6a1` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| 116 | `0x146c6a1` | **CAST** | `(unique, 0x100003c4, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x146c6a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000398, 4), (const, 0x3c, 1)` | Store value to memory address |
| 118 | `0x146c6a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146c6a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x146c6a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x146c6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146c6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146c6a8` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 124 | `0x146c6a8` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x146c6a8` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000290, 4), (unique, 0x1000028c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 126 | `0x146c6a8` | **PTRADD** | `(unique, 0x10000398, 4)` | `(register, 0x10, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x146c6a8` | **PTRADD** | `(unique, 0x1000039c, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x146c6a8` | **PTRADD** | `(unique, 0x100003a0, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x146c6a8` | **PTRADD** | `(unique, 0x100003a4, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x146c6a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039c, 4), (const, 0x1b, 1)` | Store value to memory address |
| 131 | `0x146c6a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a0, 4), (const, 0x42, 1)` | Store value to memory address |
| 132 | `0x146c6a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 133 | `0x146c6ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c8, 4), (register, 0x...` | Store value to memory address |
| 134 | `0x146c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x146c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x146c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x146c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x146c6ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x146c6ad` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 140 | `0x146c6ad` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x146c6ad` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000029c, 4), (unique, 0x10000298, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 142 | `0x146c6ad` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x146c6ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cc, 4), (const, 0x146...` | Store value to memory address |
| 144 | `0x146c6ae` | **CALL** | `` | `(ram, 0x1467d9c, 8)` | Direct function call |
| 145 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x146c6ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x146c6ae` | **PTRSUB** | `(unique, 0x100002a8, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x146c6ae` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002a8, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 158 | `0x146c6ae` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x146c6b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d0, 4), (register, 0x...` | Store value to memory address |
| 160 | `0x146c6b3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x146c6b3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x146c6b3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x146c6b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x146c6b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x146c6b3` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x146c6b3` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002b4, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 167 | `0x146c6b3` | **CAST** | `(unique, 0x100003d0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x146c6b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d4, 4), (register, 0x...` | Store value to memory address |
| 169 | `0x146c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x146c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x146c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x146c6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146c6b4` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x146c6b4` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c0, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 176 | `0x146c6b4` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x146c6b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146c6ba...` | Store value to memory address |
| 178 | `0x146c6b5` | **CALL** | `` | `(ram, 0x1467dac, 8)` | Direct function call |
| 179 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x146c6b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x146c6b5` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x146c6b5` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (unique, 0x10000104, 4)` | Integer addition |
| 193 | `0x146c6b5` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| 194 | `0x146c6b5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x146c6ba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x421b38, 4)` | Store value to memory address |
| 196 | `0x146c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x146c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x146c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x146c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x146c6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x146c6ba` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x146c6ba` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003e0, 4), (unique, 0x10000104, 4)` | Integer addition |
| 204 | `0x146c6ba` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| 205 | `0x146c6ba` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x146c6bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e8, 4), (register, 0x...` | Store value to memory address |
| 207 | `0x146c6bf` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x146c6bf` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x146c6bf` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x146c6bf` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x146c6bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x146c6bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x146c6bf` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x146c6bf` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002e4, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 215 | `0x146c6bf` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x146c6c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146c6c5...` | Store value to memory address |
| 217 | `0x146c6c0` | **CALL** | `` | `(ram, 0x1467dac, 8)` | Direct function call |
| 218 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x146c6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x146c6c0` | **PTRSUB** | `(unique, 0x100002f0, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x146c6c0` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003ec, 4), (unique, 0x10000104, 4)` | Integer addition |
| 232 | `0x146c6c0` | **CAST** | `(unique, 0x100003ec, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| 233 | `0x146c6c0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x146c6c5` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x18, 4), (const, 0x425784, 4)` | Integer addition |
| 235 | `0x146c6c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x146c6c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x146c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x146c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x146c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x146c6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x146c6c5` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x146c6c5` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (unique, 0x10000104, 4)` | Integer addition |
| 245 | `0x146c6c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| 246 | `0x146c6c5` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| 247 | `0x146c6c5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x146c6cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000400, 4), (register, 0x...` | Store value to memory address |
| 249 | `0x146c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x146c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x146c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x146c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x146c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x146c6cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x146c6cb` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000104, 4), (const, 0x3, 4)` | Integer addition |
| 256 | `0x146c6cb` | **PTRSUB** | `(unique, 0x10000370, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x146c6cb` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000370, 4), (unique, 0x1000036c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 258 | `0x146c6cb` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x146c6cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000404, 4), (const, 0x146...` | Store value to memory address |
| 260 | `0x146c6cc` | **CALL** | `` | `(ram, 0x1467dac, 8)` | Direct function call |
| 261 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x146c6cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x146c6cc` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x146c6cc` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000314, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 275 | `0x146c6cc` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x146c6d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000408, 4), (const, 0x120...` | Store value to memory address |
| 277 | `0x146c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x146c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x146c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x146c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x146c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x146c6d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x146c6d1` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x146c6d1` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 285 | `0x146c6d1` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x146c6d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x421b10, 4)` | Store value to memory address |
| 287 | `0x146c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x146c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x146c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x146c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x146c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x146c6d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x146c6d6` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 294 | `0x146c6d6` | **PTRSUB** | `(unique, 0x10000380, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x146c6d6` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x1000040c, 4), (unique, 0x1000037c, 4)` | Integer addition |
| 296 | `0x146c6d6` | **CAST** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| 297 | `0x146c6d6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x146c6db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000420, 4), (register, 0x...` | Store value to memory address |
| 299 | `0x146c6db` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x146c6db` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x146c6db` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x146c6db` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x146c6db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x146c6db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x146c6db` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x146c6db` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x10000414, 4), (unique, 0x10000104, 4)` | Integer addition |
| 307 | `0x146c6db` | **PTRSUB** | `(unique, 0x10000278, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x146c6db` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000418, 4), (unique, 0x10000104, 4)` | Integer addition |
| 309 | `0x146c6db` | **CAST** | `(unique, 0x10000414, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| 310 | `0x146c6db` | **CAST** | `(unique, 0x10000418, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| 311 | `0x146c6db` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| 312 | `0x146c6db` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x146c6dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146c6e1...` | Store value to memory address |
| 314 | `0x146c6dc` | **CALL** | `` | `(ram, 0x146f7c2, 8), (unique, 0x1000006c, 4), (unique, 0x...` | Direct function call |
| 315 | `0x146c6dc` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 316 | `0x146c6dc` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 317 | `0x146c6dc` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000434, 4)` | Load value from memory address |
| 318 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x146c6dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x146c6dc` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x146c6dc` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (unique, 0x10000104, 4)` | Integer addition |
| 332 | `0x146c6dc` | **PTRSUB** | `(unique, 0x10000350, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x146c6dc` | **PTRADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 334 | `0x146c6dc` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 335 | `0x146c6dc` | **PTRSUB** | `(unique, 0x10000390, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x146c6dc` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x1000042c, 4), (unique, 0x1000038c, 4)` | Integer addition |
| 337 | `0x146c6dc` | **CAST** | `(unique, 0x10000424, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| 338 | `0x146c6dc` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| 339 | `0x146c6dc` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| 340 | `0x146c6dc` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| 341 | `0x146c6dc` | **CAST** | `(unique, 0x10000434, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x146c6e4` | **BRANCH** | `` | `(ram, 0x146c70e, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x146c729` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |