# P-code Listing: `__chsize`

> **Function:** `__chsize` | **Entry:** `0x1493d3c` | **Total ops:** 193

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseek` | `0x149215c` | — | [method.md](../lseek_0x149215c/method.md) | No |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `__setmode` | `0x14940ad` | — | [method.md](../setmode_0x14940ad/method.md) | No |
| `__write` | `0x149251b` | — | [method.md](../write_0x149251b/method.md) | No |
| `__get_osfhandle` | `0x1492fef` | — | [method.md](../get_osfhandle_0x1492fef/method.md) | No |
| `?` | `(ram, 0x100110e0, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| typedef intptr_t int | typedef intptr_t int | — |
| long | long | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493d53` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1493d55` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001bc, 4), (ram, 0x10015e20, 4)` | Unsigned integer less-than (<) |
| 2 | `0x1493d55` | **CAST** | `(unique, 0x100001bc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1493d5b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1493d5e` | **CBRANCH** | `` | `(ram, 0x1493e7f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1493d66` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 6 | `0x1493d69` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x1493d69` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x1493d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| 9 | `0x1493d69` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1493d69` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1493d72` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x1493d75` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x1493d75` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x1493d75` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 15 | `0x1493d75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x1493d75` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x1493d75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x1493d75` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1493d7a` | **CBRANCH** | `` | `(ram, 0x1493e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1493d84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 21 | `0x1493d84` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1493d84` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1493d84` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1493d84` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1493d84` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1493d84` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1493d84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1493d8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x1493d95` | **CBRANCH** | `` | `(ram, 0x1493e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1493d9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 31 | `0x1493d9f` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1493d9f` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1493d9f` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1493d9f` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1493d9f` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1493d9f` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1493d9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1493da7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x1493daa` | **CBRANCH** | `` | `(ram, 0x1493e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1493db4` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x1493db6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001c8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 42 | `0x1493db6` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1493db8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001cc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 44 | `0x1493db8` | **CBRANCH** | `` | `(ram, 0x1493e29, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x1493db8` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1493dbf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1493dc7` | **CALL** | `` | `(ram, 0x148e8ac, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 48 | `0x1493dc7` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1493dc7` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1493dc7` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1493dc7` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1493dc7` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1493dc7` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1493dc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x1493dd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14940ad, 8), (stack, 0x4, 4), (const, 0x8000, 4)` | Direct function call |
| 56 | `0x1493dd2` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1493dd2` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1493dd2` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1493dd2` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1493dd2` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1493dd2` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1493dd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1493ddd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 64 | `0x1493ddd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1493ddd` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1493ddd` | **MULTIEQUAL** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (ram, 0x100110e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1493ddd` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1493ddd` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1493ddd` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1493ddd` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1493ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x1493de4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100001d0, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 73 | `0x1493de4` | **CBRANCH** | `` | `(ram, 0x1493de8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 74 | `0x1493de4` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x1493de4` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x1493de6` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1493de8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x1493de9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x1493df1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149251b, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 80 | `0x1493df1` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1493df1` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1493df1` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1493df1` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1493df1` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1493df1` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1493df1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1493df9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x1493dfc` | **CBRANCH** | `` | `(ram, 0x1493e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x1493dfe` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x1493e02` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100001d4, 4)` | Signed integer less-than (<) |
| 91 | `0x1493e02` | **CBRANCH** | `` | `(ram, 0x1493ddd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x1493e02` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x1493e06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014990, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x1493e0d` | **CBRANCH** | `` | `(ram, 0x1493e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1493e0f` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x1493e19` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 97 | `0x1493e19` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x1493e1c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1493e1c` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x1493e20` | **CALL** | `` | `(ram, 0x14940ad, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 101 | `0x1493e20` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1493e20` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1493e20` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1493e20` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1493e20` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1493e20` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1493e20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1493e27` | **BRANCH** | `` | `(ram, 0x1493e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x1493e29` | **CBRANCH** | `` | `(ram, 0x1493e69, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x1493e31` | **CALL** | `` | `(ram, 0x149215c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 111 | `0x1493e31` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1493e31` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1493e31` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1493e31` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1493e31` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1493e31` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1493e31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x1493e37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492fef, 8), (stack, 0x4, 4)` | Direct function call |
| 119 | `0x1493e37` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1493e37` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1493e37` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1493e37` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1493e37` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1493e37` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1493e37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1493e40` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110e0, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 127 | `0x1493e40` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1493e40` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1493e40` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1493e40` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1493e40` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1493e40` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1493e40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x1493e48` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x1493e4a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x1493e4e` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x48c00, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 137 | `0x1493e4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x1493e52` | **CBRANCH** | `` | `(ram, 0x1493e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x1493e54` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x1493e5e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 141 | `0x1493e5e` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1493e5e` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1493e5e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1493e5e` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1493e5e` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1493e5e` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1493e5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x1493e69` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1493e69` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1493e69` | **MULTIEQUAL** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (ram, 0x100110e0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1493e69` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1493e69` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1493e69` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1493e69` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1493e69` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x1493e72` | **CALL** | `` | `(ram, 0x149215c, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| 157 | `0x1493e72` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1493e72` | **INDIRECT** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1493e72` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1493e72` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1493e72` | **INDIRECT** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1493e72` | **INDIRECT** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1493e72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x1493e7f` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x1493e89` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1493e89` | **MULTIEQUAL** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4), (ram, 0x100110e0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1493e89` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1493e89` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1493e89` | **MULTIEQUAL** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4), (ram, 0x10014990, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1493e89` | **MULTIEQUAL** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4), (ram, 0x10015e20, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x1493e8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 172 | `0x1493e8c` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 173 | `0x1493e8c` | **COPY** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4)` | Direct copy/assignment of a value |
| 174 | `0x1493e8c` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 175 | `0x1493e8c` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 176 | `0x1493e8c` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 177 | `0x1493e8c` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 178 | `0x1493e8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x1493e97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x1493e97` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 181 | `0x1493e97` | **COPY** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4)` | Direct copy/assignment of a value |
| 182 | `0x1493e97` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 183 | `0x1493e97` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 184 | `0x1493e97` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 185 | `0x1493e97` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 186 | `0x1493e97` | **COPY** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4)` | Direct copy/assignment of a value |
| 187 | `0x1493e97` | **COPY** | `(ram, 0x100110e0, 4)` | `(ram, 0x100110e0, 4)` | Direct copy/assignment of a value |
| 188 | `0x1493e97` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 189 | `0x1493e97` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 190 | `0x1493e97` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| 191 | `0x1493e97` | **COPY** | `(ram, 0x10015e20, 4)` | `(ram, 0x10015e20, 4)` | Direct copy/assignment of a value |
| 192 | `0x1493e97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |