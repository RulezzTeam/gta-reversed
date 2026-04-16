# P-code Listing: `FUN_007e2770`

> **Function:** `FUN_007e2770` | **Entry:** `0x7e2770` | **Total ops:** 318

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
| `FUN_007d1be0` | `0x7d1be0` | — | [method.md](../FUN_007d1be0_0x7d1be0/method.md) | No |
| `FUN_007d1c70` | `0x7d1c70` | — | [method.md](../FUN_007d1c70_0x7d1c70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e277f` | **INT_ADD** | `(unique, 0x10000436, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e277f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e277f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e2782` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e2782` | **INT_AND** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e2784` | **CBRANCH** | `` | `(ram, 0x7e281d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e2790` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000406, 4)` | Direct function call |
| 7 | `0x7e2790` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e2790` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e2790` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e2790` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e2790` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e2790` | **PTRSUB** | `(unique, 0x10000406, 4)` | `(const, 0x0, 4), (const, 0x8e0548, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7e2798` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e2798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e2798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e2798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7e2798` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7e2798` | **COPY** | `(unique, 0x1000041a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7e279c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7e279f` | **CBRANCH** | `` | `(ram, 0x7e29f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7e27ab` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000402, 4)` | Direct function call |
| 22 | `0x7e27ab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e27ab` | **PTRSUB** | `(unique, 0x10000402, 4)` | `(const, 0x0, 4), (const, 0x8e052c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7e27b0` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 25 | `0x7e27b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7e27b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e27bf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000041a, 4)` | Unsigned integer less-than (<) |
| 28 | `0x7e27bf` | **CBRANCH** | `` | `(ram, 0x7e27ea, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e27c1` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 30 | `0x7e27c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7e27c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000041a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7e27c1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7e27c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7e27c7` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 35 | `0x7e27c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7e27c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7e27d0` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 38 | `0x7e27d0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7e27d8` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 40 | `0x7e27d8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7e27e4` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 42 | `0x7e27e8` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 43 | `0x7e27e8` | **CBRANCH** | `` | `(ram, 0x7e27c1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7e27ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7e27ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000041a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7e27ea` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7e27ec` | **CBRANCH** | `` | `(ram, 0x7e2807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7e27ee` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 49 | `0x7e27ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x7e27ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7e27f7` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 52 | `0x7e27f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x7e27ff` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 54 | `0x7e27ff` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7e2807` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7e2808` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| 57 | `0x7e2808` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x7e2810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7e2812` | **CBRANCH** | `` | `(ram, 0x7e2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7e281d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000123, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7e281d` | **INT_AND** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x7e281f` | **CBRANCH** | `` | `(ram, 0x7e28f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7e282b` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003fe, 4)` | Direct function call |
| 64 | `0x7e282b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7e282b` | **PTRSUB** | `(unique, 0x100003fe, 4)` | `(const, 0x0, 4), (const, 0x8e0514, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x7e2830` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 67 | `0x7e2830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x7e2830` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7e2843` | **INT_LESS** | `(unique, 0x100003dd, 1)` | `(unique, 0x17200, 4), (unique, 0x100003de, 4)` | Unsigned integer less-than (<) |
| 70 | `0x7e2843` | **CBRANCH** | `` | `(ram, 0x7e286e, 1), (unique, 0x100003dd, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7e2843` | **MULTIEQUAL** | `(unique, 0x100003de, 4)` | `(unique, 0x1000042e, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7e2843` | **MULTIEQUAL** | `(unique, 0x100003e2, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7e2843` | **COPY** | `(unique, 0x1000042e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7e2845` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 75 | `0x7e2845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7e2845` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7e284b` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 78 | `0x7e284b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7e284b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7e2854` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 81 | `0x7e2854` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003e2, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x7e285c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 83 | `0x7e285c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x7e2868` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100003de, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 85 | `0x7e286e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003de, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x7e2870` | **CBRANCH** | `` | `(ram, 0x7e288b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x7e2872` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 88 | `0x7e2872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x7e2872` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7e287b` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 91 | `0x7e287b` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003e2, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7e2883` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 93 | `0x7e2883` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7e288b` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 95 | `0x7e288b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7e288b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003e2, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7e288b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7e2891` | **COPY** | `(unique, 0x1000019b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7e2896` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 100 | `0x7e2896` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7e2898` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 102 | `0x7e2898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7e2898` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7e289b` | **CBRANCH** | `` | `(ram, 0x7e28ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7e289d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x7e28a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7e28a7` | **CBRANCH** | `` | `(ram, 0x7e28b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7e28ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000183, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x7e28ab` | **INT_AND** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 110 | `0x7e28ae` | **CBRANCH** | `` | `(ram, 0x7e28b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7e28b0` | **COPY** | `(unique, 0x1000019a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7e28b2` | **MULTIEQUAL** | `(unique, 0x10000197, 1)` | `(unique, 0x1000019b, 1), (unique, 0x1000019a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7e28b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x7e28ba` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 115 | `0x7e28ba` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7e28c2` | **BOOL_NEGATE** | `(unique, 0x10000199, 1)` | `(unique, 0x10000197, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 117 | `0x7e28c4` | **CBRANCH** | `` | `(ram, 0x7e2b0c, 1), (unique, 0x10000199, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7e28cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8)` | Direct function call |
| 119 | `0x7e28cf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x7e28d4` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 121 | `0x7e28d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7e28d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7e28df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x7e28e8` | **CBRANCH** | `` | `(ram, 0x7e2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7e28f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x7e28f3` | **INT_AND** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x7e28f5` | **CBRANCH** | `` | `(ram, 0x7e2907, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7e28fd` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003fa, 4)` | Direct function call |
| 129 | `0x7e28fd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7e28fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7e28fd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7e28fd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7e28fd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7e28fd` | **PTRSUB** | `(unique, 0x100003fa, 4)` | `(const, 0x0, 4), (const, 0x8e04fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x7e2902` | **BRANCH** | `` | `(ram, 0x7e2795, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x7e2907` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7e2909` | **CBRANCH** | `` | `(ram, 0x7e2798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7e290f` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x7e290f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7e290f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7e2912` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x7e2912` | **INT_AND** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x7e2914` | **CBRANCH** | `` | `(ram, 0x7e2798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7e291a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 145 | `0x7e291a` | **INT_AND** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x7e291d` | **CBRANCH** | `` | `(ram, 0x7e2798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7e2929` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003f6, 4)` | Direct function call |
| 148 | `0x7e2929` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7e2929` | **PTRSUB** | `(unique, 0x100003f6, 4)` | `(const, 0x0, 4), (const, 0x8e04e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x7e292e` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 151 | `0x7e292e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x7e292e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7e2941` | **INT_LESS** | `(unique, 0x100003d4, 1)` | `(unique, 0x17200, 4), (unique, 0x100003d5, 4)` | Unsigned integer less-than (<) |
| 154 | `0x7e2941` | **CBRANCH** | `` | `(ram, 0x7e296c, 1), (unique, 0x100003d4, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7e2941` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(unique, 0x1000042a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7e2941` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7e2941` | **COPY** | `(unique, 0x1000042a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7e2943` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 159 | `0x7e2943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x7e2943` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7e2949` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 162 | `0x7e2949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x7e2949` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7e2952` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 165 | `0x7e2952` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003d9, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7e295a` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 167 | `0x7e295a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x7e2966` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100003d5, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 169 | `0x7e296c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x7e296e` | **CBRANCH** | `` | `(ram, 0x7e2989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7e2970` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 172 | `0x7e2970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x7e2970` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7e2979` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 175 | `0x7e2979` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003d9, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x7e2981` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 177 | `0x7e2981` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7e2989` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 179 | `0x7e2989` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x7e2989` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003d9, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7e2989` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7e298f` | **COPY** | `(unique, 0x10000234, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7e2994` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 184 | `0x7e2994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x7e2996` | **CBRANCH** | `` | `(ram, 0x7e29ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7e2998` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 187 | `0x7e2998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7e2998` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7e299b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x7e29a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x7e29a7` | **CBRANCH** | `` | `(ram, 0x7e29b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7e29ab` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 193 | `0x7e29ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x7e29ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x7e29ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x7e29ae` | **INT_AND** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x7e29b1` | **CBRANCH** | `` | `(ram, 0x7e29b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x7e29b3` | **COPY** | `(unique, 0x10000233, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x7e29b5` | **MULTIEQUAL** | `(unique, 0x10000230, 1)` | `(unique, 0x10000234, 1), (unique, 0x10000233, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7e29b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x7e29bd` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 202 | `0x7e29bd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x7e29c5` | **BOOL_NEGATE** | `(unique, 0x10000232, 1)` | `(unique, 0x10000230, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 204 | `0x7e29c7` | **CBRANCH** | `` | `(ram, 0x7e2b0c, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x7e29d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8)` | Direct function call |
| 206 | `0x7e29d2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x7e29d7` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 208 | `0x7e29d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x7e29d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e29e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x7e29eb` | **CBRANCH** | `` | `(ram, 0x7e2b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x7e29f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x7e29fb` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 214 | `0x7e29fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7e29fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7e29fb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7e29fb` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7e29fb` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x7e2a00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x7e2a08` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 221 | `0x7e2a08` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7e2a08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7e2a08` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7e2a08` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7e2a08` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x7e2a0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 227 | `0x7e2a0e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7e2a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7e2a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7e2a0e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7e2a0e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x7e2a16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x7e2a18` | **CBRANCH** | `` | `(ram, 0x7e2a64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7e2a1a` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 235 | `0x7e2a1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 236 | `0x7e2a1a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7e2a1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7e2a20` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 239 | `0x7e2a20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x7e2a22` | **CBRANCH** | `` | `(ram, 0x7e2a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x7e2a24` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 242 | `0x7e2a24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x7e2a24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7e2a27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000269, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x7e2a27` | **INT_AND** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x7e2a2a` | **CBRANCH** | `` | `(ram, 0x7e2a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7e2a2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x7e2a2e` | **CBRANCH** | `` | `(ram, 0x7e2a4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x7e2a30` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 250 | `0x7e2a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x7e2a30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7e2a33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000026d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 253 | `0x7e2a33` | **INT_AND** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 254 | `0x7e2a36` | **CBRANCH** | `` | `(ram, 0x7e2a4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x7e2a3e` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100003e6, 4)` | Direct function call |
| 256 | `0x7e2a3e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7e2a3e` | **PTRSUB** | `(unique, 0x100003e6, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x7e2a4d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 259 | `0x7e2a54` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100003ea, 4)` | Direct function call |
| 260 | `0x7e2a54` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7e2a54` | **PTRSUB** | `(unique, 0x100003ea, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 262 | `0x7e2a63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 263 | `0x7e2a64` | **PIECE** | `(unique, 0x100002dd, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 264 | `0x7e2a64` | **PIECE** | `(unique, 0x100002df, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100002dd, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 265 | `0x7e2a68` | **PIECE** | `(unique, 0x100002e6, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 266 | `0x7e2a68` | **PIECE** | `(unique, 0x100002e8, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x100002e6, 2)` | Concatenate two values into a larger one |
| 267 | `0x7e2a68` | **INT_ZEXT** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002e8, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 268 | `0x7e2a6c` | **PIECE** | `(unique, 0x100002ef, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 269 | `0x7e2a6c` | **INT_ZEXT** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002ef, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 270 | `0x7e2a70` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100003d0, 4), (const, 0xff, 4)` | Bitwise AND |
| 271 | `0x7e2a70` | **INT_ZEXT** | `(unique, 0x100003d0, 4)` | `(unique, 0x100002df, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x7e2a76` | **INT_ZEXT** | `(unique, 0x100002f4, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 273 | `0x7e2a7a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002e2, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 274 | `0x7e2a80` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 275 | `0x7e2a83` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 276 | `0x7e2a85` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002eb, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 277 | `0x7e2a8a` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 278 | `0x7e2a8d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 279 | `0x7e2a95` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x7e2a98` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002f4, 4)` | Integer addition |
| 281 | `0x7e2a98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x7e2a9e` | **CBRANCH** | `` | `(ram, 0x7e2ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x7e2a9e` | **COPY** | `(unique, 0x10000432, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7e2aa6` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003f2, 4)` | Direct function call |
| 285 | `0x7e2aa6` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000432, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7e2aa6` | **PTRSUB** | `(unique, 0x100003f2, 4)` | `(const, 0x0, 4), (const, 0x8e04c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x7e2ab5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 288 | `0x7e2ab6` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 289 | `0x7e2ab6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x7e2ab6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7e2ab9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000295, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 292 | `0x7e2ab9` | **INT_AND** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 293 | `0x7e2abc` | **CBRANCH** | `` | `(ram, 0x7e2ae4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7e2ac4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0xafc8, 4)` | Signed integer less-than (<) |
| 295 | `0x7e2ac4` | **CBRANCH** | `` | `(ram, 0x7e2ace, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x7e2acc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb3b0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 297 | `0x7e2acc` | **CBRANCH** | `` | `(ram, 0x7e2ae4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x7e2ad4` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003ee, 4)` | Direct function call |
| 299 | `0x7e2ad4` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000432, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7e2ad4` | **PTRSUB** | `(unique, 0x100003ee, 4)` | `(const, 0x0, 4), (const, 0x8e0488, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x7e2ae3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 302 | `0x7e2ae4` | **INT2FLOAT** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 303 | `0x7e2aeb` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b9, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x7e2af1` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(stack, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 305 | `0x7e2af1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 306 | `0x7e2af1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7e2af7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002b5, 4)` | P-code operation |
| | | | | | |
| 308 | `0x7e2afc` | **CALL** | `` | `(ram, 0x7d1be0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 309 | `0x7e2afc` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000432, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x7e2b04` | **CALL** | `` | `(ram, 0x7d1c70, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 311 | `0x7e2b04` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x7e2b13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 313 | `0x7e2b13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 314 | `0x7e2b13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 315 | `0x7e2b13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 316 | `0x7e2b13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 317 | `0x7e2b13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |