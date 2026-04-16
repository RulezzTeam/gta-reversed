# P-code Listing: `FUN_0053064a`

> **Function:** `FUN_0053064a` | **Entry:** `0x53064a` | **Total ops:** 200

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00530490` | `0x530490` | — | [method.md](../FUN_00530490_0x530490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53064e` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x53064e` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x53065d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x5, 4)` | Direct function call |
| 3 | `0x53065d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x53066c` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x6, 4)` | Direct function call |
| 5 | `0x53066c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x53067b` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x7, 4)` | Direct function call |
| 7 | `0x53067b` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x530680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x53068a` | **CBRANCH** | `` | `(ram, 0x53069b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x530690` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2f, 4)` | Direct function call |
| 11 | `0x530690` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x530699` | **BRANCH** | `` | `(ram, 0x5306a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x53069f` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2f, 4)` | Direct function call |
| 14 | `0x53069f` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5306a8` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5306ac` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x8, 4)` | Direct function call |
| 17 | `0x5306ac` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5306b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x5306bc` | **CBRANCH** | `` | `(ram, 0x5306e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5306c2` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x4, 4)` | Direct function call |
| 21 | `0x5306c2` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5306cf` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x6, 4)` | Direct function call |
| 23 | `0x5306cf` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5306db` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x3, 4)` | Direct function call |
| 25 | `0x5306db` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5306e4` | **BRANCH** | `` | `(ram, 0x53070c, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x5306ea` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x4, 4)` | Direct function call |
| 28 | `0x5306ea` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5306f7` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x6, 4)` | Direct function call |
| 30 | `0x5306f7` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x530703` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x3, 4)` | Direct function call |
| 32 | `0x530703` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x53070c` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x530710` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x9, 4)` | Direct function call |
| 35 | `0x530710` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x53071d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x5, 4)` | Direct function call |
| 37 | `0x53071d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x53072a` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x7, 4)` | Direct function call |
| 39 | `0x53072a` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x530736` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2, 4)` | Direct function call |
| 41 | `0x530736` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x530746` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2, 4)` | Direct function call |
| 43 | `0x530746` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x530756` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x3, 4)` | Direct function call |
| 45 | `0x530756` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x530764` | **CALL** | `` | `(ram, 0x530490, 8), (register, 0xc, 4)` | Direct function call |
| 47 | `0x530764` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x530773` | **CALL** | `` | `(ram, 0x530490, 8), (register, 0xc, 4)` | Direct function call |
| 49 | `0x530773` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x530782` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x8, 4)` | Direct function call |
| 51 | `0x530782` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x530791` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x9, 4)` | Direct function call |
| 53 | `0x530791` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x53079d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1, 4)` | Direct function call |
| 55 | `0x53079d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5307a9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x31, 4)` | Direct function call |
| 57 | `0x5307a9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5307b5` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x32, 4)` | Direct function call |
| 59 | `0x5307b5` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5307c1` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x30, 4)` | Direct function call |
| 61 | `0x5307c1` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5307ce` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xa, 4)` | Direct function call |
| 63 | `0x5307ce` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x5307dd` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xa, 4)` | Direct function call |
| 65 | `0x5307dd` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5307e9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xb, 4)` | Direct function call |
| 67 | `0x5307e9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5307f9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xb, 4)` | Direct function call |
| 69 | `0x5307f9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x530808` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xc, 4)` | Direct function call |
| 71 | `0x530808` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x530818` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xc, 4)` | Direct function call |
| 73 | `0x530818` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x530824` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xd, 4)` | Direct function call |
| 75 | `0x530824` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x530830` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xf, 4)` | Direct function call |
| 77 | `0x530830` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x53083f` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x10, 4)` | Direct function call |
| 79 | `0x53083f` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x53084e` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x11, 4)` | Direct function call |
| 81 | `0x53084e` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x53085d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2d, 4)` | Direct function call |
| 83 | `0x53085d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x53086d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2d, 4)` | Direct function call |
| 85 | `0x53086d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x53087c` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x20, 4)` | Direct function call |
| 87 | `0x53087c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x53088b` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x21, 4)` | Direct function call |
| 89 | `0x53088b` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x53089a` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x33, 4)` | Direct function call |
| 91 | `0x53089a` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5308a9` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x34, 4)` | Direct function call |
| 93 | `0x5308a9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5308b5` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2c, 4)` | Direct function call |
| 95 | `0x5308b5` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5308c4` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0xe, 4)` | Direct function call |
| 97 | `0x5308c4` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x5308d3` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x16, 4)` | Direct function call |
| 99 | `0x5308d3` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5308e2` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x17, 4)` | Direct function call |
| 101 | `0x5308e2` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x5308f1` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1a, 4)` | Direct function call |
| 103 | `0x5308f1` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5308f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x530900` | **CBRANCH** | `` | `(ram, 0x530938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x530906` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x14, 4)` | Direct function call |
| 107 | `0x530906` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x530912` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x22, 4)` | Direct function call |
| 109 | `0x530912` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x53091f` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1a, 4)` | Direct function call |
| 111 | `0x53091f` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x53092e` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1e, 4)` | Direct function call |
| 113 | `0x53092e` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x530936` | **BRANCH** | `` | `(ram, 0x530969, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x53093c` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x14, 4)` | Direct function call |
| 116 | `0x53093c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x530948` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x22, 4)` | Direct function call |
| 118 | `0x530948` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x530955` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1a, 4)` | Direct function call |
| 120 | `0x530955` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x530961` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1e, 4)` | Direct function call |
| 122 | `0x530961` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x530969` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x53096d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x18, 4)` | Direct function call |
| 125 | `0x53096d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x53097d` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1e, 4)` | Direct function call |
| 127 | `0x53097d` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x53098c` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x12, 4)` | Direct function call |
| 129 | `0x53098c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x53099c` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x12, 4)` | Direct function call |
| 131 | `0x53099c` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5309ab` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x13, 4)` | Direct function call |
| 133 | `0x5309ab` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5309bb` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x13, 4)` | Direct function call |
| 135 | `0x5309bb` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x5309c7` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x19, 4)` | Direct function call |
| 137 | `0x5309c7` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x5309d3` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x15, 4)` | Direct function call |
| 139 | `0x5309d3` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5309e3` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x14, 4)` | Direct function call |
| 141 | `0x5309e3` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x5309f3` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x15, 4)` | Direct function call |
| 143 | `0x5309f3` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x530a02` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1d, 4)` | Direct function call |
| 145 | `0x530a02` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x530a0f` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1d, 4)` | Direct function call |
| 147 | `0x530a0f` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x530a1b` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1f, 4)` | Direct function call |
| 149 | `0x530a1b` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x530a2b` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1f, 4)` | Direct function call |
| 151 | `0x530a2b` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x530a37` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x23, 4)` | Direct function call |
| 153 | `0x530a37` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x530a46` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x26, 4)` | Direct function call |
| 155 | `0x530a46` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x530a55` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x27, 4)` | Direct function call |
| 157 | `0x530a55` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x530a64` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x28, 4)` | Direct function call |
| 159 | `0x530a64` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x530a73` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x29, 4)` | Direct function call |
| 161 | `0x530a73` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x530a83` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x28, 4)` | Direct function call |
| 163 | `0x530a83` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x530a93` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x29, 4)` | Direct function call |
| 165 | `0x530a93` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x530aa2` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1c, 4)` | Direct function call |
| 167 | `0x530aa2` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x530ab1` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1b, 4)` | Direct function call |
| 169 | `0x530ab1` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x530abe` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x1b, 4)` | Direct function call |
| 171 | `0x530abe` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x530aca` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2a, 4)` | Direct function call |
| 173 | `0x530aca` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x530ad6` | **CALL** | `` | `(ram, 0x530490, 8), (const, 0x2b, 4)` | Direct function call |
| 175 | `0x530ad6` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x530adb` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(register, 0x4, 4), (const, 0x12d4, 4)` | Integer addition |
| 177 | `0x530adb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x530ae1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x530ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x530ae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 181 | `0x530ae6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x530ae6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x530ae6` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 184 | `0x530ae6` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x530ae6` | **MULTIEQUAL** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (ram, 0xba67c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x530ae9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| 187 | `0x530ae9` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x530aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x530aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 190 | `0x530aeb` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x530aee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x530aee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 193 | `0x530aee` | **INDIRECT** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x530af1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x530af2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 196 | `0x530af2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x530af3` | **CBRANCH** | `` | `(ram, 0x530ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x530af7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 199 | `0x530af7` | **COPY** | `(ram, 0xba67c8, 4)` | `(ram, 0xba67c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |