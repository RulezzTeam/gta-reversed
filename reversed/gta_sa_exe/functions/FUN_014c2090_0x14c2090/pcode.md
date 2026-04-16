# P-code Listing: `FUN_014c2090`

> **Function:** `FUN_014c2090` | **Entry:** `0x14c2090` | **Total ops:** 171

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
| `FUN_014c20f7` | `0x14c20f7` | — | [method.md](../FUN_014c20f7_0x14c20f7/method.md) | No |
| `FUN_014c3954` | `0x14c3954` | — | [method.md](../FUN_014c3954_0x14c3954/method.md) | No |
| `FUN_014c2156` | `0x14c2156` | — | [method.md](../FUN_014c2156_0x14c2156/method.md) | No |
| `?` | `(ram, 0x100060a4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2093` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c2095` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10006440, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c209a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x100043a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c20a5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x14c20a5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14c20a5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x14c20a5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x14c20a5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x14c20a5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14c20b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14c20bb` | **CBRANCH** | `` | `(ram, 0x14c2100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c20c6` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (ram, 0x10009df4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x14c20c6` | **CBRANCH** | `` | `(ram, 0x14c215f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x14c20c6` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14c20ce` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x9, 4)` | Direct function call |
| 15 | `0x14c20ce` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c20ce` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c20ce` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c20ce` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c20ce` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c20ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c20ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c20ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c20ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c20ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c20ce` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14c20d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x14c20d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c31a7, 8), (stack, 0x4, 4)` | Direct function call |
| 28 | `0x14c20d9` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c20d9` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c20d9` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c20d9` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c20d9` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c20d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c20d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c20d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14c20d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14c20d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x14c20e2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14c20e6` | **CALL** | `` | `(ram, 0x14c20f7, 8)` | Direct function call |
| 40 | `0x14c20e6` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14c20e6` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14c20e6` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14c20e6` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14c20e6` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c20e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c20e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c20e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14c20e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c20e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x14c20ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x14c20f0` | **CBRANCH** | `` | `(ram, 0x14c215f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x14c20f0` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14c2100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1000a02c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x14c2103` | **CBRANCH** | `` | `(ram, 0x14c215f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x14c2103` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14c2108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x14c210a` | **CBRANCH** | `` | `(ram, 0x14c2114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x14c210c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 59 | `0x14c210f` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x14c2112` | **BRANCH** | `` | `(ram, 0x14c2117, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x14c2116` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x14c2117` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x14c2120` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (ram, 0x10009394, 4)` | Unsigned integer less-than-or-equal (<=) |
| 64 | `0x14c2120` | **CBRANCH** | `` | `(ram, 0x14c2150, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x14c2120` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14c2124` | **CALL** | `` | `(ram, 0x14c1db6, 8), (const, 0x9, 4)` | Direct function call |
| 67 | `0x14c2124` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14c2124` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c2124` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14c2124` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14c2124` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14c2124` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c2124` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14c2124` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14c2124` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14c2124` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14c2124` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x14c212a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x14c2133` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x14c2137` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c3954, 8), (register, 0x0, 4)` | Direct function call |
| 81 | `0x14c2137` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14c2137` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14c2137` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14c2137` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c2137` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c2137` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c2137` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c2137` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c2137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c2137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x14c2140` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x14c2144` | **CALL** | `` | `(ram, 0x14c2156, 8)` | Direct function call |
| 93 | `0x14c2144` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c2144` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c2144` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c2144` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c2144` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c2144` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c2144` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c2144` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c2144` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c2144` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x14c214c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x14c214e` | **CBRANCH** | `` | `(ram, 0x14c217d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x14c215f` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14c215f` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14c215f` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14c215f` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14c215f` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14c215f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14c215f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x14c215f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14c215f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14c215f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x14c2162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x14c2164` | **CBRANCH** | `` | `(ram, 0x14c2169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x14c2168` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x14c2169` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer addition |
| 119 | `0x14c2169` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x14c216c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x14c216e` | **COPY** | `(unique, 0x100000c0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x14c216f` | **MULTIEQUAL** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (ram, 0x100060a4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c216f` | **MULTIEQUAL** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (ram, 0x10009394, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14c216f` | **MULTIEQUAL** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (ram, 0x10009df4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x14c216f` | **MULTIEQUAL** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (ram, 0x1000a028, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14c216f` | **MULTIEQUAL** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (ram, 0x1000a02c, 4), (ram, 0x1000a...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x14c216f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x14c216f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x14c216f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x14c216f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x14c216f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x14c216f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x14c2177` | **CALLIND** | `` | `(ram, 0x100060a4, 4), (ram, 0x1000a028, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 134 | `0x14c2177` | **INDIRECT** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14c2177` | **INDIRECT** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14c2177` | **INDIRECT** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14c2177` | **INDIRECT** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14c2177` | **INDIRECT** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14c2177` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c2177` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c2177` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14c2177` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14c2177` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x14c217d` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 145 | `0x14c217d` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 146 | `0x14c217d` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 147 | `0x14c217d` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 148 | `0x14c217d` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x14c2180` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x14c218b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x14c218b` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 152 | `0x14c218b` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 153 | `0x14c218b` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 154 | `0x14c218b` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 155 | `0x14c218b` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 156 | `0x14c218b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 157 | `0x14c218b` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 158 | `0x14c218b` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 159 | `0x14c218b` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 160 | `0x14c218b` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 161 | `0x14c218b` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 162 | `0x14c218b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 163 | `0x14c218b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 164 | `0x14c218b` | **COPY** | `(ram, 0x100060a4, 4)` | `(ram, 0x100060a4, 4)` | Direct copy/assignment of a value |
| 165 | `0x14c218b` | **COPY** | `(ram, 0x10009394, 4)` | `(ram, 0x10009394, 4)` | Direct copy/assignment of a value |
| 166 | `0x14c218b` | **COPY** | `(ram, 0x10009df4, 4)` | `(ram, 0x10009df4, 4)` | Direct copy/assignment of a value |
| 167 | `0x14c218b` | **COPY** | `(ram, 0x1000a028, 4)` | `(ram, 0x1000a028, 4)` | Direct copy/assignment of a value |
| 168 | `0x14c218b` | **COPY** | `(ram, 0x1000a02c, 4)` | `(ram, 0x1000a02c, 4)` | Direct copy/assignment of a value |
| 169 | `0x14c218b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 170 | `0x14c218b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |