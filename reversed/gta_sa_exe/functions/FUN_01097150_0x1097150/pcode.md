# P-code Listing: `FUN_01097150`

> **Function:** `FUN_01097150` | **Entry:** `0x1097150` | **Total ops:** 354

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01097430` | `0x1097430` | — | [method.md](../FUN_01097430_0x1097430/method.md) | No |
| `FUN_01096ac0` | `0x1096ac0` | — | [method.md](../FUN_01096ac0_0x1096ac0/method.md) | No |
| `FUN_01097380` | `0x1097380` | — | [method.md](../FUN_01097380_0x1097380/method.md) | No |
| `FUN_01137cd0` | `0x1137cd0` | — | [method.md](../FUN_01137cd0_0x1137cd0/method.md) | No |
| `FUN_012a7750` | `0x12a7750` | — | [method.md](../FUN_012a7750_0x12a7750/method.md) | No |
| `FUN_01097460` | `0x1097460` | — | [method.md](../FUN_01097460_0x1097460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1097153` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1097155` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c18b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1097160` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1097160` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x109716e` | **CALL** | `` | `(ram, 0x1097430, 8)` | Direct function call |
| 5 | `0x109716e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001af, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x109716e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x109716e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x109716e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x109716e` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1097173` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x109717d` | **CALL** | `` | `(ram, 0x1097430, 8)` | Direct function call |
| 12 | `0x109717d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x109717d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x109717d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x109717d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1097182` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1097182` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1097188` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x109718c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x1097195` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1097197` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x1097197` | **INT_2COMP** | `(unique, 0x1000008d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x1097199` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000008d, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x10971a2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x10971a4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x10971a4` | **INT_2COMP** | `(unique, 0x10000095, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 27 | `0x10971a6` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000095, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x10971af` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x10971b1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x10971b1` | **INT_2COMP** | `(unique, 0x1000009d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 31 | `0x10971b3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000009d, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x10971bc` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x10971be` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x10971be` | **INT_2COMP** | `(unique, 0x100000a5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 35 | `0x10971c0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000a5, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x10971c9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x10971cc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x10971e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x10971ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1096ac0, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 40 | `0x10971ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x10971ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x10971ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x10971ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x10971ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x10971ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x10971ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10971ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x10971ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10971ea` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x10971f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x10971f7` | **CBRANCH** | `` | `(ram, 0x1097346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x109720b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffc...` | Integer addition |
| | | | | | |
| 53 | `0x109720e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1097218` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x109721c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x1097220` | **CALL** | `` | `(ram, 0x1097380, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 57 | `0x1097220` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1097220` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1097220` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1097220` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1097220` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1097220` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1097220` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1097220` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1097220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1097220` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x109722b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 68 | `0x109722b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x109722b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x109722b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x109722b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x109722b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x109722b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x109722b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x109722b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x109722b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x109722b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1097230` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x1097232` | **CBRANCH** | `` | `(ram, 0x1097251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x1097237` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffc...` | Integer addition |
| | | | | | |
| 81 | `0x1097241` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x1097245` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x1097249` | **CALL** | `` | `(ram, 0x1097380, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 84 | `0x1097249` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1097249` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1097249` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1097249` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1097249` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1097249` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1097249` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1097249` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1097249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1097249` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x1097251` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1097251` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x1097254` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 106 | `0x1097254` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1097254` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1097254` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1097254` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1097254` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1097254` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1097254` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1097254` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1097254` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1097254` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x1097259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x109725b` | **CBRANCH** | `` | `(ram, 0x1097277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x1097260` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1097267` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x109726b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x109726f` | **CALL** | `` | `(ram, 0x1097380, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 122 | `0x109726f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x109726f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x109726f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x109726f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x109726f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x109726f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x109726f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x109726f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x109726f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x109726f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x1097277` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1097277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x109727a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 144 | `0x109727a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x109727a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x109727a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x109727a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x109727a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x109727a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x109727a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x109727a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x109727a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x109727a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x109727f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x1097281` | **CBRANCH** | `` | `(ram, 0x109729d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 156 | `0x1097281` | **COPY** | `(unique, 0x100001b3, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x109728d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x1097291` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x1097295` | **CALL** | `` | `(ram, 0x1097380, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 160 | `0x1097295` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1097295` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1097295` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1097295` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1097295` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1097295` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1097295` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1097295` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1097295` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1097295` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x109729a` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x109729d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x109729d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x10972a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 183 | `0x10972a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x10972a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x10972a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x10972a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x10972a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x10972a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x10972a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x10972a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x10972a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x10972a0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x10972a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x10972a7` | **CBRANCH** | `` | `(ram, 0x10972c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x10972ac` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| | | | | | |
| 196 | `0x10972b6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x10972ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x10972be` | **CALL** | `` | `(ram, 0x1097380, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 199 | `0x10972be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x10972be` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x10972be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x10972be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x10972be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x10972be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x10972be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x10972be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x10972be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x10972be` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x10972c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x10972c6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x10972c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x10972ca` | **CBRANCH** | `` | `(ram, 0x10972d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x10972cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 223 | `0x10972cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x10972cf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x10972cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x10972cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x10972cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x10972cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x10972cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x10972cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x10972cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x10972cf` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x10972d7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 234 | `0x10972d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x10972d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x10972d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x10972d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x10972dd` | **CBRANCH** | `` | `(ram, 0x10972e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x10972e5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 248 | `0x10972e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x10972e7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x10972ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 251 | `0x10972ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x10972ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x10972ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x10972ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x10972ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x10972ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x10972ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x10972ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x10972ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x10972ea` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x10972ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x10972f1` | **CBRANCH** | `` | `(ram, 0x1097317, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x10972f7` | **INT_ZEXT** | `(unique, 0x1000015f, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| 264 | `0x10972f7` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000015f, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 265 | `0x10972fe` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| 266 | `0x10972fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x10972fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x10972fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x10972fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x10972fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x10972fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x10972fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x10972fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x10972fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x1097303` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x109730d` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| 277 | `0x109730d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x109730d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x109730d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x109730d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x109730d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x109730d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x109730d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x109730d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x109730d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x1097312` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x1097315` | **BRANCH** | `` | `(ram, 0x1097368, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x109731c` | **CALL** | `(unique, 0x100001bb, 4)` | `(ram, 0x1097460, 8), (const, 0x0, 4)` | Direct function call |
| 289 | `0x109731c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x109731c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x109731c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x109731c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x109731c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x109731c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x109731c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x109731c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x109731c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x109731c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x109731c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x1097321` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x1097326` | **INT_ZEXT** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| 302 | `0x1097326` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000016f, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 303 | `0x109732d` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| 304 | `0x109732d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x109732d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x109732d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x109732d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x109732d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x109732d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x109732d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x109732d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x109732d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x1097332` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x109733c` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| 315 | `0x109733c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x109733c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x109733c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x109733c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x109733c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x109733c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x109733c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x109733c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x109733c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x1097344` | **BRANCH** | `` | `(ram, 0x1097368, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x109734a` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000017b, 4), (const, 0x8, 4)` | Left bit shift |
| 326 | `0x109734a` | **INT_ZEXT** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 327 | `0x1097351` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| 328 | `0x1097351` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1097351` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1097351` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1097351` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1097351` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1097351` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1097351` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1097351` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1097351` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x1097356` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x1097360` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| 339 | `0x1097360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1097360` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1097360` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1097360` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1097360` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1097360` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1097360` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1097360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1097360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x1097365` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x1097368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1097368` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x109736b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x1097375` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 353 | `0x1097375` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |