# P-code Listing: `__NMSG_WRITE`

> **Function:** `__NMSG_WRITE` | **Entry:** `0x115fd84` | **Total ops:** 379

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155774e, 4)` | — | — | Yes |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `___crtMessageBoxA` | `0x11632bb` | — | [method.md](../crtMessageBoxA_0x11632bb/method.md) | No |
| `?` | `(ram, 0x1557772, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557786, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fd9f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115fda8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115fdaa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3 | `0x115fdaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 4 | `0x115fdaa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x115fdaa` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0x14cafc0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x115fdaa` | **INT_MULT** | `(unique, 0x100001d9, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 7 | `0x115fdaa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x115fdb1` | **CBRANCH** | `` | `(ram, 0x115fdb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x115fdb3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x115fdb4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x115fdb7` | **CBRANCH** | `` | `(ram, 0x115fdaa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115fdb9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x115fdbb` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x115fdbe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x115fdbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 16 | `0x115fdbe` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x14cafc0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x115fdbe` | **INT_MULT** | `(unique, 0x100001e1, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x115fdbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x115fdc4` | **CBRANCH** | `` | `(ram, 0x115fedf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x115fdcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x115fdd2` | **CBRANCH** | `` | `(ram, 0x115feb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x115fdd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x115fdda` | **CBRANCH** | `` | `(ram, 0x115fde9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x115fddc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cacd4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x115fde3` | **CBRANCH** | `` | `(ram, 0x115feb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x115fde9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x115fdef` | **CBRANCH** | `` | `(ram, 0x115fedf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x115fdff` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x115fe05` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155774e, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x115fe05` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x115fe05` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115fe05` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x115fe05` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115fe05` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x115fe05` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x115fe05` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x115fe05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x115fe05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x115fe0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x115fe0d` | **CBRANCH** | `` | `(ram, 0x115fe1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x115fe18` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 42 | `0x115fe18` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x115fe18` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x115fe18` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x115fe18` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x115fe18` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x115fe18` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x115fe18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x115fe18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x115fe18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x115fe1f` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115fe1f` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x115fe1f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x115fe1f` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115fe1f` | **MULTIEQUAL** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (ram, 0x1557772, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x115fe1f` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x115fe1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x115fe1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x115fe1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115fe1f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x115fe25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6600, 4)` | Direct function call |
| 62 | `0x115fe25` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x115fe25` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115fe25` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115fe25` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x115fe25` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x115fe25` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x115fe25` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x115fe25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x115fe25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x115fe2a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x115fe2f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 73 | `0x115fe2f` | **CBRANCH** | `` | `(ram, 0x115fe53, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x115fe34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6600, 4)` | Direct function call |
| 75 | `0x115fe34` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115fe34` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x115fe34` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x115fe34` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x115fe34` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x115fe34` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115fe34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115fe34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x115fe43` | **PTRSUB** | `(unique, 0x10000385, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x115fe43` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000385, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x115fe4b` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x115fe50, 4)` | Direct copy/assignment of a value |
| 86 | `0x115fe4b` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0x1c, 4), (unique, 0x1000...` | Direct function call |
| 87 | `0x115fe4b` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115fe4b` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x115fe4b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x115fe4b` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115fe4b` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x115fe4b` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x115fe4b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x115fe4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x115fe4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115fe4b` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0x1545f98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x115fe53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x115fe53` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x115fe53` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x115fe53` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115fe53` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x115fe53` | **MULTIEQUAL** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (ram, 0x1557772, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x115fe53` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x115fe53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x115fe53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x115fe53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x115fe54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x1c, 4)` | Direct function call |
| 108 | `0x115fe54` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x115fe54` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x115fe54` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x115fe54` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x115fe54` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x115fe54` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x115fe54` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x115fe54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x115fe54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x115fe59` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4), (const, 0x14cafc4, 4)` | Integer addition |
| 118 | `0x115fe59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x115fe59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x115fe61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x17200, 4)` | Direct function call |
| 121 | `0x115fe61` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x115fe61` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x115fe61` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x115fe61` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x115fe61` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x115fe61` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x115fe61` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x115fe61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x115fe61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x115fe66` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 131 | `0x115fe6b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 132 | `0x115fe6f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x115fe72` | **INT_2COMP** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 134 | `0x115fe72` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 135 | `0x115fe72` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x115fe72` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000211, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 137 | `0x115fe72` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 138 | `0x115fe72` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x115fe72` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000221, 4), (unique, 0x1000021d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 140 | `0x115fe72` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 141 | `0x115fe72` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x115fe72` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000229, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 143 | `0x115fe72` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 144 | `0x115fe72` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x115fe72` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000235, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 146 | `0x115fe72` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 147 | `0x115fe72` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x115fe72` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000241, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x115fe79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c5, 4), (unique, 0x10...` | Store value to memory address |
| 150 | `0x115fe79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x115fe79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x115fe79` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0x1545f7c, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x115fe79` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 154 | `0x115fe79` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x115fe79` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 156 | `0x115fe79` | **CAST** | `(unique, 0x100003c5, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x115fe7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c9, 4), (register, 0x...` | Store value to memory address |
| 158 | `0x115fe7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x115fe7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x115fe7e` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x10000104, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 161 | `0x115fe7e` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x115fe7e` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 163 | `0x115fe7e` | **CAST** | `(unique, 0x100003c9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x115fe7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003cd, 4), (const, 0x115...` | Store value to memory address |
| 165 | `0x115fe7f` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 166 | `0x115fe7f` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x115fe7f` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x115fe7f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x115fe7f` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x115fe7f` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x115fe7f` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x115fe7f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x115fe7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x115fe7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x115fe7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x115fe7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x115fe7f` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x115fe7f` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002cd, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 179 | `0x115fe7f` | **CAST** | `(unique, 0x100003cd, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x115fe84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d1, 4), (register, 0x...` | Store value to memory address |
| 181 | `0x115fe84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x115fe84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x115fe84` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x115fe84` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002d9, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 185 | `0x115fe84` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x115fe85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d5, 4), (register, 0x...` | Store value to memory address |
| 187 | `0x115fe85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x115fe85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x115fe85` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x115fe85` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002e5, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 191 | `0x115fe85` | **CAST** | `(unique, 0x100003d5, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x115fe86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x115fe8b...` | Store value to memory address |
| 193 | `0x115fe86` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 194 | `0x115fe86` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x115fe86` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x115fe86` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x115fe86` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x115fe86` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x115fe86` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x115fe86` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x115fe86` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x115fe86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x115fe86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x115fe86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x115fe86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x115fe86` | **PTRSUB** | `(unique, 0x100002f1, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x115fe86` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003d9, 4), (unique, 0x10000104, 4)` | Integer addition |
| 208 | `0x115fe86` | **CAST** | `(unique, 0x100003d9, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| 209 | `0x115fe86` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x115fe8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 211 | `0x115fe8b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x115fe8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x115fe8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x115fe8b` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0x1545f78, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x115fe8b` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x115fe8b` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x100003e1, 4), (unique, 0x10000104, 4)` | Integer addition |
| 217 | `0x115fe8b` | **CAST** | `(unique, 0x100003e1, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| 218 | `0x115fe8b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x115fe90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e9, 4), (register, 0x...` | Store value to memory address |
| 220 | `0x115fe90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x115fe90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x115fe90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x115fe90` | **PTRSUB** | `(unique, 0x10000309, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x115fe90` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000309, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 225 | `0x115fe90` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x115fe91` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x115fe96...` | Store value to memory address |
| 227 | `0x115fe91` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 228 | `0x115fe91` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x115fe91` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x115fe91` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x115fe91` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x115fe91` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x115fe91` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x115fe91` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x115fe91` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x115fe91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x115fe91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x115fe91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x115fe91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x115fe91` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x115fe91` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003ed, 4), (unique, 0x10000104, 4)` | Integer addition |
| 242 | `0x115fe91` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| 243 | `0x115fe91` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x115fe96` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x18, 4), (const, 0x14cafc4, 4)` | Integer addition |
| 245 | `0x115fe96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x115fe96` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 247 | `0x115fe96` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115fe96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115fe96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115fe96` | **PTRSUB** | `(unique, 0x10000321, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x115fe96` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (unique, 0x10000104, 4)` | Integer addition |
| 252 | `0x115fe96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| 253 | `0x115fe96` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| 254 | `0x115fe96` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x115fe9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000401, 4), (register, 0x...` | Store value to memory address |
| 256 | `0x115fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x115fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x115fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x115fe9c` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x10000104, 4), (const, 0x3, 4)` | Integer addition |
| 260 | `0x115fe9c` | **PTRSUB** | `(unique, 0x10000395, 4)` | `(register, 0x10, 4), (const, 0xfffffeb5, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x115fe9c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000391, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 262 | `0x115fe9c` | **CAST** | `(unique, 0x10000401, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x115fe9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000405, 4), (const, 0x115...` | Store value to memory address |
| 264 | `0x115fe9d` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 265 | `0x115fe9d` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x115fe9d` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115fe9d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x115fe9d` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x115fe9d` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x115fe9d` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x115fe9d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x115fe9d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x115fe9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x115fe9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x115fe9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x115fe9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x115fe9d` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x115fe9d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000339, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 279 | `0x115fe9d` | **CAST** | `(unique, 0x10000405, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x115fea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000409, 4), (const, 0x120...` | Store value to memory address |
| 281 | `0x115fea2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x115fea2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x115fea2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x115fea2` | **PTRSUB** | `(unique, 0x10000345, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x115fea2` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000345, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 286 | `0x115fea2` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x115fea7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 288 | `0x115fea7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x115fea7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x115fea7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x115fea7` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0x1545f50, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x115fea7` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 293 | `0x115fea7` | **PTRSUB** | `(unique, 0x100003a5, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x115fea7` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x1000040d, 4), (unique, 0x100003a1, 4)` | Integer addition |
| 295 | `0x115fea7` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| 296 | `0x115fea7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x115feac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000421, 4), (register, 0x...` | Store value to memory address |
| 298 | `0x115feac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x115feac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x115feac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x115feac` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x115feac` | **INT_ADD** | `(register, 0x10, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000104, 4)` | Integer addition |
| 303 | `0x115feac` | **PTRSUB** | `(unique, 0x1000029d, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x115feac` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000419, 4), (unique, 0x10000104, 4)` | Integer addition |
| 305 | `0x115feac` | **CAST** | `(unique, 0x10000415, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| 306 | `0x115feac` | **CAST** | `(unique, 0x10000419, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| 307 | `0x115feac` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| 308 | `0x115feac` | **CAST** | `(unique, 0x10000421, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x115fead` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x115feb2...` | Store value to memory address |
| 310 | `0x115fead` | **CALL** | `` | `(ram, 0x11632bb, 8), (unique, 0x1000006c, 4), (unique, 0x...` | Direct function call |
| 311 | `0x115fead` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 312 | `0x115fead` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000070, 4)` | Load value from memory address |
| 313 | `0x115fead` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000435, 4)` | Load value from memory address |
| 314 | `0x115fead` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x115fead` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x115fead` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x115fead` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x115fead` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x115fead` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x115fead` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x115fead` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x115fead` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x115fead` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x115fead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x115fead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x115fead` | **PTRSUB** | `(unique, 0x1000035d, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x115fead` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000104, 4)` | Integer addition |
| 328 | `0x115fead` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x115fead` | **PTRADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000375, 4), (unique, 0x10000104, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 330 | `0x115fead` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x10000104, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x115fead` | **PTRSUB** | `(unique, 0x100003b5, 4)` | `(register, 0x10, 4), (const, 0xfffffeac, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x115fead` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x1000042d, 4), (unique, 0x100003b1, 4)` | Integer addition |
| 333 | `0x115fead` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| 334 | `0x115fead` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| 335 | `0x115fead` | **CAST** | `(unique, 0x1000042d, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| 336 | `0x115fead` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| 337 | `0x115fead` | **CAST** | `(unique, 0x10000435, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x115feb5` | **BRANCH** | `` | `(ram, 0x115fedf, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x115febf` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4), (const, 0x14cafc4, 4)` | Integer addition |
| 340 | `0x115febf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x115fec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x115fec7` | **CALL** | `` | `(ram, 0x115b620, 8), (unique, 0x17200, 4)` | Direct function call |
| 343 | `0x115fec7` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x115fec7` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x115fec7` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x115fec7` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x115fec7` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115fec7` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x115fec7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x115fed2` | **CALLIND** | `` | `(ram, 0x1557772, 4)` | Indirect (virtual/computed) function call |
| 351 | `0x115fed2` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x115fed2` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x115fed2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x115fed2` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x115fed2` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x115fed2` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x115fed2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x115fed9` | **CALLIND** | `` | `(ram, 0x1557786, 4)` | Indirect (virtual/computed) function call |
| 359 | `0x115fed9` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x115fed9` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x115fed9` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x115fed9` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x115fed9` | **INDIRECT** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x115fed9` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x115fed9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x115fedf` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4), (ram, 0x1422844...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x115fedf` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4), (ram, 0x14cacd4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x115fedf` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x115fedf` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4), (ram, 0x155774e...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x115fedf` | **MULTIEQUAL** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4), (ram, 0x1557772, 4), (ram, 0x1557772...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x115fedf` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x115fefa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 373 | `0x115fefa` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 374 | `0x115fefa` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 375 | `0x115fefa` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 376 | `0x115fefa` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |
| 377 | `0x115fefa` | **COPY** | `(ram, 0x1557772, 4)` | `(ram, 0x1557772, 4)` | Direct copy/assignment of a value |
| 378 | `0x115fefa` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |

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