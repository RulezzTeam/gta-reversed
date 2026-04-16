# P-code Listing: `FUN_005d3770`

> **Function:** `FUN_005d3770` | **Entry:** `0x5d3770` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015658e0` | `0x460630` | — | [method.md](../thunk_FUN_015658e0_0x460630/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3772` | **CALL** | `` | `(ram, 0x460630, 8)` | Direct function call |
| 1 | `0x5d3772` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d3772` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5d377e` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000171, 4), (const, 0x2, 4)` | Direct function call |
| 4 | `0x5d377e` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d377e` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d377e` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xa4326c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5d3783` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d378f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xa4326c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x5d378f` | **CBRANCH** | `` | `(ram, 0x5d37d1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5d3791` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5d3791` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d3791` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5d3791` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5d3797` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xa43318, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d3797` | **INT_MULT** | `(unique, 0x10000199, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x5d3797` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000199, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5d37a1` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6f00, 4), (const, 0xc, 4)` | Direct function call |
| 18 | `0x5d37a1` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d37a1` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5d37a6` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xa432e8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d37a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000181, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5d37b0` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 23 | `0x5d37b0` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d37b0` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5d37b5` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xa432c0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d37b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5d37bf` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 28 | `0x5d37bf` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d37bf` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5d37c7` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 31 | `0x5d37c8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (ram, 0xa4326c, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 32 | `0x5d37cf` | **CBRANCH** | `` | `(ram, 0x5d3791, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5d37d1` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5d37d1` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5d37d8` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000016d, 4), (const, 0x2, 4)` | Direct function call |
| 36 | `0x5d37d8` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d37d8` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d37d8` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0xa43268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5d37dd` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5d37e9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xa43268, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x5d37e9` | **CBRANCH** | `` | `(ram, 0x5d3830, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5d37f0` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5d37f0` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5d37f0` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5d37f0` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5d37f6` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d37f6` | **INT_MULT** | `(unique, 0x100001a9, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 48 | `0x5d37f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000189, 4), (unique, 0x100001a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5d3800` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6f00, 4), (const, 0xc, 4)` | Direct function call |
| 50 | `0x5d3800` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d3800` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5d3805` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xa43298, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x5d3805` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000179, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5d380f` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 55 | `0x5d380f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d380f` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5d3814` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xa43270, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d3814` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000175, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5d381e` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 60 | `0x5d381e` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5d381e` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5d3826` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 63 | `0x5d3827` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (ram, 0xa43268, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x5d382e` | **CBRANCH** | `` | `(ram, 0x5d37f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5d3830` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5d3830` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x5d3837` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000169, 4), (const, 0x1, 4)` | Direct function call |
| 68 | `0x5d3837` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d3837` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d3837` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xa43264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x5d3843` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000018d, 4), (const, 0xc, 4)` | Direct function call |
| 72 | `0x5d3843` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5d3843` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d3843` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xa43408, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x5d384f` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000165, 4), (const, 0x1, 4)` | Direct function call |
| 76 | `0x5d384f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d384f` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d384f` | **PTRSUB** | `(unique, 0x10000165, 4)` | `(const, 0x0, 4), (const, 0xa4325d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x5d385b` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000161, 4), (const, 0x1, 4)` | Direct function call |
| 80 | `0x5d385b` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d385b` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d385b` | **PTRSUB** | `(unique, 0x10000161, 4)` | `(const, 0x0, 4), (const, 0xa4325c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x5d3867` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000191, 4), (const, 0xc, 4)` | Direct function call |
| 84 | `0x5d3867` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d3867` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d3867` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xa43414, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x5d3873` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000015d, 4), (const, 0x4, 4)` | Direct function call |
| 88 | `0x5d3873` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d3873` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d3873` | **PTRSUB** | `(unique, 0x1000015d, 4)` | `(const, 0x0, 4), (const, 0xa43258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x5d387f` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000159, 4), (const, 0x4, 4)` | Direct function call |
| 92 | `0x5d387f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d387f` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d387f` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0xa43254, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x5d388b` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000195, 4), (const, 0xc, 4)` | Direct function call |
| 96 | `0x5d388b` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5d388b` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5d388b` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xa43420, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x5d389a` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000155, 4), (const, 0x4, 4)` | Direct function call |
| 100 | `0x5d389a` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d389a` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d389a` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0xa43250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x5d38a6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000151, 4), (const, 0x4, 4)` | Direct function call |
| 104 | `0x5d38a6` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5d38a6` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5d38a6` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0xa4324c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x5d38af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5d38b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x5d38b2` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |
| 110 | `0x5d38b2` | **COPY** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |