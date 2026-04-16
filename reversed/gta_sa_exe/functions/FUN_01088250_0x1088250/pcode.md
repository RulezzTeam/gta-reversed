# P-code Listing: `FUN_01088250`

> **Function:** `FUN_01088250` | **Entry:** `0x1088250` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01138a00` | `0x1138a00` | — | [method.md](../FUN_01138a00_0x1138a00/method.md) | No |
| `?` | `(ram, 0x1557836, 4)` | — | — | Yes |
| `?` | `(ram, 0x155782a, 4)` | — | — | Yes |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_00d582b0` | `0xd582b0` | — | [method.md](../FUN_00d582b0_0xd582b0/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `FUN_01088050` | `0x1088050` | — | [method.md](../FUN_01088050_0x1088050/method.md) | No |
| `FUN_011355d0` | `0x11355d0` | — | [method.md](../FUN_011355d0_0x11355d0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_01135390` | `0x1135390` | — | [method.md](../FUN_01135390_0x1135390/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_01135310` | `0x1135310` | — | [method.md](../FUN_01135310_0x1135310/method.md) | No |
| `FUN_01135610` | `0x1135610` | — | [method.md](../FUN_01135610_0x1135610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088253` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1088255` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c15a6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1088260` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1088260` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x108826d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1088272, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1088274` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138a00, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x1088274` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1088274` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1088274` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000161, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1088274` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1088274` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1088274` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1088274` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1088274` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1088274` | **COPY** | `(unique, 0x10000161, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x108827c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x108827e` | **CBRANCH** | `` | `(ram, 0x10882b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1088280` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1088287` | **COPY** | `(stack, 0xffffffffffffe2b8, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x108828c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557836, 4), (const, 0x104, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x108828c` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x108828c` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x108828c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x108828c` | **INDIRECT** | `(stack, 0xffffffffffffe2b8, 4)` | `(stack, 0xffffffffffffe2b8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x108828c` | **INDIRECT** | `(stack, 0xffffffffffffe2bc, 4)` | `(unique, 0x6800, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x108828c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x108828c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x108828c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x108828c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1088298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x108829f` | **CBRANCH** | `` | `(ram, 0x10882ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x10882ab` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x104, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 32 | `0x10882ab` | **CBRANCH** | `` | `(ram, 0x10882b4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x10882b6` | **COPY** | `(stack, 0xffffffffffffe2bc, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x10882bb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x10882c2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155782a, 4), (unique, 0x6800, 4), (const, 0x104, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x10882c2` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10882c2` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10882c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10882c2` | **INDIRECT** | `(stack, 0xffffffffffffe2b8, 4)` | `(unique, 0x6800, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x10882c2` | **INDIRECT** | `(stack, 0xffffffffffffe2bc, 4)` | `(stack, 0xffffffffffffe2bc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10882c2` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x10882c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x10882c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x10882c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x10882c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x10882c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x10882ca` | **CBRANCH** | `` | `(ram, 0x10882d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x10882d3` | **MULTIEQUAL** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (ram, 0x155782a, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x10882d3` | **MULTIEQUAL** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (ram, 0x1557836, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x10882d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe2b8, 4)` | `(stack, 0xffffffffffffe2b8, 4), (stack, 0xffffffffffffe2b...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe2bc, 4)` | `(stack, 0xffffffffffffe2bc, 4), (stack, 0xffffffffffffe2b...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x10882d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x10882d3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x10882df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe2d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x10882e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 61 | `0x10882e6` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x10882e6` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x10882e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x10882e6` | **INDIRECT** | `(stack, 0xffffffffffffe2b8, 4)` | `(stack, 0xffffffffffffe2b8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10882e6` | **INDIRECT** | `(stack, 0xffffffffffffe2bc, 4)` | `(stack, 0xffffffffffffe2bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10882e6` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10882e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10882e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10882e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10882e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10882e6` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0x153e1d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x1088300` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x108830d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8), (stack, 0xffffffffffffe2b8, 4), (stac...` | Direct function call |
| 74 | `0x108830d` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x108830d` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x108830d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x108830d` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x108830d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x108830d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x108830d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x108830d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x1088313` | **CALL** | `` | `(ram, 0xd582b0, 8), (register, 0x0, 4)` | Direct function call |
| 83 | `0x1088313` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1088313` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1088313` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1088313` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1088313` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1088313` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1088313` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1088313` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x108831b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1088328` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 93 | `0x1088328` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1088328` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1088328` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1088328` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1088328` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1088328` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1088328` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1088328` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x108832d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088050, 8)` | Direct function call |
| 102 | `0x108832d` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x108832d` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x108832d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x108832d` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x108832d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x108832d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x108832d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x108832d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x1088338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x108833f` | **CBRANCH** | `` | `(ram, 0x1088348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x1088341` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1088343` | **BRANCH** | `` | `(ram, 0x1088411, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x1088355` | **CALL** | `` | `(ram, 0x11355d0, 8), (register, 0x0, 4)` | Direct function call |
| 115 | `0x1088355` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1088355` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1088355` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1088355` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(register, 0x0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1088355` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1088355` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1088355` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1088355` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1088355` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x108835a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x1088361` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x1088368` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 127 | `0x1088368` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1088368` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1088368` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1088368` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1088368` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1088368` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1088368` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1088368` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1088368` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x1088370` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 137 | `0x1088370` | **INT_SUB** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x1088370` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x1088370` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000141, 4), (unique, 0x1000013d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x1088378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x108837b` | **CBRANCH** | `` | `(ram, 0x1088394, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x108837d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x1088384` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 144 | `0x1088384` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1088384` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1088384` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1088384` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1088384` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1088384` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1088384` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1088384` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1088384` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x108838c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x108838c` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x108838c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x108838c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x108838c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x108838c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x108838c` | **INT_SUB** | `(unique, 0x10000151, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 160 | `0x108838c` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x108838c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000151, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x1088394` | **MULTIEQUAL** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (ram, 0x155782a, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1088394` | **MULTIEQUAL** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (ram, 0x1557836, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1088394` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1088394` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1088394` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1088394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1088394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1088394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1088394` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x108839a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135390, 8)` | Direct function call |
| 172 | `0x108839a` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x108839a` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x108839a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x108839a` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x108839a` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x108839a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x108839a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x108839a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x108839a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x10883a0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x10883b0` | **CALL** | `` | `(ram, 0x115affb, 8), (stack, 0x4, 4), (unique, 0x1000011d...` | Direct function call |
| 183 | `0x10883b0` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x10883b0` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x10883b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x10883b0` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x10883b0` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x10883b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x10883b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x10883b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x10883b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x10883b0` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0x153e214, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x10883c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135310, 8), (stack, 0x4, 4)` | Direct function call |
| 194 | `0x10883c2` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x10883c2` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x10883c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x10883c2` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x10883c2` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x10883c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x10883c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x10883c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x10883c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x10883c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x10883c9` | **CBRANCH** | `` | `(ram, 0x10883ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x10883d5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x10883e2` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 207 | `0x10883e2` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x10883e2` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x10883e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x10883e2` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x10883e2` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x10883e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x10883e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x10883e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x10883e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x10883e7` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x10883ed` | **BRANCH** | `` | `(ram, 0x1088411, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x10883f9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x1088406` | **CALL** | `` | `(ram, 0x1135610, 8)` | Direct function call |
| 220 | `0x1088406` | **INDIRECT** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1088406` | **INDIRECT** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1088406` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1088406` | **INDIRECT** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1088406` | **INDIRECT** | `(stack, 0xfffffffffffff7e4, 4)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1088406` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1088406` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1088406` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1088406` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x108840b` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x1088411` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1088411` | **MULTIEQUAL** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4), (ram, 0x155782a, 4), (ram, 0x155782a...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1088411` | **MULTIEQUAL** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4), (ram, 0x1557836, 4), (ram, 0x1557836...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1088411` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1088411` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x1088411` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x1088414` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x108841e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 238 | `0x108841e` | **COPY** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4)` | Direct copy/assignment of a value |
| 239 | `0x108841e` | **COPY** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4)` | Direct copy/assignment of a value |
| 240 | `0x108841e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 241 | `0x108841e` | **COPY** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4)` | Direct copy/assignment of a value |
| 242 | `0x108841e` | **COPY** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4)` | Direct copy/assignment of a value |
| 243 | `0x108841e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 244 | `0x108841e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 245 | `0x108841e` | **COPY** | `(ram, 0x155782a, 4)` | `(ram, 0x155782a, 4)` | Direct copy/assignment of a value |
| 246 | `0x108841e` | **COPY** | `(ram, 0x1557836, 4)` | `(ram, 0x1557836, 4)` | Direct copy/assignment of a value |
| 247 | `0x108841e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 248 | `0x108841e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |