# P-code Listing: `FUN_014c4054`

> **Function:** `FUN_014c4054` | **Entry:** `0x14c4054` | **Total ops:** 531

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060cc, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060c8, 4)` | — | — | Yes |
| `FUN_014c4278` | `0x14c4278` | — | [method.md](../FUN_014c4278_0x14c4278/method.md) | No |
| `?` | `(ram, 0x100060c4, 4)` | — | — | Yes |
| `FUN_014c2ddc` | `0x14c2ddc` | — | [method.md](../FUN_014c2ddc_0x14c2ddc/method.md) | No |
| `?` | `(ram, 0x10006078, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c4057` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c4059` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x100064a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14c405e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x100043a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c4069` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x14c4069` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x14c4069` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14c407c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c6c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14c4082` | **CBRANCH** | `` | `(ram, 0x14c40ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x14c4082` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14c4084` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14c4085` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14c4089` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14c408a` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x10006498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c4094` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14c4095` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c4096` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14c409c, 4)` | Direct copy/assignment of a value |
| 16 | `0x14c4096` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060cc, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x14c4096` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c4096` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c4096` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14c4096` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c4096` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c4096` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c4096` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000225, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14c4096` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c4096` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c4096` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14c4096` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14c4096` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14c409c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x14c409e` | **CBRANCH** | `` | `(ram, 0x14c40a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x14c40a0` | **COPY** | `(ram, 0x10009c6c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x14c40a6` | **BRANCH** | `` | `(ram, 0x14c40ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x14c40a8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14c40a9` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14c40aa` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x14c40ab` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x10006494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14c40b0` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14c40b1` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x14c40b2` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14c40b8, 4)` | Direct copy/assignment of a value |
| 47 | `0x14c40b2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060c8, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x14c40b2` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14c40b2` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14c40b2` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c40b2` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c40b2` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c40b2` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c40b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c40b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x14c40b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14c40b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c40b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x14c40b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x14c40ba` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x14c40c0` | **COPY** | `(ram, 0x10009c6c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (ram, 0x100060c4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (ram, 0x100060c8, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (ram, 0x100060cc, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (ram, 0x10009c64, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (ram, 0x10009c6c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c40ca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000229, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c40ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x14c40cd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 85 | `0x14c40cd` | **CBRANCH** | `` | `(ram, 0x14c40df, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x14c40cf` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x14c40d2` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x14c40d5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x14c40da, 4)` | Direct copy/assignment of a value |
| 89 | `0x14c40d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c4278, 8)` | Direct function call |
| 90 | `0x14c40d5` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14c40d5` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14c40d5` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c40d5` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14c40d5` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14c40d5` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c40d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c40d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14c40d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x14c40d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14c40d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (ram, 0x100060c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (ram, 0x100060c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (ram, 0x100060cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (ram, 0x10009c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (ram, 0x10009c6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14c40df` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x14c40df` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14c40df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14c40df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x14c40df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14c40df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x14c40e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c6c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x14c40e7` | **CBRANCH** | `` | `(ram, 0x14c4106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x14c40e9` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x14c40ec` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x14c40ef` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x14c40f2` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x14c40f5` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x14c40f8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x14c40fb` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14c4101, 4)` | Direct copy/assignment of a value |
| 129 | `0x14c40fb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060c8, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x14c40fb` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14c40fb` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14c40fb` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14c40fb` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14c40fb` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14c40fb` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14c40fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14c40fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14c40fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14c40fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14c40fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x14c4106` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10009c6c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x14c4109` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x14c410f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x14c4112` | **CBRANCH** | `` | `(ram, 0x14c411c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x14c4119` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x14c411c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x14c411c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x14c411d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x14c411e` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x14c4121` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x14c4127` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x14c4129` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x14c4129` | **INT_2COMP** | `(unique, 0x100000ec, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 161 | `0x14c412b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000ec, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 162 | `0x14c412e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 163 | `0x14c4130` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x14c4133` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14c4139, 4)` | Direct copy/assignment of a value |
| 165 | `0x14c4133` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060c4, 4)` | Indirect (virtual/computed) function call |
| 166 | `0x14c4133` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14c4133` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14c4133` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14c4133` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14c4133` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14c4133` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14c4133` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14c4133` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14c4133` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14c4133` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14c4133` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14c4133` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x14c4133` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x14c4133` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x14c4133` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x14c413e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x14c4140` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x14c4146` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x14c4151` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14c4156, 4)` | Direct copy/assignment of a value |
| 192 | `0x14c4151` | **CALL** | `` | `(ram, 0x14c2ddc, 8)` | Direct function call |
| 193 | `0x14c4151` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14c4151` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14c4151` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14c4151` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14c4151` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14c4151` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14c4151` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14c4151` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x14c4151` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x14c4151` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x14c4151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x14c415e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x14c4177` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4)` | Integer inequality comparison (!=) |
| 213 | `0x14c4177` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x14c4177` | **PTRSUB** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x14c417a` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x14c4180` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x14c4183` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x14c4186` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x14c4188` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x14c418b` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x14c4191, 4)` | Direct copy/assignment of a value |
| 221 | `0x14c418b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060c4, 4)` | Indirect (virtual/computed) function call |
| 222 | `0x14c418b` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14c418b` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14c418b` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14c418b` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14c418b` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14c418b` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14c418b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000235, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000239, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x14c418b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14c418b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14c418b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14c418b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14c418b` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x10000241, 4)` | Direct copy/assignment of a value |
| 247 | `0x14c418b` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x14c418b` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x14c4191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x14c4193` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x14c4195` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x14c4196` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x14c419b` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x14c419e` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x14c41a1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060cc, 4)` | Indirect (virtual/computed) function call |
| 256 | `0x14c41a1` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14c41a1` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14c41a1` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14c41a1` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14c41a1` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14c41a1` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14c41a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000022d, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000231, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14c41a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14c41a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14c41a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14c41a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x14c41a1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x14c41a1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x14c41a1` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| 288 | `0x14c41a1` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x14c41a1` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x14c41ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x14c41ae` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x14c41b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ca, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 293 | `0x14c41b0` | **INT_AND** | `(unique, 0x100001ca, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 294 | `0x14c41b4` | **CBRANCH** | `` | `(ram, 0x14c41f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x14c41b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x14c41b9` | **CBRANCH** | `` | `(ram, 0x14c4271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x14c41c2` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 298 | `0x14c41c2` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x14c41d4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060cc, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 300 | `0x14c41d4` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x14c41d4` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x14c41d4` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x14c41d4` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14c41d4` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14c41d4` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14c41d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14c41d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14c41d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x14c41d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x14c41d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x14c41e2` | **MULTIEQUAL** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x14c41e2` | **MULTIEQUAL** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (ram, 0x100060c4, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x14c41e2` | **MULTIEQUAL** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (ram, 0x100060c8, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x14c41e2` | **MULTIEQUAL** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (ram, 0x100060cc, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x14c41e2` | **MULTIEQUAL** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (ram, 0x10009c64, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x14c41e2` | **MULTIEQUAL** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (ram, 0x10009c6c, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x14c41e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 336 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x14c41e4` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 338 | `0x14c41e4` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 339 | `0x14c41e4` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 340 | `0x14c41e4` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 341 | `0x14c41e4` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 342 | `0x14c41e4` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 343 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100001d3, 4)` | Direct copy/assignment of a value |
| 344 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 345 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x14c41e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x14c41ea` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 352 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 353 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 354 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 355 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 356 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 357 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 358 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 359 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(unique, 0x100001d7, 4)` | Direct copy/assignment of a value |
| 360 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(unique, 0x100001db, 4)` | Direct copy/assignment of a value |
| 361 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(unique, 0x100001df, 4)` | Direct copy/assignment of a value |
| 362 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(unique, 0x100001e3, 4)` | Direct copy/assignment of a value |
| 363 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(unique, 0x100001e7, 4)` | Direct copy/assignment of a value |
| 364 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(unique, 0x100001eb, 4)` | Direct copy/assignment of a value |
| 365 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| 366 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 367 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 368 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 369 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 370 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 371 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 372 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 373 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 374 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 375 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 376 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 377 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 378 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 379 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 380 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 381 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 382 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 383 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 384 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 385 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 386 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 387 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 388 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 389 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 390 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 391 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 392 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 393 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 394 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 395 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 396 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 397 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 398 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 399 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 400 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 401 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 402 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 403 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 404 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 405 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 406 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 407 | `0x14c41f5` | **COPY** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4)` | Direct copy/assignment of a value |
| 408 | `0x14c41f5` | **COPY** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4)` | Direct copy/assignment of a value |
| 409 | `0x14c41f5` | **COPY** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4)` | Direct copy/assignment of a value |
| 410 | `0x14c41f5` | **COPY** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4)` | Direct copy/assignment of a value |
| 411 | `0x14c41f5` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| 412 | `0x14c41f5` | **COPY** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4)` | Direct copy/assignment of a value |
| 413 | `0x14c41f5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 414 | `0x14c41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 415 | `0x14c41f6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x14c4205` | **CALL** | `` | `(ram, 0x14c2ddc, 8)` | Direct function call |
| 417 | `0x14c4205` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14c4205` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x14c4205` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x14c4205` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14c4205` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14c4205` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14c4205` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14c4205` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14c4205` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14c4205` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14c4205` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x14c4212` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x14c422a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f3, 4), (const, 0x84, 4)` | Integer equality comparison (==) |
| 448 | `0x14c422a` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 449 | `0x14c422c` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x14c423c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060cc, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 451 | `0x14c423c` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14c423c` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14c423c` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14c423c` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14c423c` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14c423c` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14c423c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14c423c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x14c423c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x14c423c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x14c423c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x14c4242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x14c4244` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x14c4246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x14c424b` | **CBRANCH** | `` | `(ram, 0x14c4251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x14c424d` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x14c424e` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x14c424f` | **BRANCH** | `` | `(ram, 0x14c4257, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x14c4257` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x14c4257` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 489 | `0x14c4261` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10006078, 4), (stack, 0x1c, 4), (const, 0x220, 4)...` | Indirect (virtual/computed) function call |
| 490 | `0x14c4261` | **INDIRECT** | `(ram, 0x10006078, 4)` | `(ram, 0x10006078, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14c4261` | **INDIRECT** | `(ram, 0x100060c4, 4)` | `(ram, 0x100060c4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14c4261` | **INDIRECT** | `(ram, 0x100060c8, 4)` | `(ram, 0x100060c8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14c4261` | **INDIRECT** | `(ram, 0x100060cc, 4)` | `(ram, 0x100060cc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14c4261` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14c4261` | **INDIRECT** | `(ram, 0x10009c6c, 4)` | `(ram, 0x10009c6c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14c4261` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x14c4261` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14c4261` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14c4261` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14c4261` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x14c4269` | **INT_NOTEQUAL** | `(unique, 0x100001d2, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 520 | `0x14c426b` | **CBRANCH** | `` | `(ram, 0x14c41e2, 1), (unique, 0x100001d2, 1)` | Conditional branch based on boolean condition |
| 521 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001d3, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001d7, 4)` | `(ram, 0x10006078, 4), (ram, 0x10006078, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(ram, 0x100060c4, 4), (ram, 0x100060c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(ram, 0x100060c8, 4), (ram, 0x100060c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(ram, 0x100060cc, 4), (ram, 0x100060cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001e7, 4)` | `(ram, 0x10009c64, 4), (ram, 0x10009c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001eb, 4)` | `(ram, 0x10009c6c, 4), (ram, 0x10009c6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x14c426b` | **MULTIEQUAL** | `(unique, 0x100001ef, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x14c426b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000023d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x14c426b` | **COPY** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |