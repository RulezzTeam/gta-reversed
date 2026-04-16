# P-code Listing: `FUN_007e21f0`

> **Function:** `FUN_007e21f0` | **Entry:** `0x7e21f0` | **Total ops:** 484

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007e19f0` | `0x7e19f0` | — | [method.md](../FUN_007e19f0_0x7e19f0/method.md) | No |
| `FUN_007e1bf0` | `0x7e1bf0` | — | [method.md](../FUN_007e1bf0_0x7e1bf0/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d2130` | `0x7d2130` | — | [method.md](../FUN_007d2130_0x7d2130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char * | char | — |
| undefined1 * | undefined1 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2201` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e2201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e2201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e2204` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e2204` | **INT_AND** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e2206` | **CBRANCH** | `` | `(ram, 0x7e2212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e2208` | **PTRSUB** | `(stack, 0xfffffffffffffce4, 4)` | `(const, 0x0, 4), (const, 0x8e043c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7e220d` | **BRANCH** | `` | `(ram, 0x7e2312, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x7e2212` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7e2212` | **INT_AND** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7e2214` | **CBRANCH** | `` | `(ram, 0x7e2309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7e2220` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000367, 4)` | Direct function call |
| 12 | `0x7e2220` | **PTRSUB** | `(unique, 0x10000367, 4)` | `(const, 0x0, 4), (const, 0x8e0424, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7e2225` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 14 | `0x7e2225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x7e2225` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e2237` | **SUBPIECE** | `(stack, 0xfffffffffffffcf8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7e2237` | **SUBPIECE** | `(stack, 0xfffffffffffffcf9, 1)` | `(unique, 0x10000390, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7e2237` | **SUBPIECE** | `(stack, 0xfffffffffffffcfa, 1)` | `(unique, 0x10000394, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7e2237` | **SUBPIECE** | `(stack, 0xfffffffffffffcfb, 1)` | `(unique, 0x10000398, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7e2237` | **INT_RIGHT** | `(unique, 0x10000390, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7e2237` | **INT_RIGHT** | `(unique, 0x10000394, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x7e2237` | **INT_RIGHT** | `(unique, 0x10000398, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x7e223b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7e223b` | **CBRANCH** | `` | `(ram, 0x7e2266, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7e223d` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 26 | `0x7e223d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x7e223d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7e223d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7e223d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7e223d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7e223d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7e223d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7e2243` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 34 | `0x7e2243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7e2243` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7e224c` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 37 | `0x7e224c` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7e224c` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7e224c` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7e224c` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7e2254` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 42 | `0x7e2254` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7e2254` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7e2254` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7e2254` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7e2259` | **PIECE** | `(unique, 0x100002e3, 2)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | Concatenate two values into a larger one |
| 47 | `0x7e2259` | **PIECE** | `(unique, 0x100002e5, 3)` | `(stack, 0xfffffffffffffcfa, 1), (unique, 0x100002e3, 2)` | Concatenate two values into a larger one |
| 48 | `0x7e2259` | **PIECE** | `(unique, 0x100002df, 4)` | `(stack, 0xfffffffffffffcfb, 1), (unique, 0x100002e5, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x7e2260` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002df, 4)` | Integer subtraction |
| | | | | | |
| 50 | `0x7e2264` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x100002df, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 51 | `0x7e2264` | **CBRANCH** | `` | `(ram, 0x7e223d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7e2266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x7e2266` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7e2266` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7e2266` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e2266` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7e2266` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7e2268` | **CBRANCH** | `` | `(ram, 0x7e2283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7e226a` | **INT_ADD** | `(unique, 0x100003c8, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 60 | `0x7e226a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x7e226a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7e2273` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 63 | `0x7e2273` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7e2273` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7e2273` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7e2273` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7e227b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 68 | `0x7e227b` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7e227b` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7e227b` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7e227b` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7e2283` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 73 | `0x7e2283` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x7e2283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7e2283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7e2283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7e2283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7e2283` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7e2289` | **COPY** | `(unique, 0x1000012f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7e228e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 81 | `0x7e228e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x7e2290` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 83 | `0x7e2290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7e2290` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e2293` | **CBRANCH** | `` | `(ram, 0x7e22a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7e2295` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x7e229a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x7e229f` | **CBRANCH** | `` | `(ram, 0x7e22aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7e22a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x7e22a3` | **INT_AND** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x7e22a6` | **CBRANCH** | `` | `(ram, 0x7e22aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7e22a8` | **COPY** | `(unique, 0x1000012e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7e22aa` | **MULTIEQUAL** | `(unique, 0x1000012b, 1)` | `(unique, 0x1000012f, 1), (unique, 0x1000012e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7e22aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x7e22b2` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 96 | `0x7e22b2` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e22b2` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e22b2` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e22b2` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x7e22ba` | **BOOL_NEGATE** | `(unique, 0x1000012d, 1)` | `(unique, 0x1000012b, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 101 | `0x7e22bc` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7e22c2` | **PIECE** | `(unique, 0x100002ec, 2)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | Concatenate two values into a larger one |
| 103 | `0x7e22c2` | **PIECE** | `(unique, 0x100002ee, 3)` | `(stack, 0xfffffffffffffcfa, 1), (unique, 0x100002ec, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 104 | `0x7e22c6` | **PIECE** | `(unique, 0x10000307, 2)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | Concatenate two values into a larger one |
| 105 | `0x7e22c6` | **PIECE** | `(unique, 0x10000309, 3)` | `(stack, 0xfffffffffffffcfb, 1), (unique, 0x10000307, 2)` | Concatenate two values into a larger one |
| 106 | `0x7e22c6` | **INT_ZEXT** | `(unique, 0x10000303, 4)` | `(unique, 0x10000309, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 107 | `0x7e22ca` | **PIECE** | `(unique, 0x10000310, 2)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | Concatenate two values into a larger one |
| 108 | `0x7e22ca` | **INT_ZEXT** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000310, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x7e22ce` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000343, 4), (const, 0xff, 4)` | Bitwise AND |
| 110 | `0x7e22ce` | **INT_ZEXT** | `(unique, 0x10000343, 4)` | `(unique, 0x100002ee, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x7e22d4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x7e22d7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000303, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x7e22dc` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 114 | `0x7e22dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x7e22dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e22e2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 117 | `0x7e22e4` | **INT_ZEXT** | `(unique, 0x10000315, 4)` | `(stack, 0xfffffffffffffcfb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x7e22e8` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x7e22eb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000030c, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7e22f6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 121 | `0x7e22f8` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 122 | `0x7e22fb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000315, 4)` | Integer addition |
| | | | | | |
| 123 | `0x7e22ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x7e2301` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x7e2304` | **BRANCH** | `` | `(ram, 0x7e2497, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x7e2309` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x7e2309` | **INT_AND** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x7e230b` | **CBRANCH** | `` | `(ram, 0x7e231b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7e230d` | **PTRSUB** | `(stack, 0xfffffffffffffce4, 4)` | `(const, 0x0, 4), (const, 0x8e040c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x7e2312` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x7e2313` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 132 | `0x7e2313` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7e2313` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7e2313` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x7e231b` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 136 | `0x7e231b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7e231b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7e231b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7e231b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7e231b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7e231e` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 142 | `0x7e2321` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 143 | `0x7e2321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 144 | `0x7e2321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7e2324` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 146 | `0x7e2324` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x7e2324` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7e232a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 149 | `0x7e232a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x7e232d` | **CBRANCH** | `` | `(ram, 0x7e2401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7e2339` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000363, 4)` | Direct function call |
| 152 | `0x7e2339` | **PTRSUB** | `(unique, 0x10000363, 4)` | `(const, 0x0, 4), (const, 0x8e03e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x7e233e` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 154 | `0x7e233e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x7e233e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7e2350` | **SUBPIECE** | `(stack, 0xfffffffffffffcf8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x7e2350` | **SUBPIECE** | `(stack, 0xfffffffffffffcf9, 1)` | `(unique, 0x1000039c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 158 | `0x7e2350` | **SUBPIECE** | `(stack, 0xfffffffffffffcfa, 1)` | `(unique, 0x100003a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7e2350` | **SUBPIECE** | `(stack, 0xfffffffffffffcfb, 1)` | `(unique, 0x100003a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 160 | `0x7e2350` | **INT_RIGHT** | `(unique, 0x1000039c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x7e2350` | **INT_RIGHT** | `(unique, 0x100003a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x7e2350` | **INT_RIGHT** | `(unique, 0x100003a4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 163 | `0x7e2354` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 164 | `0x7e2354` | **CBRANCH** | `` | `(ram, 0x7e237f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7e2356` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 166 | `0x7e2356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x7e2356` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7e2356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7e2356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7e2356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7e2356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7e2356` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7e235c` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 174 | `0x7e235c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x7e235c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7e2365` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 177 | `0x7e2365` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7e2365` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7e2365` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7e2365` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x7e236d` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 182 | `0x7e236d` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7e236d` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7e236d` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7e236d` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x7e2372` | **PIECE** | `(unique, 0x100002f5, 2)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | Concatenate two values into a larger one |
| 187 | `0x7e2372` | **PIECE** | `(unique, 0x100002f7, 3)` | `(stack, 0xfffffffffffffcfa, 1), (unique, 0x100002f5, 2)` | Concatenate two values into a larger one |
| 188 | `0x7e2372` | **PIECE** | `(unique, 0x100002f1, 4)` | `(stack, 0xfffffffffffffcfb, 1), (unique, 0x100002f7, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 189 | `0x7e2379` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002f1, 4)` | Integer subtraction |
| | | | | | |
| 190 | `0x7e237d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x100002f1, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 191 | `0x7e237d` | **CBRANCH** | `` | `(ram, 0x7e2356, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7e237f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x7e237f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7e237f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7e237f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7e237f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7e237f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x7e2381` | **CBRANCH** | `` | `(ram, 0x7e239c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7e2383` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 200 | `0x7e2383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x7e2383` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7e238c` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 203 | `0x7e238c` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7e238c` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7e238c` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7e238c` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x7e2394` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 208 | `0x7e2394` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7e2394` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7e2394` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7e2394` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x7e239c` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 213 | `0x7e239c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x7e239c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7e239c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7e239c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7e239c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7e239c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7e23a2` | **COPY** | `(unique, 0x100001b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x7e23a7` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 221 | `0x7e23a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x7e23a9` | **CBRANCH** | `` | `(ram, 0x7e23be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7e23ab` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 224 | `0x7e23ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x7e23ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x7e23ae` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x7e23b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x7e23ba` | **CBRANCH** | `` | `(ram, 0x7e23c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x7e23be` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 230 | `0x7e23be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x7e23be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7e23c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 233 | `0x7e23c1` | **INT_AND** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 234 | `0x7e23c4` | **CBRANCH** | `` | `(ram, 0x7e23c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x7e23c6` | **COPY** | `(unique, 0x100001b7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7e23c8` | **MULTIEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001b8, 1), (unique, 0x100001b7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7e23c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x7e23d0` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 239 | `0x7e23d0` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7e23d0` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7e23d0` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7e23d0` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x7e23d8` | **BOOL_NEGATE** | `(unique, 0x100001b6, 1)` | `(unique, 0x100001b4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 244 | `0x7e23da` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (unique, 0x100001b6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x7e23e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x7e23e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e19f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 247 | `0x7e23e5` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7e23e5` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7e23e5` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7e23e5` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7e23ea` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 252 | `0x7e23ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x7e23ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7e23f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x7e23f7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 256 | `0x7e23fc` | **BRANCH** | `` | `(ram, 0x7e2497, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x7e240e` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xc, 4), (const, 0x301, 4)` | Unsigned integer less-than (<) |
| 258 | `0x7e240e` | **CBRANCH** | `` | `(ram, 0x7e2423, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7e2419` | **INT_REM** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 260 | `0x7e241b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x7e241d` | **CBRANCH** | `` | `(ram, 0x7e24f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7e2428` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x7e242c` | **CBRANCH** | `` | `(ram, 0x7e24ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7e2432` | **CALL** | `` | `(ram, 0x7d3510, 8)` | Direct function call |
| | | | | | |
| 265 | `0x7e2437` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 266 | `0x7e2437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x7e2437` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7e2442` | **SUBPIECE** | `(stack, 0xfffffffffffffcf8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x7e2442` | **SUBPIECE** | `(stack, 0xfffffffffffffcf9, 1)` | `(unique, 0x100003a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 270 | `0x7e2442` | **SUBPIECE** | `(stack, 0xfffffffffffffcfa, 1)` | `(unique, 0x100003ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 271 | `0x7e2442` | **SUBPIECE** | `(stack, 0xfffffffffffffcfb, 1)` | `(unique, 0x100003b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 272 | `0x7e2442` | **INT_RIGHT** | `(unique, 0x100003a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x7e2442` | **INT_RIGHT** | `(unique, 0x100003ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 274 | `0x7e2442` | **INT_RIGHT** | `(unique, 0x100003b0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 275 | `0x7e2446` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 276 | `0x7e2446` | **CBRANCH** | `` | `(ram, 0x7e2471, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x7e2448` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 278 | `0x7e2448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x7e2448` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7e2448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7e2448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7e2448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7e2448` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7e2448` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7e244e` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 286 | `0x7e244e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x7e244e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7e2457` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 289 | `0x7e2457` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7e2457` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7e2457` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7e2457` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x7e245f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 294 | `0x7e245f` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7e245f` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7e245f` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7e245f` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x7e2464` | **PIECE** | `(unique, 0x100002fe, 2)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | Concatenate two values into a larger one |
| 299 | `0x7e2464` | **PIECE** | `(unique, 0x10000300, 3)` | `(stack, 0xfffffffffffffcfa, 1), (unique, 0x100002fe, 2)` | Concatenate two values into a larger one |
| 300 | `0x7e2464` | **PIECE** | `(unique, 0x100002fa, 4)` | `(stack, 0xfffffffffffffcfb, 1), (unique, 0x10000300, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 301 | `0x7e246b` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100002fa, 4)` | Integer subtraction |
| | | | | | |
| 302 | `0x7e246f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x100002fa, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 303 | `0x7e246f` | **CBRANCH** | `` | `(ram, 0x7e2448, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x7e2471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x7e2471` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7e2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7e2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7e2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7e2471` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x7e2473` | **CBRANCH** | `` | `(ram, 0x7e248e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x7e2475` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 312 | `0x7e2475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x7e2475` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7e247e` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 315 | `0x7e247e` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7e247e` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7e247e` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7e247e` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x7e2486` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 320 | `0x7e2486` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7e2486` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7e2486` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7e2486` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x7e248e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7e248e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7e248e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7e248e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x7e248f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| 329 | `0x7e248f` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7e248f` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7e248f` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7e248f` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x7e2497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 334 | `0x7e2497` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7e2497` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7e2497` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7e2497` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7e2497` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x7e2499` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x7e249f` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 341 | `0x7e249f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x7e249f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7e24a5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 344 | `0x7e24a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x7e24a7` | **CBRANCH** | `` | `(ram, 0x7e24b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x7e24a9` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 347 | `0x7e24a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7e24a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x7e24ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x7e24ac` | **INT_AND** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 351 | `0x7e24af` | **CBRANCH** | `` | `(ram, 0x7e24bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x7e24b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x7e24b3` | **CBRANCH** | `` | `(ram, 0x7e24d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x7e24b5` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 355 | `0x7e24b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x7e24b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7e24b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 358 | `0x7e24b8` | **INT_AND** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 359 | `0x7e24bb` | **CBRANCH** | `` | `(ram, 0x7e24d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x7e24c3` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000347, 4)` | Direct function call |
| 361 | `0x7e24c3` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7e24c3` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7e24c3` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7e24c3` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7e24c3` | **PTRSUB** | `(unique, 0x10000347, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x7e24d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 367 | `0x7e24dc` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x1000034b, 4)` | Direct function call |
| 368 | `0x7e24dc` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7e24dc` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7e24dc` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7e24dc` | **INDIRECT** | `(stack, 0xfffffffffffffcfb, 1)` | `(stack, 0xfffffffffffffcfb, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7e24dc` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x7e24ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 374 | `0x7e24ef` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000035f, 4)` | Direct function call |
| 375 | `0x7e24ef` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7e24ef` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7e24ef` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7e24ef` | **PTRSUB** | `(unique, 0x1000035f, 4)` | `(const, 0x0, 4), (const, 0x8e03cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x7e24f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7e24f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7e24f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x7e24fc` | **INT_SDIV** | `(unique, 0x100002cb, 4)` | `(unique, 0x100003f4, 4), (const, 0x3, 4)` | Signed integer division |
| 383 | `0x7e24fc` | **CAST** | `(unique, 0x100003f4, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7e2509` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100002cb, 4)` | Signed integer less-than (<) |
| 385 | `0x7e2509` | **CBRANCH** | `` | `(ram, 0x7e2548, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x7e250b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd02, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x7e250f` | **COPY** | `(unique, 0x100003b4, 4)` | `(unique, 0x100002cb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x7e2511` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100003b4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7e2511` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7e2511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7e2511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7e2511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7e2511` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x7e2519` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 395 | `0x7e2519` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7e2519` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7e2519` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x7e251e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffcf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x7e2526` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 400 | `0x7e2526` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 1)` | `(stack, 0xfffffffffffffcf8, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7e2526` | **INDIRECT** | `(stack, 0xfffffffffffffcf9, 1)` | `(stack, 0xfffffffffffffcf9, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7e2526` | **INDIRECT** | `(stack, 0xfffffffffffffcfa, 1)` | `(stack, 0xfffffffffffffcfa, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x7e2537` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 404 | `0x7e2537` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 405 | `0x7e253a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7e253a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 407 | `0x7e253d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 408 | `0x7e2542` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x7e2545` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 410 | `0x7e2545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x7e2546` | **CBRANCH** | `` | `(ram, 0x7e2511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x7e2549` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 413 | `0x7e2551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 414 | `0x7e2553` | **CBRANCH** | `` | `(ram, 0x7e258e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x7e2555` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 416 | `0x7e2555` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x7e2555` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7e255b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 419 | `0x7e255b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x7e255d` | **CBRANCH** | `` | `(ram, 0x7e2567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x7e255f` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 422 | `0x7e255f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x7e255f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7e2562` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000027a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 425 | `0x7e2562` | **INT_AND** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 426 | `0x7e2565` | **CBRANCH** | `` | `(ram, 0x7e2573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x7e2567` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x7e2569` | **CBRANCH** | `` | `(ram, 0x7e2580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7e256b` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 430 | `0x7e256b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x7e256b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x7e256e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000027e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 433 | `0x7e256e` | **INT_AND** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 434 | `0x7e2571` | **CBRANCH** | `` | `(ram, 0x7e2580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7e2579` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x1000034f, 4)` | Direct function call |
| 436 | `0x7e2579` | **PTRSUB** | `(unique, 0x1000034f, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x7e257e` | **BRANCH** | `` | `(ram, 0x7e258b, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x7e2586` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000353, 4)` | Direct function call |
| 439 | `0x7e2586` | **PTRSUB** | `(unique, 0x10000353, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x7e2595` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x7e259d` | **CALL** | `` | `(ram, 0x7d2130, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 442 | `0x7e25a2` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 443 | `0x7e25a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x7e25a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7e25ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 446 | `0x7e25ad` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x7e25af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x7e25b1` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x7e25b3` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 450 | `0x7e25b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x7e25b3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 452 | `0x7e25b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 453 | `0x7e25b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x7e25b7` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x7e25b9` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 456 | `0x7e25b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x7e25b9` | **SUBPIECE** | `(register, 0xc, 2)` | `(unique, 0x100002cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 458 | `0x7e25b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x7e25c0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 460 | `0x7e25c0` | **CBRANCH** | `` | `(ram, 0x7e25d7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x7e25c8` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000035b, 4)` | Direct function call |
| 462 | `0x7e25c8` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(const, 0x0, 4), (const, 0x8e03a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x7e25d0` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 464 | `0x7e25d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 465 | `0x7e25d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x7e25d7` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 467 | `0x7e25d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7e25d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x7e25db` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Unsigned integer less-than-or-equal (<=) |
| 470 | `0x7e25db` | **CBRANCH** | `` | `(ram, 0x7e25ef, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x7e25e3` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000357, 4)` | Direct function call |
| 472 | `0x7e25e3` | **PTRSUB** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4), (const, 0x8e0378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x7e25e8` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 474 | `0x7e25e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 475 | `0x7e25e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 477 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 478 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 479 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 480 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 481 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 482 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 483 | `0x7e25f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_REM** | Unsigned integer remainder / modulo |
| **RETURN** | Return from current function |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |