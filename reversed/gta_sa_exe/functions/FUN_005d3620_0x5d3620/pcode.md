# P-code Listing: `FUN_005d3620`

> **Function:** `FUN_005d3620` | **Entry:** `0x5d3620` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3629` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000168, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x5d3629` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d3629` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d3629` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0xa4326c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d362e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d363a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xa4326c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x5d363a` | **CBRANCH** | `` | `(ram, 0x5d3680, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d3640` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5d3640` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d3640` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d3640` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x5d3646` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0xa43318, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d3646` | **INT_MULT** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 13 | `0x5d3646` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000190, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5d3650` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6f00, 4), (const, 0xc, 4)` | Direct function call |
| 15 | `0x5d3650` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d3650` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x5d3655` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0xa432e8, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d3655` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000178, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5d365f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 20 | `0x5d365f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d365f` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5d3664` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0xa432c0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d3664` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000174, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5d366e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 25 | `0x5d366e` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d366e` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5d3676` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 28 | `0x5d3677` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (ram, 0xa4326c, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x5d367e` | **CBRANCH** | `` | `(ram, 0x5d3640, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5d3680` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d3680` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5d3687` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000164, 4), (const, 0x2, 4)` | Direct function call |
| 33 | `0x5d3687` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d3687` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d3687` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0xa43268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x5d368c` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5d3698` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xa43268, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 38 | `0x5d3698` | **CBRANCH** | `` | `(ram, 0x5d36e0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5d36a0` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5d36a0` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d36a0` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5d36a0` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5d36a6` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d36a6` | **INT_MULT** | `(unique, 0x100001a0, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 45 | `0x5d36a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5d36b0` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6f00, 4), (const, 0xc, 4)` | Direct function call |
| 47 | `0x5d36b0` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5d36b0` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x5d36b5` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0xa43298, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d36b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000170, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5d36bf` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 52 | `0x5d36bf` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d36bf` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5d36c4` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0xa43270, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d36c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5d36ce` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x6f00, 4), (const, 0x4, 4)` | Direct function call |
| 57 | `0x5d36ce` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5d36ce` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x5d36d6` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 60 | `0x5d36d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (ram, 0xa43268, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 61 | `0x5d36de` | **CBRANCH** | `` | `(ram, 0x5d36a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5d36e0` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5d36e0` | **MULTIEQUAL** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (ram, 0xa4326c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5d36e7` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000160, 4), (const, 0x1, 4)` | Direct function call |
| 65 | `0x5d36e7` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d36e7` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d36e7` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0xa43264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5d36f3` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000184, 4), (const, 0xc, 4)` | Direct function call |
| 69 | `0x5d36f3` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d36f3` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5d36f3` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0xa43408, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5d36ff` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000015c, 4), (const, 0x1, 4)` | Direct function call |
| 73 | `0x5d36ff` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d36ff` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d36ff` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0xa4325d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x5d370b` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000158, 4), (const, 0x1, 4)` | Direct function call |
| 77 | `0x5d370b` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d370b` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d370b` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0xa4325c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5d3717` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000188, 4), (const, 0xc, 4)` | Direct function call |
| 81 | `0x5d3717` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d3717` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5d3717` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0xa43414, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x5d3723` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000154, 4), (const, 0x4, 4)` | Direct function call |
| 85 | `0x5d3723` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d3723` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d3723` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0xa43258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x5d372f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000150, 4), (const, 0x4, 4)` | Direct function call |
| 89 | `0x5d372f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5d372f` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5d372f` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0xa43254, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5d373b` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000018c, 4), (const, 0xc, 4)` | Direct function call |
| 93 | `0x5d373b` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d373b` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d373b` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0xa43420, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5d374a` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000014c, 4), (const, 0x4, 4)` | Direct function call |
| 97 | `0x5d374a` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5d374a` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5d374a` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0xa43250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5d3756` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000148, 4), (const, 0x4, 4)` | Direct function call |
| 101 | `0x5d3756` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d3756` | **INDIRECT** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d3756` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0xa4324c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5d375f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5d3762` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x5d3762` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |
| 107 | `0x5d3762` | **COPY** | `(ram, 0xa4326c, 2)` | `(ram, 0xa4326c, 2)` | Direct copy/assignment of a value |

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