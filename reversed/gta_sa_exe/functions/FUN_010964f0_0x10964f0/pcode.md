# P-code Listing: `FUN_010964f0`

> **Function:** `FUN_010964f0` | **Entry:** `0x10964f0` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557842, 4)` | — | — | Yes |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10964f3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10964f5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1792, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1096500` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1096500` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x109650d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1096512, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1096512` | **COPY** | `(unique, 0x10000076, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x109651f` | **INT_ADD** | `(stack, 0x4, 4)` | `(unique, 0x1000006b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x1096525` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557842, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1096525` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1096525` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1096525` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000086, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1096525` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1096525` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1096525` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1096525` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1096525` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1096525` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x109652b` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x109652b` | **COPY** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x109652e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x109652e` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x109652e` | **MULTIEQUAL** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (ram, 0x1557842, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x109652e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x109652e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x109652e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000008a, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x109652e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x109652e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x109652e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x109652e` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x109652e` | **MULTIEQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000076, 1), (unique, 0x10000074, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x109652e` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1096532` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 32 | `0x1096532` | **CBRANCH** | `` | `(ram, 0x1096608, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1096540` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 34 | `0x1096540` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 35 | `0x1096540` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x1096548` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | Bitwise AND |
| 37 | `0x1096548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x109654b` | **CBRANCH** | `` | `(ram, 0x10965b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1096550` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000006b, 4), (const, 0x42, 4)` | Integer addition |
| | | | | | |
| 40 | `0x1096559` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffebe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x1096560` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 42 | `0x1096560` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1096560` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1096560` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1096560` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1096560` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1096560` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1096560` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1096560` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1096560` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1096560` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x153fe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x109657a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1096587` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1096596` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 55 | `0x1096596` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1096596` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1096596` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1096596` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1096596` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1096596` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1096596` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1096596` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1096596` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x109659c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ee, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x109659c` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x109659c` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x109659c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x109659c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x109659c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x109659c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x109659c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x109659c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x109659c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x10965a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x10965a5` | **CBRANCH** | `` | `(ram, 0x10965b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x10965a7` | **COPY** | `(stack, 0xffffffffffffebd0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x10965b1` | **BRANCH** | `` | `(ram, 0x10965bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x10965b3` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x10965b3` | **MULTIEQUAL** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (ram, 0x1557842, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x10965b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x10965b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x10965b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x10965b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x10965b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x10965b3` | **COPY** | `(stack, 0xffffffffffffebd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x10965b3` | **MULTIEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x10000075, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x10965bd` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x10965bd` | **MULTIEQUAL** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (ram, 0x1557842, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x10965bd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x10965bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x10965bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x10965bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x10965bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x10965bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffebd0, 1)` | `(stack, 0xffffffffffffebd0, 1), (stack, 0xffffffffffffebd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x10965bd` | **MULTIEQUAL** | `(unique, 0x10000073, 1)` | `(register, 0x4, 1), (unique, 0x10000077, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x10965c3` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffebd0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x10965c6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x10965d6` | **CBRANCH** | `` | `(ram, 0x10965ea, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 99 | `0x10965d6` | **COPY** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x10965d8` | **COPY** | `(unique, 0xa300, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x10965e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42820, 8)` | Direct function call |
| 102 | `0x10965e5` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x10965e5` | **INDIRECT** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x10965e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x10965e5` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x10965e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x10965e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10965e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x10965e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x10965e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x10965ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x10965ea` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x10965ea` | **MULTIEQUAL** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4), (ram, 0x1557842, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x10965ea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x10965ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x10965ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x10965ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x10965ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x10965ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x10965ea` | **MULTIEQUAL** | `(unique, 0x10000074, 1)` | `(unique, 0x10000073, 1), (unique, 0xa300, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x10965ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x10965f0` | **CBRANCH** | `` | `(ram, 0x10965fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x10965f0` | **COPY** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x10965f5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000006b, 4), (const, 0x42, 4)` | Integer addition |
| | | | | | |
| 125 | `0x1096608` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x109660a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x109660a` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 128 | `0x109660a` | **COPY** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4)` | Direct copy/assignment of a value |
| 129 | `0x109660a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x109660d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x1096617` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x1096617` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 133 | `0x1096617` | **COPY** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4)` | Direct copy/assignment of a value |
| 134 | `0x1096617` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 135 | `0x1096617` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 136 | `0x1096617` | **COPY** | `(ram, 0x1557842, 4)` | `(ram, 0x1557842, 4)` | Direct copy/assignment of a value |
| 137 | `0x1096617` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 138 | `0x1096617` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |