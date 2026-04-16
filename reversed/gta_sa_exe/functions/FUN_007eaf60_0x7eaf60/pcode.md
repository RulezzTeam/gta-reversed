# P-code Listing: `FUN_007eaf60`

> **Function:** `FUN_007eaf60` | **Entry:** `0x7eaf60` | **Total ops:** 131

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
| `FUN_007eaab0` | `0x7eaab0` | — | [method.md](../FUN_007eaab0_0x7eaab0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eaf68` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x7eaf68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7eaf68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7eaf74` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7eaf7c` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(stack, 0x24, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x7eaf7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7eaf7c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x120...` | Indirect (virtual/computed) function call |
| 7 | `0x7eaf7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7eaf7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7eaf84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7eaf86` | **CBRANCH** | `` | `(ram, 0x7eaf93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7eaf8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7eaf92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x7eaf9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7eafc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eaab0, 8), (stack, 0xc, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 15 | `0x7eafc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7eafc1` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x8841e0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7eafc1` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x884260, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7eafcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7eafcd` | **CBRANCH** | `` | `(ram, 0x7eb0a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7eafd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 21 | `0x7eafd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7eafda` | **CBRANCH** | `` | `(ram, 0x7eb0ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7eafe8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7eb008` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7eb008` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 26 | `0x7eb00d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eaab0, 8), (unique, 0x6c00, 4), (stack, 0x8, 4),...` | Direct function call |
| 27 | `0x7eb00d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7eb00d` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8842e0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7eb00d` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0x884358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7eb017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7eb019` | **CBRANCH** | `` | `(ram, 0x7eb03f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7eb01f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 33 | `0x7eb01f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x7eb022` | **CBRANCH** | `` | `(ram, 0x7eb02c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7eb02a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x102, 4)` | Unsigned integer less-than (<) |
| 36 | `0x7eb02a` | **CBRANCH** | `` | `(ram, 0x7eb087, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7eb02c` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 38 | `0x7eb02c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7eb02c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7eb031` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(stack, 0x24, 4), (const, 0x24, 4)` | Integer addition |
| 41 | `0x7eb031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7eb031` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 43 | `0x7eb031` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7eb031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7eb037` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7eb03e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x7eb03f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7eb042` | **CBRANCH** | `` | `(ram, 0x7eb05e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7eb044` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 50 | `0x7eb044` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7eb044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7eb049` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x7eb049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 54 | `0x7eb049` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x8e2198, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x7eb049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7eb050` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(stack, 0x24, 4), (const, 0x24, 4)` | Integer addition |
| 57 | `0x7eb050` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7eb050` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 59 | `0x7eb050` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7eb050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7eb056` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7eb05d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x7eb05e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x7eb061` | **CBRANCH** | `` | `(ram, 0x7eb082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7eb063` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 66 | `0x7eb063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7eb063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7eb068` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Integer addition |
| 69 | `0x7eb068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x7eb068` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x8e217c, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7eb068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7eb074` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(stack, 0x24, 4), (const, 0x24, 4)` | Integer addition |
| 73 | `0x7eb074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7eb074` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 75 | `0x7eb074` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7eb074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7eb07a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7eb081` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 79 | `0x7eb082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x7eb085` | **CBRANCH** | `` | `(ram, 0x7eb093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7eb087` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Integer addition |
| 82 | `0x7eb087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 83 | `0x7eb087` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x8e2158, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x7eb087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7eb08e` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7eb093` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 87 | `0x7eb093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7eb093` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7eb093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7eb098` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(stack, 0x24, 4), (const, 0x24, 4)` | Integer addition |
| 91 | `0x7eb098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7eb098` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 93 | `0x7eb098` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7eb098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7eb09e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7eb0a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x7eb0a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x7eb0a9` | **CBRANCH** | `` | `(ram, 0x7eb0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7eb0ab` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 100 | `0x7eb0ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7eb0ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7eb0b0` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Integer addition |
| 103 | `0x7eb0b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 104 | `0x7eb0b0` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x8e2134, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7eb0b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7eb0b7` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(stack, 0x24, 4), (const, 0x24, 4)` | Integer addition |
| 107 | `0x7eb0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7eb0b7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 109 | `0x7eb0b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7eb0b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7eb0bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7eb0c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 113 | `0x7eb0c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7eb0c8` | **CBRANCH** | `` | `(ram, 0x7eb0d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7eb0ca` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(stack, 0x24, 4), (const, 0x18, 4)` | Integer addition |
| 116 | `0x7eb0ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 117 | `0x7eb0ca` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0x8e2114, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x7eb0ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7eb0d1` | **COPY** | `(register, 0x18, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7eb0d6` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0x24, 4), (const, 0x28, 4)` | Integer addition |
| 121 | `0x7eb0d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7eb0d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7eb0d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7eb0db` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(stack, 0x24, 4), (const, 0x24, 4)` | Integer addition |
| 125 | `0x7eb0db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7eb0db` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 127 | `0x7eb0db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7eb0db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7eb0e1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7eb0e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |