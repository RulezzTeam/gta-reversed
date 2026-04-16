# P-code Listing: `FUN_007e5240`

> **Function:** `FUN_007e5240` | **Entry:** `0x7e5240` | **Total ops:** 283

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
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d1f30` | `0x7d1f30` | — | [method.md](../FUN_007d1f30_0x7d1f30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e524f` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e524f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e524f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e5252` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e5252` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e5254` | **CBRANCH** | `` | `(ram, 0x7e52ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e5260` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100002aa, 4)` | Direct function call |
| 7 | `0x7e5260` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7e5260` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7e5260` | **PTRSUB** | `(unique, 0x100002aa, 4)` | `(const, 0x0, 4), (const, 0x8e0ba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7e5268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7e5268` | **COPY** | `(unique, 0x100002c7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7e526c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x7e526f` | **CBRANCH** | `` | `(ram, 0x7e5421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7e527b` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002a6, 4)` | Direct function call |
| 32 | `0x7e527b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7e527b` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0x8e0b8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7e5280` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 35 | `0x7e5280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7e5280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7e528f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x100002c7, 4)` | Unsigned integer less-than (<) |
| 38 | `0x7e528f` | **CBRANCH** | `` | `(ram, 0x7e52ba, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7e5291` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 40 | `0x7e5291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7e5291` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c7, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7e5291` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7e5291` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7e5297` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 45 | `0x7e5297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x7e5297` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7e52a0` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 48 | `0x7e52a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7e52a8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 50 | `0x7e52a8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x7e52b4` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x7e52b8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 53 | `0x7e52b8` | **CBRANCH** | `` | `(ram, 0x7e5291, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7e52ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7e52ba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c7, 4), (register, 0x1c, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e52ba` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (unique, 0x100002c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7e52bc` | **CBRANCH** | `` | `(ram, 0x7e52d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7e52be` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 59 | `0x7e52be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7e52be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7e52c7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 62 | `0x7e52c7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x7e52cf` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 64 | `0x7e52cf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7e52d7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x7e52d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 67 | `0x7e52d8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x7e52e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x7e52e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7e52e0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7e52e2` | **CBRANCH** | `` | `(ram, 0x7e5514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7e52ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x7e52ed` | **INT_AND** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x7e52ef` | **CBRANCH** | `` | `(ram, 0x7e53bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7e52fb` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100002a2, 4)` | Direct function call |
| 76 | `0x7e52fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7e52fb` | **PTRSUB** | `(unique, 0x100002a2, 4)` | `(const, 0x0, 4), (const, 0x8e0b74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x7e5300` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 79 | `0x7e5300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x7e5300` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7e5313` | **INT_LESS** | `(unique, 0x1000028d, 1)` | `(unique, 0x17200, 4), (unique, 0x1000028e, 4)` | Unsigned integer less-than (<) |
| 82 | `0x7e5313` | **CBRANCH** | `` | `(ram, 0x7e533e, 1), (unique, 0x1000028d, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7e5313` | **MULTIEQUAL** | `(unique, 0x1000028e, 4)` | `(unique, 0x100002cb, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7e5313` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7e5313` | **COPY** | `(unique, 0x100002cb, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7e5315` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 87 | `0x7e5315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x7e5315` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e531b` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 90 | `0x7e531b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x7e531b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7e5324` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 93 | `0x7e5324` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000292, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7e532c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 95 | `0x7e532c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x7e5338` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000028e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x7e533e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x7e5340` | **CBRANCH** | `` | `(ram, 0x7e535b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7e5342` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 100 | `0x7e5342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7e5342` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7e534b` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 103 | `0x7e534b` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000292, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x7e5353` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 105 | `0x7e5353` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7e535b` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 107 | `0x7e535b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x7e535b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000292, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7e535b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7e5361` | **COPY** | `(unique, 0x10000173, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7e5366` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 112 | `0x7e5366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x7e5368` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 114 | `0x7e5368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7e5368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e536b` | **CBRANCH** | `` | `(ram, 0x7e537b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7e536d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x7e5372` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x7e5377` | **CBRANCH** | `` | `(ram, 0x7e5382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7e537b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7e537b` | **INT_AND** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x7e537e` | **CBRANCH** | `` | `(ram, 0x7e5382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7e5380` | **COPY** | `(unique, 0x10000172, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7e5382` | **MULTIEQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000172, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7e5382` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x7e538a` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 127 | `0x7e538a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7e5392` | **BOOL_NEGATE** | `(unique, 0x10000171, 1)` | `(unique, 0x1000016f, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 129 | `0x7e5394` | **CBRANCH** | `` | `(ram, 0x7e5514, 1), (unique, 0x10000171, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e539a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x7e539f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 132 | `0x7e539f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x7e53a4` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 134 | `0x7e53a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x7e53a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7e53af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7e53b1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x7e53b6` | **BRANCH** | `` | `(ram, 0x7e52e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x7e53bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7e53bd` | **CBRANCH** | `` | `(ram, 0x7e5268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7e53c3` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x7e53c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x7e53c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7e53c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 145 | `0x7e53c6` | **INT_AND** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x7e53c9` | **CBRANCH** | `` | `(ram, 0x7e5268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7e53d5` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000029e, 4)` | Direct function call |
| 148 | `0x7e53d5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7e53d5` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(const, 0x0, 4), (const, 0x8e0b5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x7e53da` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 151 | `0x7e53da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x7e53da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7e53ed` | **INT_LESS** | `(unique, 0x100002be, 1)` | `(unique, 0x17200, 4), (unique, 0x100002bf, 4)` | Unsigned integer less-than (<) |
| 154 | `0x7e53ed` | **CBRANCH** | `` | `(ram, 0x7e52ba, 1), (unique, 0x100002be, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7e53ed` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002cf, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7e53ed` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7e53ed` | **COPY** | `(unique, 0x100002cf, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7e53f3` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 159 | `0x7e53f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x7e53f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7e53f9` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 162 | `0x7e53f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x7e53f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7e5402` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 165 | `0x7e5402` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002c3, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7e540a` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 167 | `0x7e540a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x7e5416` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002bf, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 169 | `0x7e5421` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x7e5429` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 171 | `0x7e5429` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7e5429` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x7e542e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x7e5436` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 183 | `0x7e5436` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7e5436` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x7e543c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 194 | `0x7e543c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7e543c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x7e5444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x7e5446` | **CBRANCH** | `` | `(ram, 0x7e5492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7e5448` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 207 | `0x7e5448` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x7e5448` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7e5448` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e544e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 211 | `0x7e544e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x7e5450` | **CBRANCH** | `` | `(ram, 0x7e545a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7e5452` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 214 | `0x7e5452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x7e5452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7e5455` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7e5455` | **INT_AND** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x7e5458` | **CBRANCH** | `` | `(ram, 0x7e5466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7e545a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x7e545c` | **CBRANCH** | `` | `(ram, 0x7e547c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x7e545e` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 222 | `0x7e545e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7e545e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x7e5461` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x7e5461` | **INT_AND** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x7e5464` | **CBRANCH** | `` | `(ram, 0x7e547c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7e546c` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000296, 4)` | Direct function call |
| 228 | `0x7e546c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7e546c` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x7e547b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 231 | `0x7e5482` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x1000029a, 4)` | Direct function call |
| 232 | `0x7e5482` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7e5482` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x7e5491` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 235 | `0x7e5492` | **PIECE** | `(unique, 0x10000244, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 236 | `0x7e5492` | **PIECE** | `(unique, 0x10000246, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000244, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 237 | `0x7e549a` | **PIECE** | `(unique, 0x1000024d, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 238 | `0x7e549a` | **PIECE** | `(unique, 0x1000024f, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000024d, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 239 | `0x7e549e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000275, 4), (const, 0xff, 4)` | Bitwise AND |
| 240 | `0x7e549e` | **INT_ZEXT** | `(unique, 0x10000275, 4)` | `(unique, 0x10000246, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 241 | `0x7e54aa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000279, 4), (const, 0xff, 4)` | Bitwise AND |
| 242 | `0x7e54aa` | **INT_ZEXT** | `(unique, 0x10000279, 4)` | `(unique, 0x1000024f, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x7e54af` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 244 | `0x7e54b3` | **PIECE** | `(unique, 0x10000256, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 245 | `0x7e54b3` | **PIECE** | `(unique, 0x10000258, 3)` | `(stack, 0xfffffffffffffffc, 1), (unique, 0x10000256, 2)` | Concatenate two values into a larger one |
| 246 | `0x7e54b3` | **INT_ZEXT** | `(unique, 0x10000252, 4)` | `(unique, 0x10000258, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 247 | `0x7e54b7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 248 | `0x7e54b9` | **PIECE** | `(unique, 0x1000025f, 2)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 249 | `0x7e54b9` | **INT_ZEXT** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000025f, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 250 | `0x7e54bd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 251 | `0x7e54c0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000252, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 252 | `0x7e54c6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000025b, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 253 | `0x7e54cb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 254 | `0x7e54cd` | **PIECE** | `(unique, 0x10000220, 2)` | `(stack, 0xfffffffffffffff5, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 255 | `0x7e54cd` | **PIECE** | `(unique, 0x10000222, 3)` | `(stack, 0xfffffffffffffff6, 1), (unique, 0x10000220, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 256 | `0x7e54d1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 257 | `0x7e54d4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 258 | `0x7e54d6` | **PIECE** | `(unique, 0x10000232, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 259 | `0x7e54d6` | **PIECE** | `(unique, 0x10000234, 3)` | `(stack, 0xfffffffffffffff8, 1), (unique, 0x10000232, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 260 | `0x7e54db` | **PIECE** | `(unique, 0x10000229, 2)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 261 | `0x7e54db` | **PIECE** | `(unique, 0x1000022b, 3)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x10000229, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 262 | `0x7e54df` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000027d, 4), (const, 0xff, 4)` | Bitwise AND |
| 263 | `0x7e54df` | **INT_ZEXT** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000222, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 264 | `0x7e54e5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000281, 4), (const, 0xff, 4)` | Bitwise AND |
| 265 | `0x7e54e5` | **INT_ZEXT** | `(unique, 0x10000281, 4)` | `(unique, 0x1000022b, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 266 | `0x7e54eb` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 267 | `0x7e54ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 268 | `0x7e54f0` | **PIECE** | `(unique, 0x1000023b, 2)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 269 | `0x7e54f0` | **PIECE** | `(unique, 0x1000023d, 3)` | `(stack, 0xfffffffffffffff9, 1), (unique, 0x1000023b, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 270 | `0x7e54f4` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 271 | `0x7e54f7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4), (const, 0xff, 4)` | Bitwise AND |
| 272 | `0x7e54f7` | **INT_ZEXT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000234, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 273 | `0x7e54fc` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000289, 4), (const, 0xff, 4)` | Bitwise AND |
| 274 | `0x7e54fc` | **INT_ZEXT** | `(unique, 0x10000289, 4)` | `(unique, 0x1000023d, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 275 | `0x7e5502` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 276 | `0x7e5504` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 277 | `0x7e5507` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 278 | `0x7e550c` | **CALL** | `` | `(ram, 0x7d1f30, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 279 | `0x7e550c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x7e551b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x7e551b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 282 | `0x7e551b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_MULT** | Integer multiplication |