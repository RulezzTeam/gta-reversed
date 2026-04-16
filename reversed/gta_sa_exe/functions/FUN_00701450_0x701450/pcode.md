# P-code Listing: `FUN_00701450`

> **Function:** `FUN_00701450` | **Entry:** `0x701450` | **Total ops:** 245

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00401092` | `0x401092` | — | [method.md](../FUN_00401092_0x401092/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70145f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402bc, 4), (ram, 0x8d50e4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x701461` | **CBRANCH** | `` | `(ram, 0x701761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x701474` | **BRANCHIND** | `` | `(ram, 0xc402bc, 4)` | Indirect (computed) branch; target from registe... |
| 3 | `0x701474` | **COPY** | `(unique, 0x100000bf, 4)` | `(ram, 0xc40310, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x701481` | **COPY** | `(ram, 0x8d50e8, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x70148b` | **COPY** | `(ram, 0xc402c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x701491` | **COPY** | `(ram, 0x8d50ec, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7014a1` | **COPY** | `(ram, 0x8d50f0, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7014b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 9 | `0x7014b3` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7014b3` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7014b3` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7014b3` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7014b3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7014b3` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7014b3` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7014b3` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7014b3` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7014b3` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7014b3` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7014d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 21 | `0x7014d3` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7014d3` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7014d3` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7014d3` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7014d3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7014d3` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7014d3` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7014d3` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(register, 0x0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7014d3` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7014d3` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7014d3` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7014e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x7014e3` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7014e3` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7014e3` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7014e3` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7014e3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7014e3` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7014e3` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7014e3` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7014e3` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(register, 0x0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7014e3` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7014e3` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x7014f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x7014f7` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7014f7` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7014f7` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7014f7` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7014f7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7014f7` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7014f7` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7014f7` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7014f7` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7014f7` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(register, 0x0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7014f7` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x701501` | **BRANCH** | `` | `(ram, 0x701690, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x70150c` | **COPY** | `(ram, 0x8d50e8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x701516` | **COPY** | `(ram, 0xc402c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x70151c` | **COPY** | `(ram, 0x8d50ec, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x70152c` | **COPY** | `(ram, 0x8d50f0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x70153c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x70153c` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70153c` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70153c` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70153c` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70153c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70153c` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70153c` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70153c` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70153c` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70153c` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70153c` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x70155d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x70155d` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70155d` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70155d` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70155d` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70155d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70155d` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70155d` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70155d` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(unique, 0x100000b3, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70155d` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70155d` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70155d` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70155d` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x701573` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 87 | `0x701573` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x701573` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x701573` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x701573` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x701573` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x701573` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x701573` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x701573` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x701573` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(register, 0x0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x701573` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(unique, 0x100000bb, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x701573` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x701573` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x70157d` | **BRANCH** | `` | `(ram, 0x701690, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x701588` | **COPY** | `(ram, 0x8d50e8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x701592` | **COPY** | `(ram, 0xc402c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x701598` | **COPY** | `(ram, 0x8d50ec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x7015a8` | **COPY** | `(ram, 0x8d50f0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7015ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 105 | `0x7015ba` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7015ba` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7015ba` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7015ba` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7015ba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7015ba` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7015ba` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7015ba` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7015ba` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7015ba` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7015ba` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7015da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 117 | `0x7015da` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7015da` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7015da` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7015da` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7015da` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7015da` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7015da` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7015da` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7015da` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7015da` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7015da` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7015ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 129 | `0x7015ea` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7015ea` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7015ea` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7015ea` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7015ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7015ea` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7015ea` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7015ea` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7015ea` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7015ea` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7015ea` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7015fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 141 | `0x7015fe` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7015fe` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7015fe` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7015fe` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7015fe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7015fe` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7015fe` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7015fe` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7015fe` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7015fe` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(register, 0x0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7015fe` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x701608` | **BRANCH** | `` | `(ram, 0x701690, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x70160d` | **COPY** | `(ram, 0xc402c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x701613` | **BRANCH** | `` | `(ram, 0x70161f, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x701615` | **COPY** | `(ram, 0xc402c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x70161f` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x701625` | **COPY** | `(ram, 0x8d50e8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x70162f` | **COPY** | `(ram, 0x8d50ec, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x701639` | **COPY** | `(ram, 0x8d50f0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x701651` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 161 | `0x701651` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x701651` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x701651` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x701651` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x701651` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x701651` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x701651` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x701651` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x701651` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x701651` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x701651` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x70166d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 173 | `0x70166d` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x70166d` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x70166d` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x70166d` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x70166d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x70166d` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x70166d` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x70166d` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x70166d` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x70166d` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x70166d` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x701680` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 185 | `0x701680` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x701680` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x701680` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x701680` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x701680` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x701680` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x701680` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x701680` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x701680` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(unique, 0x100000b7, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x701680` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x701680` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x701680` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x70168a` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x701691` | **CALL** | `` | `(ram, 0x401092, 8)` | Direct function call |
| 199 | `0x701691` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x701691` | **INDIRECT** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x701691` | **COPY** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4)` | Direct copy/assignment of a value |
| 202 | `0x701691` | **MULTIEQUAL** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4), (ram, 0x8d50e4, 4), (ram, 0x8d50e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x701691` | **INDIRECT** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x701691` | **COPY** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4)` | Direct copy/assignment of a value |
| 205 | `0x701691` | **MULTIEQUAL** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4), (ram, 0x8d50e8, 4), (ram, 0x8d50e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x701691` | **INDIRECT** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x701691` | **COPY** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4)` | Direct copy/assignment of a value |
| 208 | `0x701691` | **MULTIEQUAL** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4), (ram, 0x8d50ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x701691` | **INDIRECT** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x701691` | **COPY** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4)` | Direct copy/assignment of a value |
| 211 | `0x701691` | **MULTIEQUAL** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4), (ram, 0x8d50f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x701691` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x701691` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 214 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x701691` | **INDIRECT** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x701691` | **COPY** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4)` | Direct copy/assignment of a value |
| 217 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4), (ram, 0xc402bc, 4), (ram, 0xc402bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x701691` | **INDIRECT** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x701691` | **COPY** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4)` | Direct copy/assignment of a value |
| 220 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4), (ram, 0xc402c0, 4), (ram, 0xc402c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x701691` | **INDIRECT** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x701691` | **COPY** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4)` | Direct copy/assignment of a value |
| 223 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4), (ram, 0xc40304, 4), (ram, 0xc40304, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x701691` | **INDIRECT** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x701691` | **COPY** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4)` | Direct copy/assignment of a value |
| 226 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4), (ram, 0xc40308, 4), (ram, 0xc40308, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x701691` | **INDIRECT** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x701691` | **COPY** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4)` | Direct copy/assignment of a value |
| 229 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4), (register, 0x0, 4), (ram, 0xc4030c, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x701691` | **INDIRECT** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x701691` | **COPY** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4)` | Direct copy/assignment of a value |
| 232 | `0x701691` | **MULTIEQUAL** | `(ram, 0xc40310, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x701765` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 234 | `0x701765` | **COPY** | `(ram, 0x8d50e4, 4)` | `(ram, 0x8d50e4, 4)` | Direct copy/assignment of a value |
| 235 | `0x701765` | **COPY** | `(ram, 0x8d50e8, 4)` | `(ram, 0x8d50e8, 4)` | Direct copy/assignment of a value |
| 236 | `0x701765` | **COPY** | `(ram, 0x8d50ec, 4)` | `(ram, 0x8d50ec, 4)` | Direct copy/assignment of a value |
| 237 | `0x701765` | **COPY** | `(ram, 0x8d50f0, 4)` | `(ram, 0x8d50f0, 4)` | Direct copy/assignment of a value |
| 238 | `0x701765` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 239 | `0x701765` | **COPY** | `(ram, 0xc402bc, 4)` | `(ram, 0xc402bc, 4)` | Direct copy/assignment of a value |
| 240 | `0x701765` | **COPY** | `(ram, 0xc402c0, 4)` | `(ram, 0xc402c0, 4)` | Direct copy/assignment of a value |
| 241 | `0x701765` | **COPY** | `(ram, 0xc40304, 4)` | `(ram, 0xc40304, 4)` | Direct copy/assignment of a value |
| 242 | `0x701765` | **COPY** | `(ram, 0xc40308, 4)` | `(ram, 0xc40308, 4)` | Direct copy/assignment of a value |
| 243 | `0x701765` | **COPY** | `(ram, 0xc4030c, 4)` | `(ram, 0xc4030c, 4)` | Direct copy/assignment of a value |
| 244 | `0x701765` | **COPY** | `(ram, 0xc40310, 4)` | `(ram, 0xc40310, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |