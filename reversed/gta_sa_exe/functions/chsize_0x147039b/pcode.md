# P-code Listing: `__chsize`

> **Function:** `__chsize` | **Entry:** `0x147039b` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseek` | `0x146b740` | — | [method.md](../lseek_0x146b740/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `__setmode` | `0x1470fa7` | — | [method.md](../setmode_0x1470fa7/method.md) | No |
| `__write` | `0x146b8fc` | — | [method.md](../write_0x146b8fc/method.md) | No |
| `__get_osfhandle` | `0x146e88e` | — | [method.md](../get_osfhandle_0x146e88e/method.md) | No |
| `?` | `(const, 0x3d081, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| long | long | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| typedef intptr_t int | typedef intptr_t int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14703b2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14703b4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001c0, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 2 | `0x14703b4` | **CAST** | `(unique, 0x100001c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14703ba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14703bd` | **CBRANCH** | `` | `(ram, 0x14704de, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14703c5` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 6 | `0x14703c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x14703c8` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x14703c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001a8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x14703d1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x14703d4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x14703d4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 12 | `0x14703d4` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 13 | `0x14703d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x14703d4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x14703d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x14703d4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14703d9` | **CBRANCH** | `` | `(ram, 0x14704de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14703e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b740, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 19 | `0x14703e3` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14703e3` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14703e3` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14703e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14703eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x14703f4` | **CBRANCH** | `` | `(ram, 0x14704e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14703fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b740, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 26 | `0x14703fe` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14703fe` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14703fe` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14703fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1470406` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1470409` | **CBRANCH** | `` | `(ram, 0x14704e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1470413` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x1470415` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001c8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 34 | `0x1470415` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1470417` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001cc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 36 | `0x1470417` | **CBRANCH** | `` | `(ram, 0x1470488, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x1470417` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x147041e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x1470426` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 40 | `0x1470426` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1470426` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1470426` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1470426` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1470431` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1470fa7, 8), (stack, 0x4, 4), (const, 0x8000, 4)` | Direct function call |
| 45 | `0x1470431` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1470431` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1470431` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1470431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x147043c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 50 | `0x147043c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x147043c` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x147043c` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x147043c` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x147043c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x1470443` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100001d0, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 56 | `0x1470443` | **CBRANCH** | `` | `(ram, 0x1470447, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 57 | `0x1470443` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x1470443` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1470445` | **COPY** | `(unique, 0x100001bc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1470447` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x1470448` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x1470450` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b8fc, 8), (stack, 0x4, 4), (unique, 0x6800, 4)...` | Direct function call |
| 63 | `0x1470450` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1470450` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1470450` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1470450` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x1470458` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x147045b` | **CBRANCH** | `` | `(ram, 0x1470465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x147045d` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 70 | `0x1470461` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100001d4, 4)` | Signed integer less-than (<) |
| 71 | `0x1470461` | **CBRANCH** | `` | `(ram, 0x147043c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x1470461` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1470465` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276b4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x147046c` | **CBRANCH** | `` | `(ram, 0x1470478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x147046e` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1470478` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x1470478` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x147047b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x147047b` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x147047f` | **CALL** | `` | `(ram, 0x1470fa7, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 81 | `0x147047f` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x147047f` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x147047f` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x147047f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1470486` | **BRANCH** | `` | `(ram, 0x14704c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x1470488` | **CBRANCH** | `` | `(ram, 0x14704c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x1470490` | **CALL** | `` | `(ram, 0x146b740, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| 88 | `0x1470490` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1470490` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1470490` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1470490` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x1470496` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e88e, 8), (stack, 0x4, 4)` | Direct function call |
| 93 | `0x1470496` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1470496` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1470496` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1470496` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x147049f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3d081, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x147049f` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x147049f` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x147049f` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x147049f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x14704a7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x14704a9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x14704ad` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x48c00, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 105 | `0x14704ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x14704b1` | **CBRANCH** | `` | `(ram, 0x14704c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x14704b3` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14704bd` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x14704bd` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14704bd` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14704bd` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14704bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x14704c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14704c8` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x14704c8` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14704c8` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14704c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x14704d1` | **CALL** | `` | `(ram, 0x146b740, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| 119 | `0x14704d1` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14704d1` | **INDIRECT** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14704d1` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14704d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x14704de` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x14704e8` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14704e8` | **MULTIEQUAL** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4), (ram, 0x4276b4, 4), (ram, 0x4276b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14704e8` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x14704eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 128 | `0x14704eb` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 129 | `0x14704eb` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 130 | `0x14704eb` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 131 | `0x14704eb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x14704f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x14704f6` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 134 | `0x14704f6` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 135 | `0x14704f6` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 136 | `0x14704f6` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 137 | `0x14704f6` | **COPY** | `(ram, 0x4276b4, 4)` | `(ram, 0x4276b4, 4)` | Direct copy/assignment of a value |
| 138 | `0x14704f6` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 139 | `0x14704f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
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