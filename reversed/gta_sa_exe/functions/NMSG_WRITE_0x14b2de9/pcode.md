# P-code Listing: `__NMSG_WRITE`

> **Function:** `__NMSG_WRITE` | **Entry:** `0x14b2de9` | **Total ops:** 347

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x5138244c, 4)` | — | — | Yes |
| `FUN_014b132c` | `0x14b132c` | — | [method.md](../FUN_014b132c_0x14b132c/method.md) | No |
| `_strlen` | `0x14b06fc` | — | [method.md](../strlen_0x14b06fc/method.md) | No |
| `_strncpy` | `0x14b4e5c` | — | [method.md](../strncpy_0x14b4e5c/method.md) | No |
| `FUN_014b133c` | `0x14b133c` | — | [method.md](../FUN_014b133c_0x14b133c/method.md) | No |
| `___crtMessageBoxA` | `0x14b4d5e` | — | [method.md](../crtMessageBoxA_0x14b4d5e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b2e04` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8504c483, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b2e0d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14b2e0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x14b2e0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 4 | `0x14b2e0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14b2e0f` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0x41bfb8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x14b2e0f` | **INT_MULT** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x14b2e0f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x14b2e16` | **CBRANCH** | `` | `(ram, 0x14b2e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b2e18` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x14b2e19` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x14b2e1c` | **CBRANCH** | `` | `(ram, 0x14b2e0f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b2e1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x14b2e20` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x14b2e23` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x14b2e23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 16 | `0x14b2e23` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0x41bfb8, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x14b2e23` | **INT_MULT** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x14b2e23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001d8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x14b2e29` | **CBRANCH** | `` | `(ram, 0x14b2f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b2e4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x14b2e54` | **CBRANCH** | `` | `(ram, 0x14b2f44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b2e5a` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14b2e5f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x14b2e63` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14b2e64` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14b2e6a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x5138244c, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x14b2e6a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b2e6a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b2e6a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x6600, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b2e6a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14b2e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b2e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x14b2e70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x14b2e72` | **CBRANCH** | `` | `(ram, 0x14b2e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b2e7d` | **CALL** | `` | `(ram, 0x14b132c, 8)` | Direct function call |
| 36 | `0x14b2e7d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14b2e7d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14b2e7d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14b2e7d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14b2e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14b2e7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x14b2e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14b2e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14b2e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14b2e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14b2e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14b2e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14b2e84` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x14b2e8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b06fc, 8), (unique, 0x6600, 4)` | Direct function call |
| 50 | `0x14b2e8a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14b2e8a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14b2e8a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14b2e8a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14b2e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14b2e8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x14b2e8f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x14b2e94` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 58 | `0x14b2e94` | **CBRANCH** | `` | `(ram, 0x14b2eb8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x14b2e99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b06fc, 8), (unique, 0x6600, 4)` | Direct function call |
| 60 | `0x14b2e99` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14b2e99` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14b2e99` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14b2e99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14b2e99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x14b2ea8` | **PTRSUB** | `(unique, 0x10000380, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x14b2ea8` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000380, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x14b2eb0` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x14b2eb5, 4)` | Direct copy/assignment of a value |
| 68 | `0x14b2eb0` | **CALL** | `` | `(ram, 0x14b4e5c, 8), (register, 0x1c, 4), (const, 0x417d6...` | Direct function call |
| 69 | `0x14b2eb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b2eb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14b2eb0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14b2eb0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14b2eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14b2eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x14b2eb8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14b2eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b2eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14b2eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14b2eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14b2eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14b2eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x14b2eb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b06fc, 8), (register, 0x1c, 4)` | Direct function call |
| 83 | `0x14b2eb9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14b2eb9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14b2eb9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14b2eb9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14b2eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14b2eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x14b2ebe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 90 | `0x14b2ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003c8, 4)` | Load value from memory address |
| 91 | `0x14b2ebe` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x41bfbc, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x14b2ebe` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x14b2ec6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b06fc, 8), (unique, 0x17200, 4)` | Direct function call |
| 94 | `0x14b2ec6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14b2ec6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14b2ec6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14b2ec6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14b2ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14b2ec6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x14b2ecb` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 101 | `0x14b2ed0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 102 | `0x14b2ed4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x14b2ed7` | **INT_2COMP** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 104 | `0x14b2ed7` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x14b2ed7` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003cc, 4), (unique, 0x10000104, 4)` | Integer addition |
| 106 | `0x14b2ed7` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x14b2ed7` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003d0, 4), (unique, 0x10000104, 4)` | Integer addition |
| 108 | `0x14b2ed7` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x14b2ed7` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003d4, 4), (unique, 0x10000104, 4)` | Integer addition |
| 110 | `0x14b2ed7` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x14b2ed7` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003d8, 4), (unique, 0x10000104, 4)` | Integer addition |
| 112 | `0x14b2ed7` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x14b2ed7` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x100003dc, 4), (unique, 0x10000104, 4)` | Integer addition |
| 114 | `0x14b2ed7` | **CAST** | `(unique, 0x100003cc, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| 115 | `0x14b2ed7` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| 116 | `0x14b2ed7` | **CAST** | `(unique, 0x100003d4, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| 117 | `0x14b2ed7` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| 118 | `0x14b2ed7` | **CAST** | `(unique, 0x100003dc, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x14b2ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b8, 4), (const, 0x44, 1)` | Store value to memory address |
| 120 | `0x14b2ede` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14b2ede` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14b2ede` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14b2ede` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14b2ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14b2ede` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 126 | `0x14b2ede` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x14b2ede` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 128 | `0x14b2ede` | **PTRADD** | `(unique, 0x100003b8, 4)` | `(register, 0x10, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x14b2ede` | **PTRADD** | `(unique, 0x100003bc, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x14b2ede` | **PTRADD** | `(unique, 0x100003c0, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x14b2ede` | **PTRADD** | `(unique, 0x100003c4, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x14b2ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003bc, 4), (const, 0x7d, 1)` | Store value to memory address |
| 133 | `0x14b2ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c0, 4), (const, 0x41, 1)` | Store value to memory address |
| 134 | `0x14b2ede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 135 | `0x14b2ee3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e0, 4), (register, 0x...` | Store value to memory address |
| 136 | `0x14b2ee3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14b2ee3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14b2ee3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14b2ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14b2ee3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14b2ee3` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 142 | `0x14b2ee3` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x14b2ee3` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 144 | `0x14b2ee3` | **CAST** | `(unique, 0x100003e0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x14b2ee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e4, 4), (const, 0x14b...` | Store value to memory address |
| 146 | `0x14b2ee4` | **CALL** | `` | `(ram, 0x14b132c, 8)` | Direct function call |
| 147 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14b2ee4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14b2ee4` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x14b2ee4` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c8, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 160 | `0x14b2ee4` | **CAST** | `(unique, 0x100003e4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x14b2ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e8, 4), (register, 0x...` | Store value to memory address |
| 162 | `0x14b2ee9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14b2ee9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14b2ee9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14b2ee9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14b2ee9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14b2ee9` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x14b2ee9` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002d4, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 169 | `0x14b2ee9` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x14b2eea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ec, 4), (register, 0x...` | Store value to memory address |
| 171 | `0x14b2eea` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14b2eea` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14b2eea` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14b2eea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14b2eea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14b2eea` | **PTRSUB** | `(unique, 0x100002e0, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x14b2eea` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002e0, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 178 | `0x14b2eea` | **CAST** | `(unique, 0x100003ec, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14b2eeb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b2ef0...` | Store value to memory address |
| 180 | `0x14b2eeb` | **CALL** | `` | `(ram, 0x14b133c, 8)` | Direct function call |
| 181 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14b2eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14b2eeb` | **PTRSUB** | `(unique, 0x100002ec, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x14b2eeb` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f0, 4), (unique, 0x10000104, 4)` | Integer addition |
| 195 | `0x14b2eeb` | **CAST** | `(unique, 0x100003f0, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| 196 | `0x14b2eeb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x14b2ef0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x417d40, 4)` | Store value to memory address |
| 198 | `0x14b2ef0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14b2ef0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14b2ef0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14b2ef0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14b2ef0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14b2ef0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14b2ef0` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x14b2ef0` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (unique, 0x10000104, 4)` | Integer addition |
| 206 | `0x14b2ef0` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| 207 | `0x14b2ef0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x14b2ef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000400, 4), (register, 0x...` | Store value to memory address |
| 209 | `0x14b2ef5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14b2ef5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14b2ef5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14b2ef5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14b2ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14b2ef5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14b2ef5` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x14b2ef5` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 217 | `0x14b2ef5` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x14b2ef6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b2efb...` | Store value to memory address |
| 219 | `0x14b2ef6` | **CALL** | `` | `(ram, 0x14b133c, 8)` | Direct function call |
| 220 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14b2ef6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14b2ef6` | **PTRSUB** | `(unique, 0x10000310, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x14b2ef6` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000104, 4)` | Integer addition |
| 234 | `0x14b2ef6` | **CAST** | `(unique, 0x10000404, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| 235 | `0x14b2ef6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x14b2efb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 237 | `0x14b2efb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040c, 4)` | Load value from memory address |
| 238 | `0x14b2efb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 239 | `0x14b2efb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14b2efb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14b2efb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14b2efb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14b2efb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14b2efb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14b2efb` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x41bfbc, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x14b2efb` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x14b2efb` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x10000410, 4), (unique, 0x10000104, 4)` | Integer addition |
| 248 | `0x14b2efb` | **CAST** | `(unique, 0x1000040c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 249 | `0x14b2efb` | **CAST** | `(unique, 0x10000410, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| 250 | `0x14b2efb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x14b2f01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000418, 4), (register, 0x...` | Store value to memory address |
| 252 | `0x14b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x14b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14b2f01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14b2f01` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000104, 4), (const, 0x3, 4)` | Integer addition |
| 259 | `0x14b2f01` | **PTRSUB** | `(unique, 0x10000390, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x14b2f01` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000390, 4), (unique, 0x1000038c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 261 | `0x14b2f01` | **CAST** | `(unique, 0x10000418, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x14b2f02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041c, 4), (const, 0x14b...` | Store value to memory address |
| 263 | `0x14b2f02` | **CALL** | `` | `(ram, 0x14b133c, 8)` | Direct function call |
| 264 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14b2f02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14b2f02` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x14b2f02` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 278 | `0x14b2f02` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x14b2f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000420, 4), (const, 0x120...` | Store value to memory address |
| 280 | `0x14b2f07` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14b2f07` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14b2f07` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14b2f07` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14b2f07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x14b2f07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x14b2f07` | **PTRSUB** | `(unique, 0x10000340, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x14b2f07` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 288 | `0x14b2f07` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x14b2f0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x417d18, 4)` | Store value to memory address |
| 290 | `0x14b2f0c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14b2f0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x14b2f0c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14b2f0c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14b2f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x14b2f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x14b2f0c` | **INT_ADD** | `(unique, 0x1000039c, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x14b2f0c` | **PTRSUB** | `(unique, 0x100003a0, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x14b2f0c` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x10000424, 4), (unique, 0x1000039c, 4)` | Integer addition |
| 299 | `0x14b2f0c` | **CAST** | `(unique, 0x10000424, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| 300 | `0x14b2f0c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x14b2f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000438, 4), (register, 0x...` | Store value to memory address |
| 302 | `0x14b2f11` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x14b2f11` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14b2f11` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14b2f11` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14b2f11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14b2f11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14b2f11` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x14b2f11` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x1000042c, 4), (unique, 0x10000104, 4)` | Integer addition |
| 310 | `0x14b2f11` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x14b2f11` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000104, 4)` | Integer addition |
| 312 | `0x14b2f11` | **CAST** | `(unique, 0x1000042c, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| 313 | `0x14b2f11` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| 314 | `0x14b2f11` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| 315 | `0x14b2f11` | **CAST** | `(unique, 0x10000438, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x14b2f12` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b2f17...` | Store value to memory address |
| 317 | `0x14b2f12` | **CALL** | `` | `(ram, 0x14b4d5e, 8), (unique, 0x1000006c, 4), (unique, 0x...` | Direct function call |
| 318 | `0x14b2f12` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 319 | `0x14b2f12` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 320 | `0x14b2f12` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x1000044c, 4)` | Load value from memory address |
| 321 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14b2f12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14b2f12` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x14b2f12` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000104, 4)` | Integer addition |
| 335 | `0x14b2f12` | **PTRSUB** | `(unique, 0x10000370, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x14b2f12` | **PTRADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 337 | `0x14b2f12` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 338 | `0x14b2f12` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x14b2f12` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x10000444, 4), (unique, 0x100003ac, 4)` | Integer addition |
| 340 | `0x14b2f12` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| 341 | `0x14b2f12` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| 342 | `0x14b2f12` | **CAST** | `(unique, 0x10000444, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| 343 | `0x14b2f12` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| 344 | `0x14b2f12` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x14b2f1a` | **BRANCH** | `` | `(ram, 0x14b2f44, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x14b2f5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |