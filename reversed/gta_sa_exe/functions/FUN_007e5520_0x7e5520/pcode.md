# P-code Listing: `FUN_007e5520`

> **Function:** `FUN_007e5520` | **Entry:** `0x7e5520` | **Total ops:** 462

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d1f60` | `0x7d1f60` | — | [method.md](../FUN_007d1f60_0x7d1f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| bool | bool | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e552b` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e552b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e552b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e552e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e552e` | **INT_AND** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e5530` | **CBRANCH** | `` | `(ram, 0x7e5592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e5538` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100003c9, 4)` | Direct function call |
| 7 | `0x7e5538` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e5538` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e5538` | **PTRSUB** | `(unique, 0x100003c9, 4)` | `(const, 0x0, 4), (const, 0x8e0c34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7e5540` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7e5540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7e5540` | **COPY** | `(unique, 0x100003eb, 4)` | `(unique, 0x10000457, 4)` | Direct copy/assignment of a value |
| 13 | `0x7e5540` | **CAST** | `(unique, 0x10000457, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7e5544` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x7e5544` | **CAST** | `(unique, 0x1000045b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e5549` | **CALL** | `(unique, 0x1000045f, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 17 | `0x7e5549` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7e5549` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7e5549` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7e5557` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 21 | `0x7e5557` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7e5557` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x7e555f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 24 | `0x7e555f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7e555f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x7e5564` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 27 | `0x7e5564` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7e5564` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7e556d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 30 | `0x7e556d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7e556f` | **INT_ADD** | `(unique, 0x10000467, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 32 | `0x7e556f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7e556f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7e5572` | **COPY** | `(unique, 0x1000023d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7e5577` | **CBRANCH** | `` | `(ram, 0x7e57b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7e557d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x7e5582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x7e5587` | **CBRANCH** | `` | `(ram, 0x7e57bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7e5592` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7e5592` | **INT_AND** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x7e5594` | **CBRANCH** | `` | `(ram, 0x7e5686, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7e55a0` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003c5, 4)` | Direct function call |
| 43 | `0x7e55a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7e55a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7e55a0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7e55a0` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7e55a0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7e55a0` | **PTRSUB** | `(unique, 0x100003c5, 4)` | `(const, 0x0, 4), (const, 0x8e0c1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x7e55a5` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 50 | `0x7e55a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x7e55a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7e55b8` | **INT_LESS** | `(unique, 0x1000038d, 1)` | `(unique, 0x17200, 4), (unique, 0x1000038e, 4)` | Unsigned integer less-than (<) |
| 53 | `0x7e55b8` | **CBRANCH** | `` | `(ram, 0x7e55e3, 1), (unique, 0x1000038d, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7e55b8` | **MULTIEQUAL** | `(unique, 0x1000038e, 4)` | `(unique, 0x100003f3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7e55b8` | **MULTIEQUAL** | `(unique, 0x10000392, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e55b8` | **MULTIEQUAL** | `(unique, 0x10000396, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7e55b8` | **MULTIEQUAL** | `(unique, 0x10000397, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7e55b8` | **MULTIEQUAL** | `(unique, 0x10000398, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7e55b8` | **MULTIEQUAL** | `(unique, 0x10000399, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7e55b8` | **COPY** | `(unique, 0x100003f3, 4)` | `(unique, 0x1000042f, 4)` | Direct copy/assignment of a value |
| 61 | `0x7e55b8` | **CAST** | `(unique, 0x1000042f, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7e55ba` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 63 | `0x7e55ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7e55ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7e55c0` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 66 | `0x7e55c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7e55c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7e55c9` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 69 | `0x7e55c9` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000392, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7e55c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000396, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7e55c9` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000397, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7e55c9` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000398, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7e55c9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000399, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7e55d1` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 75 | `0x7e55d1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7e55d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7e55d1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7e55d1` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7e55d1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7e55dd` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000038e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 81 | `0x7e55e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000038e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7e55e5` | **CBRANCH** | `` | `(ram, 0x7e5600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7e55e7` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 84 | `0x7e55e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x7e55e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7e55f0` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 87 | `0x7e55f0` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000392, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7e55f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000396, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7e55f0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000397, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7e55f0` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000398, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7e55f0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000399, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7e55f8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 93 | `0x7e55f8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7e55f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7e55f8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7e55f8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e55f8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x7e5600` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 99 | `0x7e5600` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x7e5600` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000392, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7e5600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000396, 1), (stack, 0xfffffffffffffff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7e5600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000397, 1), (stack, 0xfffffffffffffff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7e5600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000398, 1), (stack, 0xfffffffffffffffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7e5600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000399, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7e5600` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7e5606` | **COPY** | `(unique, 0x1000017b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7e560b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 108 | `0x7e560b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x7e560d` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 110 | `0x7e560d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7e560d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7e5610` | **CBRANCH** | `` | `(ram, 0x7e5620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7e5612` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x7e5617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7e561c` | **CBRANCH** | `` | `(ram, 0x7e5627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7e5620` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x7e5620` | **INT_AND** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x7e5623` | **CBRANCH** | `` | `(ram, 0x7e5627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7e5625` | **COPY** | `(unique, 0x1000017a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7e5627` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x1000017b, 1), (unique, 0x1000017a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7e5627` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x7e562f` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 123 | `0x7e562f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7e562f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7e562f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7e562f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7e562f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7e5637` | **BOOL_NEGATE** | `(unique, 0x10000179, 1)` | `(unique, 0x10000177, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 129 | `0x7e5639` | **CBRANCH** | `` | `(ram, 0x7e59d3, 1), (unique, 0x10000179, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e563f` | **PIECE** | `(unique, 0x1000033a, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 131 | `0x7e563f` | **PIECE** | `(unique, 0x1000033c, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x1000033a, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 132 | `0x7e5643` | **PIECE** | `(unique, 0x1000034c, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 133 | `0x7e5643` | **PIECE** | `(unique, 0x1000034e, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000034c, 2)` | Concatenate two values into a larger one |
| 134 | `0x7e5643` | **INT_ZEXT** | `(unique, 0x10000348, 4)` | `(unique, 0x1000034e, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x7e5647` | **PIECE** | `(unique, 0x10000355, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 136 | `0x7e5647` | **INT_ZEXT** | `(unique, 0x10000351, 4)` | `(unique, 0x10000355, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x7e564b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000037b, 4), (const, 0xff, 4)` | Bitwise AND |
| 138 | `0x7e564b` | **INT_ZEXT** | `(unique, 0x1000037b, 4)` | `(unique, 0x1000033c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 139 | `0x7e5651` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x7e5654` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000348, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x7e5659` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 142 | `0x7e5659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x7e5659` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7e565f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 145 | `0x7e5661` | **INT_ZEXT** | `(unique, 0x1000035a, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x7e5665` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x7e5668` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000351, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x7e5673` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 149 | `0x7e5675` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 150 | `0x7e5678` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000035a, 4)` | Integer addition |
| | | | | | |
| 151 | `0x7e567c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x7e5681` | **BRANCH** | `` | `(ram, 0x7e5764, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x7e568a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x7e568c` | **CBRANCH** | `` | `(ram, 0x7e5540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7e5692` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x7e5692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7e5692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7e5695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x7e5695` | **INT_AND** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x7e5698` | **CBRANCH** | `` | `(ram, 0x7e5540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7e56a4` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003c1, 4)` | Direct function call |
| 162 | `0x7e56a4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7e56a4` | **PTRSUB** | `(unique, 0x100003c1, 4)` | `(const, 0x0, 4), (const, 0x8e0c04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x7e56a9` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 165 | `0x7e56a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x7e56a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7e56bc` | **INT_LESS** | `(unique, 0x10000384, 1)` | `(unique, 0x17200, 4), (unique, 0x10000385, 4)` | Unsigned integer less-than (<) |
| 168 | `0x7e56bc` | **CBRANCH** | `` | `(ram, 0x7e56e7, 1), (unique, 0x10000384, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7e56bc` | **MULTIEQUAL** | `(unique, 0x10000385, 4)` | `(unique, 0x100003ef, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7e56bc` | **MULTIEQUAL** | `(unique, 0x10000389, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7e56bc` | **COPY** | `(unique, 0x100003ef, 4)` | `(unique, 0x1000040b, 4)` | Direct copy/assignment of a value |
| 172 | `0x7e56bc` | **CAST** | `(unique, 0x1000040b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7e56be` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 174 | `0x7e56be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x7e56be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7e56c4` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 177 | `0x7e56c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x7e56c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7e56cd` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 180 | `0x7e56cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000389, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x7e56d5` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 182 | `0x7e56d5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x7e56e1` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000385, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 184 | `0x7e56e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000385, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x7e56e9` | **CBRANCH** | `` | `(ram, 0x7e5704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7e56eb` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 187 | `0x7e56eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x7e56eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7e56f4` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 190 | `0x7e56f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000389, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x7e56fc` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 192 | `0x7e56fc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x7e5704` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 194 | `0x7e5704` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x7e5704` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000389, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7e5704` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7e570a` | **COPY** | `(unique, 0x100001f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7e570f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 199 | `0x7e570f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x7e5711` | **CBRANCH** | `` | `(ram, 0x7e5726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7e5713` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 202 | `0x7e5713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7e5713` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7e5716` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x7e571c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x7e5722` | **CBRANCH** | `` | `(ram, 0x7e5730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x7e5726` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 208 | `0x7e5726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7e5726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e5729` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x7e5729` | **INT_AND** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 212 | `0x7e572c` | **CBRANCH** | `` | `(ram, 0x7e5730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7e572e` | **COPY** | `(unique, 0x100001f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7e5730` | **MULTIEQUAL** | `(unique, 0x100001f4, 1)` | `(unique, 0x100001f8, 1), (unique, 0x100001f7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7e5730` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x7e5738` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 217 | `0x7e5738` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x7e5740` | **BOOL_NEGATE** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001f4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 219 | `0x7e5742` | **CBRANCH** | `` | `(ram, 0x7e59d3, 1), (unique, 0x100001f6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x7e5748` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x7e574d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 222 | `0x7e574d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x7e5752` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 224 | `0x7e5752` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x7e5752` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7e575d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x7e5764` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7e5764` | **MULTIEQUAL** | `(unique, 0x1000036c, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x7e5766` | **CBRANCH** | `` | `(ram, 0x7e59d3, 1), (unique, 0x100003e7, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7e5766` | **BOOL_NEGATE** | `(unique, 0x100003e7, 1)` | `(unique, 0x1000036c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 231 | `0x7e576c` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 232 | `0x7e576c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x7e576c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7e5772` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 235 | `0x7e5772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x7e5774` | **CBRANCH** | `` | `(ram, 0x7e577e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x7e5776` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 238 | `0x7e5776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x7e5776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7e5779` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000205, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x7e5779` | **INT_AND** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 242 | `0x7e577c` | **CBRANCH** | `` | `(ram, 0x7e578a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x7e577e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x7e5780` | **CBRANCH** | `` | `(ram, 0x7e57a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7e5782` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 246 | `0x7e5782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x7e5782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7e5785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000209, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x7e5785` | **INT_AND** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x7e5788` | **CBRANCH** | `` | `(ram, 0x7e57a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7e5790` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100003ad, 4)` | Direct function call |
| 252 | `0x7e5790` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7e5790` | **PTRSUB** | `(unique, 0x100003ad, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x7e579f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 255 | `0x7e57a6` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100003b1, 4)` | Direct function call |
| 256 | `0x7e57a6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7e57a6` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x7e57b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 259 | `0x7e57b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x7e57b6` | **INT_AND** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 261 | `0x7e57b9` | **CBRANCH** | `` | `(ram, 0x7e57bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7e57bb` | **COPY** | `(unique, 0x1000023c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7e57bd` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(unique, 0x1000023d, 1), (unique, 0x1000023c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7e57bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x7e57c5` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 266 | `0x7e57c5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7e57c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x7e57cf` | **CBRANCH** | `` | `(ram, 0x7e584f, 1), (unique, 0x10000239, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x7e57d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x7e57d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 271 | `0x7e57d6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7e57d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x7e57db` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 274 | `0x7e57db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x7e57db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x7e57e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x7e57ef` | **CBRANCH** | `` | `(ram, 0x7e584f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7e57f1` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 279 | `0x7e57f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x7e57f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x7e57f7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 282 | `0x7e57f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x7e57f9` | **CBRANCH** | `` | `(ram, 0x7e5803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x7e57fb` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 285 | `0x7e57fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7e57fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7e57fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x7e57fe` | **INT_AND** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 289 | `0x7e5801` | **CBRANCH** | `` | `(ram, 0x7e580f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x7e5803` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x7e5805` | **CBRANCH** | `` | `(ram, 0x7e582f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x7e5807` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 293 | `0x7e5807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x7e5807` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x7e580a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 296 | `0x7e580a` | **INT_AND** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x7e580d` | **CBRANCH** | `` | `(ram, 0x7e582f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x7e5815` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100003b5, 4)` | Direct function call |
| 299 | `0x7e5815` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7e5815` | **PTRSUB** | `(unique, 0x100003b5, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x7e581f` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 302 | `0x7e581f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x7e582e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 304 | `0x7e5835` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100003b9, 4)` | Direct function call |
| 305 | `0x7e5835` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7e5835` | **PTRSUB** | `(unique, 0x100003b9, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x7e583f` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 308 | `0x7e583f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x7e584e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 310 | `0x7e584f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003eb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x7e584f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x7e5858` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 313 | `0x7e585b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x7e585d` | **INT_NOTEQUAL** | `(unique, 0x1000039a, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x7e585f` | **CBRANCH** | `` | `(ram, 0x7e5869, 1), (unique, 0x1000039a, 1)` | Conditional branch based on boolean condition |
| 316 | `0x7e585f` | **MULTIEQUAL** | `(unique, 0x1000039b, 4)` | `(unique, 0x100003f7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7e585f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7e585f` | **COPY** | `(unique, 0x100003f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x7e5861` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x7e5861` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x7e5864` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000039b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7e5869` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x7e586e` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x6600, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 324 | `0x7e586e` | **CBRANCH** | `` | `(ram, 0x7e587a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x7e5870` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x8e0bf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x7e5875` | **BRANCH** | `` | `(ram, 0x7e5909, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x7e587e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x7e587e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x7e587e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 330 | `0x7e5881` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x7e5881` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x7e5881` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 333 | `0x7e5884` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 334 | `0x7e5887` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 335 | `0x7e588b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x7e588b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x7e588b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 338 | `0x7e5890` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7e5890` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7e5890` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 341 | `0x7e5893` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000039b, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x7e5896` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 343 | `0x7e5899` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 344 | `0x7e589d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x7e589d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x7e58a4` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 347 | `0x7e58a7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 348 | `0x7e58af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7e58af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 350 | `0x7e58b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x7e58b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x7e58b2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 353 | `0x7e58b8` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x10000334, 2)` | Zero-extend integer to a larger bit-width |
| 354 | `0x7e58b8` | **PIECE** | `(unique, 0x10000334, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 355 | `0x7e58bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x7e58bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x7e58bc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 358 | `0x7e58bf` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 359 | `0x7e58c2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 360 | `0x7e58c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7e58c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x7e58c7` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 363 | `0x7e58ca` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 364 | `0x7e58cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7e58cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 366 | `0x7e58cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x7e58d9` | **CBRANCH** | `` | `(ram, 0x7e58e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x7e58db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x7e58de` | **CBRANCH** | `` | `(ram, 0x7e5904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x7e58e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x7e58e5` | **CBRANCH** | `` | `(ram, 0x7e58ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x7e58ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x7e58f1` | **CBRANCH** | `` | `(ram, 0x7e58fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x7e58f3` | **INT_EQUAL** | `(unique, 0x100003e1, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x7e58f6` | **CBRANCH** | `` | `(ram, 0x7e5904, 1), (unique, 0x100003e1, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x7e58fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 377 | `0x7e58fd` | **CBRANCH** | `` | `(ram, 0x7e5921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7e58ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x7e5902` | **CBRANCH** | `` | `(ram, 0x7e5938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x7e5904` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x8e0bc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x7e5909` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7e5909` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x7e590a` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 384 | `0x7e590a` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x6c00, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7e590a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x7e5911` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 387 | `0x7e5911` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7e5911` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x7e5920` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 390 | `0x7e5921` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 391 | `0x7e5924` | **CBRANCH** | `` | `(ram, 0x7e5938, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7e592c` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003a9, 4)` | Direct function call |
| 393 | `0x7e592c` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x6c00, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7e592c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x17000, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7e592c` | **PTRSUB** | `(unique, 0x100003a9, 4)` | `(const, 0x0, 4), (const, 0x8e01e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x7e5938` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 397 | `0x7e5938` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4), (stack, 0xc, 4)...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7e5938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x7e593c` | **INT_NOTEQUAL** | `(unique, 0x100003a3, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x7e593e` | **CBRANCH** | `` | `(ram, 0x7e5948, 1), (unique, 0x100003a3, 1)` | Conditional branch based on boolean condition |
| 401 | `0x7e593e` | **MULTIEQUAL** | `(unique, 0x1000039f, 4)` | `(unique, 0x100003fb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7e593e` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7e593e` | **COPY** | `(unique, 0x100003fb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x7e5940` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7e5940` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 406 | `0x7e5943` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000039f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x7e594c` | **INT_ZEXT** | `(unique, 0x1000037f, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 408 | `0x7e5955` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000037f, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 409 | `0x7e595e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| 410 | `0x7e595e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7e595e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 412 | `0x7e596a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x7e5972` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 414 | `0x7e5972` | **CBRANCH** | `` | `(ram, 0x7e599a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x7e5974` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x7e5974` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7e5974` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039f, 4), (unique, 0x100003a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x7e5975` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 419 | `0x7e5975` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 420 | `0x7e5975` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 421 | `0x7e5975` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7e5978` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 423 | `0x7e5978` | **INT_NOTEQUAL** | `(unique, 0x100003a8, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 424 | `0x7e597b` | **CBRANCH** | `` | `(ram, 0x7e598b, 1), (unique, 0x100003a8, 1)` | Conditional branch based on boolean condition |
| 425 | `0x7e597b` | **MULTIEQUAL** | `(unique, 0x100003a4, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7e597b` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x7e5981` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (unique, 0x100003a4, 4)` | Unsigned integer less-than (<) |
| 428 | `0x7e5981` | **CBRANCH** | `` | `(ram, 0x7e59db, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7e5983` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7e5983` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 431 | `0x7e5986` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003a4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x7e598f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (unique, 0x100003a4, 4)` | Unsigned integer less-than (<) |
| 433 | `0x7e598f` | **CBRANCH** | `` | `(ram, 0x7e59db, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x7e5995` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 435 | `0x7e5998` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x1000047f, 4)` | Signed integer less-than (<) |
| 436 | `0x7e5998` | **CBRANCH** | `` | `(ram, 0x7e5974, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 437 | `0x7e5998` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x7e59b9` | **CALL** | `` | `(ram, 0x7d1f60, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 439 | `0x7e59b9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7e59b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x7e59c0` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 442 | `0x7e59c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7e59c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x7e59cb` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 445 | `0x7e59cb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7e59cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 447 | `0x7e59da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 448 | `0x7e59da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 449 | `0x7e59da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 450 | `0x7e59da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 451 | `0x7e59e1` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003bd, 4)` | Direct function call |
| 452 | `0x7e59e1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7e59e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7e59e1` | **PTRSUB** | `(unique, 0x100003bd, 4)` | `(const, 0x0, 4), (const, 0x8e0bf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x7e59ec` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 456 | `0x7e59ec` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7e59ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x7e59f7` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 459 | `0x7e59f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7e59f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x7e5a06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |