# P-code Listing: `__setmbcp`

> **Function:** `__setmbcp` | **Entry:** `0x146fae3` | **Total ops:** 405

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xc6077400, 4)` | — | — | Yes |
| `?` | `(const, 0x3bb, 4)` | — | — | Yes |
| `?` | `(const, 0x858b5015, 4)` | — | — | Yes |
| `_CPtoLCID` | `0x146f8ff` | — | [method.md](../CPtoLCID_0x146f8ff/method.md) | No |
| `setSBCS` | `0x146f92e` | — | [method.md](../setSBCS_0x146f92e/method.md) | No |
| `setSBUpLow` | `0x146f957` | — | [method.md](../setSBUpLow_0x146f957/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| byte[14] | byte[14 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146faf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146faf8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146fafc` | **COPY** | `(ram, 0x427998, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146fb02` | **CBRANCH** | `` | `(ram, 0x146fb16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x146fb04` | **COPY** | `(ram, 0x427998, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x146fb0e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xc6077400, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x146fb0e` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146fb0e` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146fb0e` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x146fb0e` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146fb0e` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x146fb0e` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146fb0e` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146fb0e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x146fb0e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146fb0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x146fb14` | **BRANCH** | `` | `(ram, 0x146fb41, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x146fb16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x146fb19` | **CBRANCH** | `` | `(ram, 0x146fb2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146fb1b` | **COPY** | `(ram, 0x427998, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146fb25` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3bb, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x146fb25` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x146fb25` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x146fb25` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146fb25` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x146fb25` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146fb25` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146fb25` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146fb25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146fb25` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146fb25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x146fb2b` | **BRANCH** | `` | `(ram, 0x146fb41, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x146fb2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x146fb30` | **CBRANCH** | `` | `(ram, 0x146fb46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x146fb32` | **COPY** | `(register, 0x0, 4)` | `(const, 0xe80096f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x146fb37` | **COPY** | `(ram, 0x427998, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x146fb46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x427b04, 4)` | Integer equality comparison (==) |
| 37 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4), (ram, 0x427998, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4), (ram, 0x4279e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4), (ram, 0x4279e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4), (ram, 0x427b04, 4...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4), (ram, 0x427b10, 4...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4), (ram, 0x427b14, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x146fb46` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4), (ram, 0x427b18, 4...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x146fb46` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x146fb46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x146fb46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x146fb46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x146fb4c` | **CBRANCH** | `` | `(ram, 0x146fcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x146fb52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x146fb54` | **CBRANCH** | `` | `(ram, 0x146fcab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x146fb5a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x146fb5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x146fb5e` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (register, 0x0, 4)` | Integer addition |
| 54 | `0x146fb5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x146fb5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 56 | `0x146fb5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146fb5e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x146fb5e` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x425b58, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x146fb5e` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 60 | `0x146fb5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x146fb64` | **CBRANCH** | `` | `(ram, 0x146fbcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x146fb66` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 63 | `0x146fb69` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x146fb6a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 65 | `0x146fb6f` | **CBRANCH** | `` | `(ram, 0x146fb5e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x146fb71` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x146fb76` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x858b5015, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 68 | `0x146fb76` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x146fb76` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x146fb76` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x146fb76` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146fb76` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146fb76` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x146fb76` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x146fb76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x146fb76` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x146fb76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x146fb7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x146fb7f` | **CBRANCH** | `` | `(ram, 0x146fca3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x146fb89` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x146fb8a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x146fb8a` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x146fb8f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x146fb8f` | **CBRANCH** | `` | `(ram, 0x146fb91, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x146fb8f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x146fb8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x146fb8f` | **BRANCH** | `` | `(ram, 0x146fb8f, 1)` | Unconditional jump to target address |
| 88 | `0x146fb8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x146fb8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x146fb8f` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x146fb8f` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x146fb8f` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x146fb8f` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x146fb8f` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x146fb8f` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x146fb8f` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x146fb8f` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x146fb8f` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x146fb8f` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x146fb8f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x146fb8f` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x146fb91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000158, 4), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x146fb91` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x146fb91` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x146fb91` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146fb91` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x146fb91` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x146fb91` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x146fb94` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x146fb9e` | **COPY** | `(ram, 0x4279e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x146fba4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 112 | `0x146fba4` | **CBRANCH** | `` | `(ram, 0x146fc91, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x146fba4` | **COPY** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x146fbaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x146fbae` | **CBRANCH** | `` | `(ram, 0x146fc6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x146fbb4` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(register, 0x10, 4), (const, 0xffffffea, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x146fbb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x146fbb4` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x146fbb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 120 | `0x146fbb7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(unique, 0x1000014c, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x146fbb7` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x146fbb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x146fbbb` | **CBRANCH** | `` | `(ram, 0x146fc6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x146fbc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x146fbc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x146fbc1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x146fbc5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x146fbc8` | **BRANCH** | `` | `(ram, 0x146fc5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x146fbd1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x146fbd2` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x146fbd2` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x146fbd7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x146fbd7` | **CBRANCH** | `` | `(ram, 0x146fbd9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x146fbd7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x146fbd7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x146fbd7` | **BRANCH** | `` | `(ram, 0x146fbd7, 1)` | Unconditional jump to target address |
| 143 | `0x146fbd7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x146fbd7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x146fbd7` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x146fbd7` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x146fbd7` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146fbd7` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x146fbd7` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146fbd7` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x146fbd7` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146fbd7` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x146fbd7` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x146fbd7` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x146fbd7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x146fbd7` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x146fbdc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 158 | `0x146fbdf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x146fbe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016c, 4), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x146fbe2` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x146fbe2` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x146fbe2` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x146fbe2` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x146fbe2` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x146fbe2` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x146fbe3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x146fbe3` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x425b68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x146fbe9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 169 | `0x146fbe9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x146fbe9` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x146fbe9` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x146fbe9` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x146fbe9` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x146fbe9` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x146fbe9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x146fbed` | **BRANCH** | `` | `(ram, 0x146fc18, 1)` | Unconditional jump to target address |
| 177 | `0x146fbed` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x146fbef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x146fbef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x146fbf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x146fbf4` | **CBRANCH** | `` | `(ram, 0x146fc1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x146fbf6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 183 | `0x146fbf9` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 184 | `0x146fbfe` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 185 | `0x146fbfe` | **CBRANCH** | `` | `(ram, 0x146fc14, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x146fc03` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x425b50, 4)` | Integer addition |
| 187 | `0x146fc03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x146fc03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x146fc09` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000114, 4)` | Integer addition |
| 190 | `0x146fc09` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x146fc09` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Bitwise OR |
| 192 | `0x146fc09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 193 | `0x146fc09` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x146fc09` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x146fc09` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x146fc09` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x146fc09` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x146fc09` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146fc09` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x146fc09` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x146fc09` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x146fc09` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x146fc09` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x146fc09` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x146fc09` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x146fc09` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| 207 | `0x146fc09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x146fc0f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 209 | `0x146fc12` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 210 | `0x146fc12` | **CBRANCH** | `` | `(ram, 0x146fc09, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x146fc14` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x146fc14` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x146fc14` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x146fc14` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x146fc14` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x146fc15` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x146fc16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x146fc18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x146fc18` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x146fc18` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x146fc18` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x146fc18` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x146fc18` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x146fc18` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x146fc18` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x146fc1a` | **CBRANCH** | `` | `(ram, 0x146fbef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x146fc1c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 228 | `0x146fc1f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x146fc22` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 230 | `0x146fc26` | **CBRANCH** | `` | `(ram, 0x146fbe9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x146fc2b` | **COPY** | `(ram, 0x427b04, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x146fc30` | **COPY** | `(ram, 0x4279e8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x146fc3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f8ff, 8)` | Direct function call |
| 234 | `0x146fc3a` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x146fc3a` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x146fc3a` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x146fc3a` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146fc3a` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x146fc3a` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146fc3a` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x146fc3a` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x146fc3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x146fc3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x146fc3f` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x425b5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x146fc4a` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000dc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x146fc4a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4)` | Load value from memory address |
| 247 | `0x146fc4a` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x425b60, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x146fc4a` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x146fc4b` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x100000e0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x146fc4b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000180, 4)` | Load value from memory address |
| 251 | `0x146fc4b` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x425b64, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x146fc4b` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x146fc51` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000184, 4)` | Load value from memory address |
| 254 | `0x146fc51` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x146fc52` | **BRANCH** | `` | `(ram, 0x146fcb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x146fc54` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000118, 4)` | Integer addition |
| 257 | `0x146fc54` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x146fc54` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 259 | `0x146fc54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 260 | `0x146fc54` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x146fc54` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x146fc54` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x146fc54` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x146fc54` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146fc54` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x146fc54` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146fc54` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x146fc54` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 269 | `0x146fc54` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| 270 | `0x146fc54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x146fc5b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 272 | `0x146fc5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x146fc5c` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x146fc5e` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 281 | `0x146fc5e` | **CBRANCH** | `` | `(ram, 0x146fc54, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x146fc61` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x146fc62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x146fc62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x146fc62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x146fc66` | **CBRANCH** | `` | `(ram, 0x146fbb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 287 | `0x146fc66` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x146fc6e` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (unique, 0x1000011c, 4)` | Integer addition |
| 289 | `0x146fc6e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x146fc6e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 291 | `0x146fc6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 292 | `0x146fc6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x146fc6e` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4), (ram, 0x427998, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x146fc6e` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4), (ram, 0x4279e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x146fc6e` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4), (ram, 0x4279e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x146fc6e` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (unique, 0x1000014c, 4), (ram, 0x427b...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x146fc6e` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4), (ram, 0x427b10, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x146fc6e` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4), (ram, 0x427b14, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x146fc6e` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x146fc6e` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4), (ram, 0x427b18, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x146fc6e` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x146fc6e` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 309 | `0x146fc6e` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| 310 | `0x146fc6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x146fc75` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 312 | `0x146fc76` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 313 | `0x146fc7b` | **CBRANCH** | `` | `(ram, 0x146fc6e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x146fc7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f8ff, 8)` | Direct function call |
| 315 | `0x146fc7f` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x146fc7f` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x146fc7f` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x146fc7f` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146fc7f` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146fc7f` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146fc7f` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x146fc7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x146fc89` | **COPY** | `(ram, 0x4279e8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x146fc8f` | **BRANCH** | `` | `(ram, 0x146fc97, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x146fc91` | **COPY** | `(ram, 0x4279e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x146fc97` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x146fc97` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(register, 0x0, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x146fc97` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x146fc97` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x146fc97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x146fc9e` | **COPY** | `(ram, 0x427b10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x146fc9f` | **COPY** | `(ram, 0x427b14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x146fca0` | **COPY** | `(ram, 0x427b18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x146fca1` | **BRANCH** | `` | `(ram, 0x146fcb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 335 | `0x146fca3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427998, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x146fca9` | **CBRANCH** | `` | `(ram, 0x146fcb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x146fcab` | **CALL** | `` | `(ram, 0x146f92e, 8)` | Direct function call |
| 338 | `0x146fcab` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x146fcab` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x146fcab` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x146fcab` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x146fcab` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x146fcab` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x146fcab` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x146fcab` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x146fcab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x146fcab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x146fcb0` | **CALL** | `` | `(ram, 0x146f957, 8)` | Direct function call |
| 355 | `0x146fcb0` | **INDIRECT** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4), (ram, 0x427998, 4), (ram, 0x427998, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x146fcb0` | **INDIRECT** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4), (ram, 0x4279e4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x146fcb0` | **INDIRECT** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4), (ram, 0x4279e8, 4), (ram, 0x4279e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x146fcb0` | **INDIRECT** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4), (ram, 0x427b04, 4), (ram, 0x427b04, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x146fcb0` | **INDIRECT** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4), (ram, 0x427b10, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x146fcb0` | **INDIRECT** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4), (ram, 0x427b14, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x146fcb0` | **INDIRECT** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x146fcb0` | **MULTIEQUAL** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4), (ram, 0x427b18, 4), (unique, 0x14800, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x146fcb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x146fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x146fcbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x146fcbc` | **COPY** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4)` | Direct copy/assignment of a value |
| 373 | `0x146fcbc` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 374 | `0x146fcbc` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 375 | `0x146fcbc` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| 376 | `0x146fcbc` | **COPY** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4)` | Direct copy/assignment of a value |
| 377 | `0x146fcbc` | **COPY** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4)` | Direct copy/assignment of a value |
| 378 | `0x146fcbc` | **COPY** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4)` | Direct copy/assignment of a value |
| 379 | `0x146fcbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 380 | `0x146fcbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x146fcc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 382 | `0x146fcc8` | **COPY** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4)` | Direct copy/assignment of a value |
| 383 | `0x146fcc8` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 384 | `0x146fcc8` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 385 | `0x146fcc8` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| 386 | `0x146fcc8` | **COPY** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4)` | Direct copy/assignment of a value |
| 387 | `0x146fcc8` | **COPY** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4)` | Direct copy/assignment of a value |
| 388 | `0x146fcc8` | **COPY** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4)` | Direct copy/assignment of a value |
| 389 | `0x146fcc8` | **COPY** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4)` | Direct copy/assignment of a value |
| 390 | `0x146fcc8` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 391 | `0x146fcc8` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 392 | `0x146fcc8` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| 393 | `0x146fcc8` | **COPY** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4)` | Direct copy/assignment of a value |
| 394 | `0x146fcc8` | **COPY** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4)` | Direct copy/assignment of a value |
| 395 | `0x146fcc8` | **COPY** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4)` | Direct copy/assignment of a value |
| 396 | `0x146fcc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 397 | `0x146fcc8` | **COPY** | `(ram, 0x427998, 4)` | `(ram, 0x427998, 4)` | Direct copy/assignment of a value |
| 398 | `0x146fcc8` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 399 | `0x146fcc8` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 400 | `0x146fcc8` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| 401 | `0x146fcc8` | **COPY** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4)` | Direct copy/assignment of a value |
| 402 | `0x146fcc8` | **COPY** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4)` | Direct copy/assignment of a value |
| 403 | `0x146fcc8` | **COPY** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4)` | Direct copy/assignment of a value |
| 404 | `0x146fcc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |