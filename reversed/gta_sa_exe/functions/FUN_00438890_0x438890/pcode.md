# P-code Listing: `FUN_00438890`

> **Function:** `FUN_00438890` | **Entry:** `0x438890` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438897` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x14f, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4388a3` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x156, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 2 | `0x4388af` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x15c, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 3 | `0x4388bb` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x15e, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 4 | `0x4388c7` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x174, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 5 | `0x4388d3` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x164, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 6 | `0x4388df` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x166, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 7 | `0x4388eb` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x169, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 8 | `0x4388fa` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x16e, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 9 | `0x438901` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x438909` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x43890b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x43890d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x438911` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x4, ...` | Direct function call |
| 14 | `0x438911` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x438911` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x438911` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x43891b` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 18 | `0x438920` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x438922` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x438924` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x438928` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x10,...` | Direct function call |
| 22 | `0x438928` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x438928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x438928` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x438932` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 26 | `0x438937` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x438939` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x43893b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x43893f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x18,...` | Direct function call |
| 30 | `0x43893f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43893f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43893f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x438949` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 34 | `0x43894e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x438950` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x438952` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x438956` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x1a,...` | Direct function call |
| 38 | `0x438956` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x438956` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x438956` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x438960` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 42 | `0x438965` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x438967` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x43896c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x438970` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x20,...` | Direct function call |
| 46 | `0x438970` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x438970` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x438970` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x43897a` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 50 | `0x43897f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x438981` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x438986` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x43898a` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x1f,...` | Direct function call |
| 54 | `0x43898a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43898a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43898a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x438994` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 58 | `0x438999` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x43899b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x43899d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4389a1` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x22,...` | Direct function call |
| 62 | `0x4389a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4389a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4389a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x4389ab` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 66 | `0x4389b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4389b2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4389b7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4389bb` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x25,...` | Direct function call |
| 70 | `0x4389bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4389bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4389bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x4389c5` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 74 | `0x4389ca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4389cc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4389d1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4389d5` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x2a,...` | Direct function call |
| 78 | `0x4389d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4389d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4389d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4389df` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 82 | `0x4389e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 83 | `0x4389ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x4389f0` | **CBRANCH** | `` | `(ram, 0x438ad1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4389f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x4389f8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4389fa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4389fe` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x4, 4), (co...` | Direct function call |
| 89 | `0x4389fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4389fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4389fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x438a08` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 93 | `0x438a0d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x438a0f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x438a11` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x438a15` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x10, 4), (c...` | Direct function call |
| 97 | `0x438a15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x438a15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x438a15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x438a1f` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 101 | `0x438a24` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x438a26` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x438a28` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x438a2c` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x18, 4), (c...` | Direct function call |
| 105 | `0x438a2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x438a2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x438a2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x438a36` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 109 | `0x438a3b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x438a3d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x438a3f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x438a43` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x1a, 4), (c...` | Direct function call |
| 113 | `0x438a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x438a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x438a43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x438a4d` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 117 | `0x438a52` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x438a54` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x438a59` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x438a5d` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x20, 4), (c...` | Direct function call |
| 121 | `0x438a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x438a5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x438a5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x438a67` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 125 | `0x438a6c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x438a6e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x438a73` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x438a77` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x1f, 4), (c...` | Direct function call |
| 129 | `0x438a77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x438a77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x438a77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x438a81` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 133 | `0x438a86` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x438a88` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x438a8a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x438a8e` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x22, 4), (c...` | Direct function call |
| 137 | `0x438a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x438a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x438a8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x438a98` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 141 | `0x438a9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x438a9f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x438aa4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x438aa8` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x25, 4), (c...` | Direct function call |
| 145 | `0x438aa8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x438aa8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x438aa8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x438ab2` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 149 | `0x438ab7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x438ab9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x438abe` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x438ac2` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0x1, 4), (const, 0x2a, 4), (c...` | Direct function call |
| 153 | `0x438ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x438ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x438ac2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x438acc` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| | | | | | |
| 157 | `0x438ad6` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x14f, 4)` | Direct function call |
| | | | | | |
| 158 | `0x438ae0` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x156, 4)` | Direct function call |
| | | | | | |
| 159 | `0x438aea` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x15c, 4)` | Direct function call |
| | | | | | |
| 160 | `0x438af4` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x15e, 4)` | Direct function call |
| | | | | | |
| 161 | `0x438afe` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x174, 4)` | Direct function call |
| | | | | | |
| 162 | `0x438b08` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x164, 4)` | Direct function call |
| | | | | | |
| 163 | `0x438b12` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x166, 4)` | Direct function call |
| | | | | | |
| 164 | `0x438b1c` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x169, 4)` | Direct function call |
| | | | | | |
| 165 | `0x438b26` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x16e, 4)` | Direct function call |
| | | | | | |
| 166 | `0x438b2e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |