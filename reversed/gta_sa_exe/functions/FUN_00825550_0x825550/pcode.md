# P-code Listing: `FUN_00825550`

> **Function:** `FUN_00825550` | **Entry:** `0x825550` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strcmp` | `0x8263c0` | — | [method.md](../strcmp_0x8263c0/method.md) | No |
| `FUN_00825336` | `0x825336` | — | [method.md](../FUN_00825336_0x825336/method.md) | No |
| `___get_qualified_locale` | `0x830d43` | — | [method.md](../get_qualified_locale_0x830d43/method.md) | No |
| `___lc_lctostr` | `0x825408` | — | [method.md](../lc_lctostr_0x825408/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| typedef BOOL int | typedef BOOL int | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |
| undefined * | undefined | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825560` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x825569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x82556e` | **CBRANCH** | `` | `(ram, 0x825577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x825570` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x825572` | **BRANCH** | `` | `(ram, 0x82566b, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x825577` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 6 | `0x825577` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x43, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x82557a` | **CBRANCH** | `` | `(ram, 0x8255b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82557c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x82557c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x82557c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x825580` | **CBRANCH** | `` | `(ram, 0x8255b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x825588` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x825588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x825588` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x825588` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x825588` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x82558c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x82558e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x43, 1)` | Store value to memory address |
| 19 | `0x82558e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82558e` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82558e` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x825591` | **CBRANCH** | `` | `(ram, 0x82559e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x825593` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x825593` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x825593` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x825593` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x825596` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x825596` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x825596` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x825596` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x825596` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x82559a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x82559a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x82559a` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82559a` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82559a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x82559e` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x82559e` | **MULTIEQUAL** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x82559e` | **MULTIEQUAL** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x8255a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x8255a3` | **CBRANCH** | `` | `(ram, 0x82566b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x8255a9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x8255a9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8255a9` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8255a9` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x8255ab` | **BRANCH** | `` | `(ram, 0x82566b, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x8255b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8263c0, 8), (unique, 0x1000013b, 4), (stack, 0x4, 4)` | Direct function call |
| 48 | `0x8255b9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8255b9` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x8255b9` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x8255b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x8255b9` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x8e2fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x8255be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x8255c2` | **CBRANCH** | `` | `(ram, 0x82562c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x8255cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8263c0, 8), (unique, 0x10000133, 4), (stack, 0x4, 4)` | Direct function call |
| 56 | `0x8255cb` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8255cb` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8255cb` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8255cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8255cb` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x8e2f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x8255d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x8255d4` | **CBRANCH** | `` | `(ram, 0x82562c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x8255d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x8255db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825336, 8), (unique, 0x6600, 4), (stack, 0x4, 4)` | Direct function call |
| 65 | `0x8255db` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8255db` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8255db` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8255db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x8255e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x8255e4` | **CBRANCH** | `` | `(ram, 0x8255ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x8255e6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x8255e6` | **MULTIEQUAL** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x8255e6` | **MULTIEQUAL** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x8255ea` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x8255ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x8255ee` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x8255ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x8255f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830d43, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 79 | `0x8255f7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x8255f7` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x8255f7` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8255f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x8255f7` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0xc9ac5c, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x8255f7` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x8255ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x825601` | **CBRANCH** | `` | `(ram, 0x8255e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x825603` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc9ac60, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x82560f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x825614` | **CALL** | `` | `(ram, 0x825408, 8), (unique, 0x10000137, 4), (unique, 0x6...` | Direct function call |
| 90 | `0x825614` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x825614` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x825614` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(register, 0x0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x825614` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x825614` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x8e2fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x825619` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 96 | `0x825619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x82561e` | **CBRANCH** | `` | `(ram, 0x825623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x825623` | **PTRSUB** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4), (const, 0x8e2fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x825624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x825625` | **CALL** | `` | `(ram, 0x826590, 8), (unique, 0x1000012f, 4), (stack, 0xff...` | Direct function call |
| 101 | `0x825625` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x825625` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x825625` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x825625` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x825625` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x8e2f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x82562c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x82562c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x82562c` | **MULTIEQUAL** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x82562c` | **MULTIEQUAL** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x82562c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x825630` | **CBRANCH** | `` | `(ram, 0x825644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x82563c` | **CALL** | `` | `(ram, 0x8266f0, 8), (stack, 0xc, 4), (unique, 0x10000147,...` | Direct function call |
| 113 | `0x82563c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x82563c` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x82563c` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x82563c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x82563c` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0xc9ac5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x825644` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x825644` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x825644` | **MULTIEQUAL** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x825644` | **MULTIEQUAL** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x825644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x825648` | **CBRANCH** | `` | `(ram, 0x82565c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x825654` | **CALL** | `` | `(ram, 0x8266f0, 8), (stack, 0x10, 4), (unique, 0x1000014b...` | Direct function call |
| 125 | `0x825654` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x825654` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x825654` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x825654` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x825654` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0xc9ac64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x82565c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x82565c` | **MULTIEQUAL** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x82565c` | **MULTIEQUAL** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x82565c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x825660` | **CALL** | `` | `(ram, 0x826590, 8), (stack, 0x8, 4), (unique, 0x1000013f, 4)` | Direct function call |
| 135 | `0x825660` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x825660` | **INDIRECT** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x825660` | **INDIRECT** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x825660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x825660` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x8e2fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x825667` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e2fc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x82566b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (stack, 0x8, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x82566b` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x82566b` | **MULTIEQUAL** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2), (ram, 0xc9ac60, 2...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x82566b` | **MULTIEQUAL** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4), (ram, 0xc9ac64, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x82566b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x82567b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x82567b` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 148 | `0x82567b` | **COPY** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2)` | Direct copy/assignment of a value |
| 149 | `0x82567b` | **COPY** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4)` | Direct copy/assignment of a value |
| 150 | `0x82567b` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 151 | `0x82567b` | **COPY** | `(ram, 0xc9ac60, 2)` | `(ram, 0xc9ac60, 2)` | Direct copy/assignment of a value |
| 152 | `0x82567b` | **COPY** | `(ram, 0xc9ac64, 4)` | `(ram, 0xc9ac64, 4)` | Direct copy/assignment of a value |
| 153 | `0x82567b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |