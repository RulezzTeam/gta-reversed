# P-code Listing: `FUN_014c1e2c`

> **Function:** `FUN_014c1e2c` | **Entry:** `0x14c1e2c` | **Total ops:** 267

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `0x14c1db6` | — | [method.md](../FUN_014c1db6_0x14c1db6/method.md) | No |
| `FUN_014c31a7` | `0x14c31a7` | — | [method.md](../FUN_014c31a7_0x14c31a7/method.md) | No |
| `FUN_014c1ec5` | `0x14c1ec5` | — | [method.md](../FUN_014c1ec5_0x14c1ec5/method.md) | No |
| `FUN_014c3954` | `0x14c3954` | — | [method.md](../FUN_014c3954_0x14c3954/method.md) | No |
| `FUN_014c1f4e` | `0x14c1f4e` | — | [method.md](../FUN_014c1f4e_0x14c1f4e/method.md) | No |
| `_memset` | `0x14c3e2c` | — | [method.md](../memset_0x14c3e2c/method.md) | No |
| `?` | `(ram, 0x100060a4, 4)` | — | — | Yes |
| `FUN_014c3e0a` | `0x14c3e0a` | — | [method.md](../FUN_014c3e0a_0x14c3e0a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1e2f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c1e31` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10006410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c1e36` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x100043a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c1e41` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x14c1e41` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14c1e41` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14c1e52` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x14c1e5f` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 8 | `0x14c1e5f` | **CBRANCH** | `` | `(ram, 0x14c1e75, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x14c1e5f` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 10 | `0x14c1e5f` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14c1e63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14c1e65` | **CBRANCH** | `` | `(ram, 0x14c1e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x14c1e65` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14c1e69` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c1e6a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| 16 | `0x14c1e6a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000116, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14c1e6d` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x14c1e73` | **BRANCH** | `` | `(ram, 0x14c1e77, 1)` | Unconditional jump to target address |
| 19 | `0x14c1e73` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 20 | `0x14c1e73` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14c1e77` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x14c1e77` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010a, 4), (unique, 0x1000010e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (ram, 0x10009c48, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14c1e77` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14c1e77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c1e77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c1e77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14c1e77` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x14c1e7d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (const, 0xffffffe1, 4)` | Unsigned integer less-than (<) |
| 35 | `0x14c1e7d` | **CBRANCH** | `` | `(ram, 0x14c1f2b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14c1e88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x14c1e8b` | **CBRANCH** | `` | `(ram, 0x14c1ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14c1e96` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (ram, 0x10009df4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x14c1e96` | **CBRANCH** | `` | `(ram, 0x14c1f14, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14c1e9a` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x9, 4)` | Direct function call |
| 41 | `0x14c1e9a` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c1e9a` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c1e9a` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c1e9a` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c1e9a` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c1e9a` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c1e9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c1e9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c1e9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c1e9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c1e9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x14c1ea0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14c1ea4` | **CALL** | `(unique, 0x10000132, 4)` | `(ram, 0x14c31a7, 8), (register, 0x18, 4)` | Direct function call |
| 54 | `0x14c1ea4` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c1ea4` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c1ea4` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c1ea4` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c1ea4` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c1ea4` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c1ea4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c1ea4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c1ea4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c1ea4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c1ea4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c1ea4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x14c1ead` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x14c1eb1` | **CALL** | `` | `(ram, 0x14c1ec5, 8)` | Direct function call |
| 68 | `0x14c1eb1` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c1eb1` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c1eb1` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c1eb1` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c1eb1` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c1eb1` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c1eb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c1eb1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c1eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c1eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x14c1eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x14c1eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x14c1eb9` | **CBRANCH** | `` | `(ram, 0x14c1f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x14c1eb9` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14c1ece` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x14c1ed1` | **CBRANCH** | `` | `(ram, 0x14c1f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x14c1ed9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0x10009394, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 85 | `0x14c1ed9` | **CBRANCH** | `` | `(ram, 0x14c1f14, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x14c1edd` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x9, 4)` | Direct function call |
| 87 | `0x14c1edd` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c1edd` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c1edd` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c1edd` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c1edd` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c1edd` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c1edd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c1edd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c1edd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c1edd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c1edd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x14c1ee3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x14c1eec` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x14c1ef0` | **CALL** | `(unique, 0x1000012e, 4)` | `(ram, 0x14c3954, 8), (register, 0x0, 4)` | Direct function call |
| 101 | `0x14c1ef0` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c1ef0` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c1ef0` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c1ef0` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c1ef0` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c1ef0` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c1ef0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c1ef0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x14c1ef0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c1ef0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c1ef0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c1ef0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x14c1ef9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x14c1efd` | **CALL** | `` | `(ram, 0x14c1f4e, 8)` | Direct function call |
| 115 | `0x14c1efd` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14c1efd` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c1efd` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14c1efd` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14c1efd` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14c1efd` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14c1efd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14c1efd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14c1efd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14c1efd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14c1efd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x14c1f02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x14c1f05` | **CBRANCH** | `` | `(ram, 0x14c1f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x14c1f05` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (ram, 0x10009c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14c1f08` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x14c1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14c1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14c1f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c1f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14c1f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14c1f08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x14c1f0c` | **CALL** | `` | `(ram, 0x14c3e2c, 8), (stack, 0xffffffffffffffdc, 4), (con...` | Direct function call |
| 143 | `0x14c1f0c` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14c1f0c` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14c1f0c` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c1f0c` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14c1f0c` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14c1f0c` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14c1f0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14c1f0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14c1f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14c1f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14c1f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x14c1f14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (ram, 0x10009c48, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x14c1f14` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x14c1f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x14c1f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x14c1f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x14c1f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x14c1f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x14c1f17` | **CBRANCH** | `` | `(ram, 0x14c1f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (ram, 0x10009c48, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x14c1f19` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x14c1f19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14c1f19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14c1f19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14c1f19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x14c1f22` | **CALLIND** | `(unique, 0x10000136, 4)` | `(ram, 0x100060a4, 4), (ram, 0x1000a028, 4), (const, 0x8, ...` | Indirect (virtual/computed) function call |
| 180 | `0x14c1f22` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14c1f22` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14c1f22` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14c1f22` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14c1f22` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14c1f22` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14c1f22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14c1f22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14c1f22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14c1f22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14c1f22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14c1f22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x14c1f2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (ram, 0x10009c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14c1f2b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14c1f2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x14c1f2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14c1f2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x14c1f2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14c1f2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x14c1f2e` | **CBRANCH** | `` | `(ram, 0x14c1f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x14c1f30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x14c1f36` | **CBRANCH** | `` | `(ram, 0x14c1f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x14c1f39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c3e0a, 8), (register, 0x18, 4)` | Direct function call |
| 209 | `0x14c1f39` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14c1f39` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14c1f39` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14c1f39` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14c1f39` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14c1f39` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14c1f39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14c1f39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14c1f39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14c1f39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14c1f39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x14c1f3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x14c1f41` | **CBRANCH** | `` | `(ram, 0x14c1e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 222 | `0x14c1f41` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 223 | `0x14c1f41` | **COPY** | `(unique, 0x1000011e, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x14c1f5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x14c1f5a` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 226 | `0x14c1f5a` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 227 | `0x14c1f5a` | **COPY** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4)` | Direct copy/assignment of a value |
| 228 | `0x14c1f5a` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 229 | `0x14c1f5a` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 230 | `0x14c1f5a` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 231 | `0x14c1f5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x14c1f5a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 233 | `0x14c1f5a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x14c1f5d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x14c1f68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 236 | `0x14c1f68` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 237 | `0x14c1f68` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 238 | `0x14c1f68` | **COPY** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4)` | Direct copy/assignment of a value |
| 239 | `0x14c1f68` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 240 | `0x14c1f68` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 241 | `0x14c1f68` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 242 | `0x14c1f68` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 243 | `0x14c1f68` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 244 | `0x14c1f68` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 245 | `0x14c1f68` | **COPY** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4)` | Direct copy/assignment of a value |
| 246 | `0x14c1f68` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 247 | `0x14c1f68` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 248 | `0x14c1f68` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 249 | `0x14c1f68` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 250 | `0x14c1f68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 251 | `0x14c1f68` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 252 | `0x14c1f68` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 253 | `0x14c1f68` | **COPY** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4)` | Direct copy/assignment of a value |
| 254 | `0x14c1f68` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 255 | `0x14c1f68` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 256 | `0x14c1f68` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 257 | `0x14c1f68` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 258 | `0x14c1f68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 259 | `0x14c1f68` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 260 | `0x14c1f68` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 261 | `0x14c1f68` | **COPY** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4)` | Direct copy/assignment of a value |
| 262 | `0x14c1f68` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 263 | `0x14c1f68` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 264 | `0x14c1f68` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 265 | `0x14c1f68` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 266 | `0x14c1f68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |