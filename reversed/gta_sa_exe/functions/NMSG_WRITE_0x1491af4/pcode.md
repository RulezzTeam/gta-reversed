# P-code Listing: `__NMSG_WRITE`

> **Function:** `__NMSG_WRITE` | **Entry:** `0x1491af4` | **Total ops:** 383

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011040, 4)` | — | — | Yes |
| `FUN_0148e90c` | `0x148e90c` | — | [method.md](../FUN_0148e90c_0x148e90c/method.md) | No |
| `_strlen` | `0x148f01c` | — | [method.md](../strlen_0x148f01c/method.md) | No |
| `_strncpy` | `0x148eeec` | — | [method.md](../strncpy_0x148eeec/method.md) | No |
| `FUN_0148e91c` | `0x148e91c` | — | [method.md](../FUN_0148e91c_0x148e91c/method.md) | No |
| `___crtMessageBoxA` | `0x1492d09` | — | [method.md](../crtMessageBoxA_0x1492d09/method.md) | No |
| `?` | `(ram, 0x10011158, 4)` | — | — | Yes |
| `?` | `(ram, 0x100110f0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491b0f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1491b18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1491b1a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 3 | `0x1491b1a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x1491b1a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b1, 4)` | Load value from memory address |
| 5 | `0x1491b1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x1491b1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1491b1a` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x10014258, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1491b1a` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1491b21` | **CBRANCH** | `` | `(ram, 0x1491b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1491b23` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x1491b24` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x1491b27` | **CBRANCH** | `` | `(ram, 0x1491b1a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1491b29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1491b2b` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x1491b2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x1491b2e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b5, 4)` | Load value from memory address |
| 17 | `0x1491b2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 18 | `0x1491b2e` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0x10014258, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x1491b2e` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1491b34` | **CBRANCH** | `` | `(ram, 0x1491c4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1491b3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014978, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1491b42` | **CBRANCH** | `` | `(ram, 0x1491c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1491b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014978, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1491b4a` | **CBRANCH** | `` | `(ram, 0x1491b59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1491b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1001497c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1491b53` | **CBRANCH** | `` | `(ram, 0x1491c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1491b59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x1491b5f` | **CBRANCH** | `` | `(ram, 0x1491c4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1491b6f` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1491b75` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011040, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x1491b75` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1491b75` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1491b75` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1491b75` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1491b75` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1491b75` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1491b75` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1491b75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1491b75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1491b7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x1491b7d` | **CBRANCH** | `` | `(ram, 0x1491b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1491b88` | **CALL** | `` | `(ram, 0x148e90c, 8)` | Direct function call |
| 43 | `0x1491b88` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1491b88` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1491b88` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1491b88` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1491b88` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1491b88` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1491b88` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1491b88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1491b88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x1491b8f` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1491b8f` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1491b8f` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1491b8f` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1491b8f` | **MULTIEQUAL** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (ram, 0x10014978, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1491b8f` | **MULTIEQUAL** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (ram, 0x1001497c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1491b8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1491b8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1491b8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1491b8f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x1491b95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (unique, 0x6600, 4)` | Direct function call |
| 63 | `0x1491b95` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1491b95` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1491b95` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1491b95` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1491b95` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1491b95` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1491b95` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1491b95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1491b95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1491b9a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x1491b9f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 74 | `0x1491b9f` | **CBRANCH** | `` | `(ram, 0x1491bc3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1491ba4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (unique, 0x6600, 4)` | Direct function call |
| 76 | `0x1491ba4` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1491ba4` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1491ba4` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1491ba4` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1491ba4` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1491ba4` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1491ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1491ba4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x1491bb3` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x1491bb3` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000369, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x1491bbb` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x1491bc0, 4)` | Direct copy/assignment of a value |
| 87 | `0x1491bbb` | **CALL** | `` | `(ram, 0x148eeec, 8), (register, 0x1c, 4), (const, 0x10011...` | Direct function call |
| 88 | `0x1491bbb` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1491bbb` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1491bbb` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1491bbb` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1491bbb` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1491bbb` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1491bbb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1491bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1491bbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x1491bc3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1491bc3` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1491bc3` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1491bc3` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1491bc3` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1491bc3` | **MULTIEQUAL** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (ram, 0x10014978, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1491bc3` | **MULTIEQUAL** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (ram, 0x1001497c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1491bc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1491bc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1491bc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x1491bc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (register, 0x1c, 4)` | Direct function call |
| 108 | `0x1491bc4` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1491bc4` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1491bc4` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1491bc4` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1491bc4` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1491bc4` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1491bc4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1491bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1491bc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x1491bc9` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4), (const, 0x1001425c, 4)` | Integer addition |
| 118 | `0x1491bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x1491bc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x1491bd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (unique, 0x17200, 4)` | Direct function call |
| 121 | `0x1491bd1` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1491bd1` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1491bd1` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1491bd1` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1491bd1` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1491bd1` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1491bd1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1491bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1491bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x1491bd6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 131 | `0x1491bdb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 132 | `0x1491bdf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x1491be2` | **INT_2COMP** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 134 | `0x1491be2` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 135 | `0x1491be2` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x1491be2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100001f5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 137 | `0x1491be2` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 138 | `0x1491be2` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x1491be2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000201, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 140 | `0x1491be2` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 141 | `0x1491be2` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x1491be2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000211, 4), (unique, 0x1000020d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 143 | `0x1491be2` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 144 | `0x1491be2` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x1491be2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000219, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 146 | `0x1491be2` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 147 | `0x1491be2` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x1491be2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000225, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x1491be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a1, 4), (const, 0x9c, 1)` | Store value to memory address |
| 150 | `0x1491be9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1491be9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1491be9` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 153 | `0x1491be9` | **PTRSUB** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x1491be9` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000299, 4), (unique, 0x10000295, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 155 | `0x1491be9` | **PTRADD** | `(unique, 0x100003a1, 4)` | `(register, 0x10, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x1491be9` | **PTRADD** | `(unique, 0x100003a5, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x1491be9` | **PTRADD** | `(unique, 0x100003a9, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x1491be9` | **PTRADD** | `(unique, 0x100003ad, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x1491be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a5, 4), (const, 0x1e, 1)` | Store value to memory address |
| 160 | `0x1491be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a9, 4), (const, 0x1, 1)` | Store value to memory address |
| 161 | `0x1491be9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ad, 4), (const, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 162 | `0x1491bee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c1, 4), (register, 0x...` | Store value to memory address |
| 163 | `0x1491bee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1491bee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1491bee` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 166 | `0x1491bee` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x1491bee` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 168 | `0x1491bee` | **CAST** | `(unique, 0x100003c1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x1491bef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c5, 4), (const, 0x149...` | Store value to memory address |
| 170 | `0x1491bef` | **CALL** | `` | `(ram, 0x148e90c, 8)` | Direct function call |
| 171 | `0x1491bef` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1491bef` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1491bef` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1491bef` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1491bef` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1491bef` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1491bef` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1491bef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1491bef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1491bef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1491bef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1491bef` | **PTRSUB** | `(unique, 0x100002b1, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x1491bef` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002b1, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 184 | `0x1491bef` | **CAST** | `(unique, 0x100003c5, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x1491bf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c9, 4), (register, 0x...` | Store value to memory address |
| 186 | `0x1491bf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1491bf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1491bf4` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x1491bf4` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002bd, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 190 | `0x1491bf4` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x1491bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cd, 4), (register, 0x...` | Store value to memory address |
| 192 | `0x1491bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1491bf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1491bf5` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x1491bf5` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c9, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 196 | `0x1491bf5` | **CAST** | `(unique, 0x100003cd, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x1491bf6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1491bfb...` | Store value to memory address |
| 198 | `0x1491bf6` | **CALL** | `` | `(ram, 0x148e91c, 8)` | Direct function call |
| 199 | `0x1491bf6` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1491bf6` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1491bf6` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1491bf6` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1491bf6` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1491bf6` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1491bf6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1491bf6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1491bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1491bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1491bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1491bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1491bf6` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x1491bf6` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d1, 4), (unique, 0x10000104, 4)` | Integer addition |
| 213 | `0x1491bf6` | **CAST** | `(unique, 0x100003d1, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| 214 | `0x1491bf6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x1491bfb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x10011e9...` | Store value to memory address |
| 216 | `0x1491bfb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1491bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1491bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1491bfb` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x1491bfb` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (unique, 0x10000104, 4)` | Integer addition |
| 221 | `0x1491bfb` | **CAST** | `(unique, 0x100003d9, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| 222 | `0x1491bfb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x1491c00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e1, 4), (register, 0x...` | Store value to memory address |
| 224 | `0x1491c00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1491c00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1491c00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1491c00` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x1491c00` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002ed, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 229 | `0x1491c00` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x1491c01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1491c06...` | Store value to memory address |
| 231 | `0x1491c01` | **CALL** | `` | `(ram, 0x148e91c, 8)` | Direct function call |
| 232 | `0x1491c01` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1491c01` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1491c01` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1491c01` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1491c01` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1491c01` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1491c01` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1491c01` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1491c01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1491c01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1491c01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1491c01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1491c01` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x1491c01` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (unique, 0x10000104, 4)` | Integer addition |
| 246 | `0x1491c01` | **CAST** | `(unique, 0x100003e5, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| 247 | `0x1491c01` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x1491c06` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x18, 4), (const, 0x1001425c, 4)` | Integer addition |
| 249 | `0x1491c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x1491c06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 251 | `0x1491c06` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1491c06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1491c06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1491c06` | **PTRSUB** | `(unique, 0x10000305, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x1491c06` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003f1, 4), (unique, 0x10000104, 4)` | Integer addition |
| 256 | `0x1491c06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| 257 | `0x1491c06` | **CAST** | `(unique, 0x100003f1, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| 258 | `0x1491c06` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x1491c0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f9, 4), (register, 0x...` | Store value to memory address |
| 260 | `0x1491c0c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1491c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1491c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1491c0c` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000104, 4), (const, 0x3, 4)` | Integer addition |
| 264 | `0x1491c0c` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x1491c0c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000379, 4), (unique, 0x10000375, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 266 | `0x1491c0c` | **CAST** | `(unique, 0x100003f9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x1491c0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fd, 4), (const, 0x149...` | Store value to memory address |
| 268 | `0x1491c0d` | **CALL** | `` | `(ram, 0x148e91c, 8)` | Direct function call |
| 269 | `0x1491c0d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1491c0d` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1491c0d` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1491c0d` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1491c0d` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1491c0d` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1491c0d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1491c0d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1491c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1491c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1491c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1491c0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1491c0d` | **PTRSUB** | `(unique, 0x1000031d, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x1491c0d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 283 | `0x1491c0d` | **CAST** | `(unique, 0x100003fd, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x1491c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000401, 4), (const, 0x120...` | Store value to memory address |
| 285 | `0x1491c12` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1491c12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1491c12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1491c12` | **PTRSUB** | `(unique, 0x10000329, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x1491c12` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 290 | `0x1491c12` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x1491c17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 292 | `0x1491c17` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1491c17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1491c17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1491c17` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0x10011e70, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x1491c17` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x1491c17` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x1491c17` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x10000405, 4), (unique, 0x10000385, 4)` | Integer addition |
| 299 | `0x1491c17` | **CAST** | `(unique, 0x10000405, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| 300 | `0x1491c17` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x1491c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000419, 4), (register, 0x...` | Store value to memory address |
| 302 | `0x1491c1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1491c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1491c1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1491c1c` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x1491c1c` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x1000040d, 4), (unique, 0x10000104, 4)` | Integer addition |
| 307 | `0x1491c1c` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x1491c1c` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000104, 4)` | Integer addition |
| 309 | `0x1491c1c` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| 310 | `0x1491c1c` | **CAST** | `(unique, 0x10000411, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| 311 | `0x1491c1c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| 312 | `0x1491c1c` | **CAST** | `(unique, 0x10000419, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x1491c1d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1491c22...` | Store value to memory address |
| 314 | `0x1491c1d` | **CALL** | `` | `(ram, 0x1492d09, 8), (unique, 0x1000006c, 4), (unique, 0x...` | Direct function call |
| 315 | `0x1491c1d` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 316 | `0x1491c1d` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 317 | `0x1491c1d` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042d, 4)` | Load value from memory address |
| 318 | `0x1491c1d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1491c1d` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1491c1d` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1491c1d` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1491c1d` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1491c1d` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1491c1d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1491c1d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1491c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1491c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1491c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1491c1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1491c1d` | **PTRSUB** | `(unique, 0x10000341, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x1491c1d` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x1000041d, 4), (unique, 0x10000104, 4)` | Integer addition |
| 332 | `0x1491c1d` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x1491c1d` | **PTRADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 334 | `0x1491c1d` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 335 | `0x1491c1d` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x1491c1d` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000395, 4)` | Integer addition |
| 337 | `0x1491c1d` | **CAST** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| 338 | `0x1491c1d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| 339 | `0x1491c1d` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| 340 | `0x1491c1d` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| 341 | `0x1491c1d` | **CAST** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x1491c25` | **BRANCH** | `` | `(ram, 0x1491c4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x1491c2f` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(register, 0x18, 4), (const, 0x1001425c, 4)` | Integer addition |
| 344 | `0x1491c2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x1491c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x1491c37` | **CALL** | `` | `(ram, 0x148f01c, 8), (unique, 0x17200, 4)` | Direct function call |
| 347 | `0x1491c37` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1491c37` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1491c37` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1491c37` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1491c37` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1491c37` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1491c37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x1491c42` | **CALLIND** | `` | `(ram, 0x10011158, 4)` | Indirect (virtual/computed) function call |
| 355 | `0x1491c42` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1491c42` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1491c42` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1491c42` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1491c42` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1491c42` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1491c42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x1491c49` | **CALLIND** | `` | `(ram, 0x100110f0, 4)` | Indirect (virtual/computed) function call |
| 363 | `0x1491c49` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1491c49` | **INDIRECT** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1491c49` | **INDIRECT** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1491c49` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1491c49` | **INDIRECT** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1491c49` | **INDIRECT** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1491c49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x1491c4f` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1491c4f` | **MULTIEQUAL** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4), (ram, 0x100110f0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1491c4f` | **MULTIEQUAL** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4), (ram, 0x10011158, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1491c4f` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1491c4f` | **MULTIEQUAL** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4), (ram, 0x10014978, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1491c4f` | **MULTIEQUAL** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4), (ram, 0x1001497c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x1491c6a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 377 | `0x1491c6a` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 378 | `0x1491c6a` | **COPY** | `(ram, 0x100110f0, 4)` | `(ram, 0x100110f0, 4)` | Direct copy/assignment of a value |
| 379 | `0x1491c6a` | **COPY** | `(ram, 0x10011158, 4)` | `(ram, 0x10011158, 4)` | Direct copy/assignment of a value |
| 380 | `0x1491c6a` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 381 | `0x1491c6a` | **COPY** | `(ram, 0x10014978, 4)` | `(ram, 0x10014978, 4)` | Direct copy/assignment of a value |
| 382 | `0x1491c6a` | **COPY** | `(ram, 0x1001497c, 4)` | `(ram, 0x1001497c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |