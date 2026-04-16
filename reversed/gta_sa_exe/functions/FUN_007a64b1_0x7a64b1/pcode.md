# P-code Listing: `FUN_007a64b1`

> **Function:** `FUN_007a64b1` | **Entry:** `0x7a64b1` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007b3d6d` | `0x7b3d6d` | — | [method.md](../FUN_007b3d6d_0x7b3d6d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a64bc` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7a64bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7a64bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a64c2` | **LOAD** | `(unique, 0x10000165, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7a64c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7a64c2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7a64c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7a64c7` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7a64c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7a64c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7a64ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7a64cf` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7a64cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7a64cf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7a64d2` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7a64d8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7a64de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7a64de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7a64e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x7a64e1` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0x7a64e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x7a64e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7a64ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x7a64ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x7a64f1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7a64f1` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7a64f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7a64f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7a64f4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x7a64f4` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x7a64f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x7a64f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7a64fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x7a64ff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 34 | `0x7a64ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7a6501` | **CBRANCH** | `` | `(ram, 0x7a650b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7a6503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7a6503` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7a6506` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7a6506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 40 | `0x7a6506` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7a6509` | **CBRANCH** | `` | `(ram, 0x7a6524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7a650b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7a6510` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 44 | `0x7a6510` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7a6512` | **CBRANCH** | `` | `(ram, 0x7a65bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7a6518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7a6518` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7a651b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7a651b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 50 | `0x7a651b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7a651e` | **CBRANCH** | `` | `(ram, 0x7a65bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7a6524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7a652c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x7a6530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x7a6530` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7a6538` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 57 | `0x7a6538` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7a6538` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 59 | `0x7a6538` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7a6538` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7a6538` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6c00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7a6538` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7a6538` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7a6538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7a653d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 66 | `0x7a653f` | **CBRANCH** | `` | `(ram, 0x7a65d6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7a6548` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7a654b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x7a654b` | **CBRANCH** | `` | `(ram, 0x7a6587, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7a6550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7a6550` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7a6553` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x7a6556` | **INT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4)` | Integer subtraction |
| 74 | `0x7a6556` | **CAST** | `(unique, 0x10000181, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 75 | `0x7a6556` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 76 | `0x7a6556` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7a6558` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7a655b` | **BRANCH** | `` | `(ram, 0x7a6560, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x7a6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7a6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7a6560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7a6560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7a6560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7a6560` | **COPY** | `(unique, 0x10000151, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7a6566` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000018d, 4), ...` | Pointer arithmetic with element-size scaling |
| 86 | `0x7a6566` | **CAST** | `(unique, 0x1000018d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7a6568` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | Integer addition |
| 88 | `0x7a6568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 89 | `0x7a6568` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a6568` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 91 | `0x7a6568` | **CAST** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x7a6568` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7a656c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x7a656c` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 95 | `0x7a656c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 96 | `0x7a656c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7a656f` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 98 | `0x7a656f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7a656f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7a6572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 101 | `0x7a6572` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a6572` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 103 | `0x7a6572` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000145, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7a6576` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x7a6576` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 106 | `0x7a6576` | **CAST** | `(unique, 0x100001a5, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 107 | `0x7a6576` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7a6579` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 109 | `0x7a6579` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7a6579` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7a6579` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7a6579` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7a6579` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7a6579` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a6579` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4), (unique, 0x100001ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 116 | `0x7a6579` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7a6580` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Unsigned integer less-than (<) |
| | | | | | |
| 118 | `0x7a6583` | **CBRANCH** | `` | `(ram, 0x7a655d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7a6587` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7a6587` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7a6587` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7a6587` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7a6587` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x7a6593` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x7a659f` | **CALL** | `` | `(ram, 0x7b3d6d, 8), (const, 0x2, 4), (unique, 0x6600, 4),...` | Direct function call |
| 126 | `0x7a659f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a659f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7a659f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7a659f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7a659f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x7a65ae` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x7a65b8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7a65ba` | **BRANCH** | `` | `(ram, 0x7a65cf, 1)` | Unconditional jump to target address |
| 134 | `0x7a65ba` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 135 | `0x7a65ba` | **COPY** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7a65c2` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7a65cd` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 138 | `0x7a65cd` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000015d, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7a65cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x7a65d1` | **CALL** | `` | `(ram, 0x7b3d6d, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 148 | `0x7a65d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a65d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7a65d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a65d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a65d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x7a65da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x7a65da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |