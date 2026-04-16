# P-code Listing: `FUN_0055a210`

> **Function:** `FUN_0055a210` | **Entry:** `0x55a210` | **Total ops:** 544

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559080` | `0x559080` | — | [method.md](../FUN_00559080_0x559080/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a210` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559080, 8)` | Direct function call |
| 1 | `0x55a210` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55a210` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x55a215` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x55a217` | **CBRANCH** | `` | `(ram, 0x55a280, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x55a21e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xfffffe0c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x55a21e` | **CBRANCH** | `` | `(ram, 0x55a230, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x55a22a` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000537, 4)` | Direct function call |
| 8 | `0x55a22a` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55a22a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55a22a` | **COPY** | `(unique, 0x10000537, 4)` | `(const, 0x86417c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x55a22f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x55a22f` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 13 | `0x55a22f` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x55a235` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xfffff830, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x55a235` | **CBRANCH** | `` | `(ram, 0x55a247, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x55a241` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000533, 4)` | Direct function call |
| 17 | `0x55a241` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55a241` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55a241` | **COPY** | `(unique, 0x10000533, 4)` | `(const, 0x864174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x55a246` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x55a246` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 22 | `0x55a246` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x55a24c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xfffff060, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x55a24c` | **CBRANCH** | `` | `(ram, 0x55a25e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x55a258` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000052f, 4)` | Direct function call |
| 26 | `0x55a258` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x55a258` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x55a258` | **COPY** | `(unique, 0x1000052f, 4)` | `(const, 0x86416c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x55a25d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x55a25d` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 31 | `0x55a25d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x55a268` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xffffe890, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0x55a268` | **CBRANCH** | `` | `(ram, 0x55a275, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x55a26f` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000052b, 4)` | Direct function call |
| 35 | `0x55a26f` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x55a26f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x55a26f` | **COPY** | `(unique, 0x1000052b, 4)` | `(const, 0x864164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x55a274` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x55a274` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 40 | `0x55a274` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x55a27a` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000527, 4)` | Direct function call |
| 42 | `0x55a27a` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x55a27a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x55a27a` | **COPY** | `(unique, 0x10000527, 4)` | `(const, 0x86415c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x55a27f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x55a27f` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 47 | `0x55a27f` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x55a283` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 49 | `0x55a283` | **CBRANCH** | `` | `(ram, 0x55a295, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x55a28f` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000523, 4)` | Direct function call |
| 51 | `0x55a28f` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x55a28f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x55a28f` | **COPY** | `(unique, 0x10000523, 4)` | `(const, 0x864154, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x55a294` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 55 | `0x55a294` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 56 | `0x55a294` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x55a298` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 58 | `0x55a298` | **CBRANCH** | `` | `(ram, 0x55a2aa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x55a2a4` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000051f, 4)` | Direct function call |
| 60 | `0x55a2a4` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x55a2a4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x55a2a4` | **COPY** | `(unique, 0x1000051f, 4)` | `(const, 0x86414c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x55a2a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x55a2a9` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 65 | `0x55a2a9` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x55a2ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Signed integer less-than (<) |
| 67 | `0x55a2ad` | **CBRANCH** | `` | `(ram, 0x55a2bf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x55a2b9` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000051b, 4)` | Direct function call |
| 69 | `0x55a2b9` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x55a2b9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x55a2b9` | **COPY** | `(unique, 0x1000051b, 4)` | `(const, 0x864144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x55a2be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x55a2be` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 74 | `0x55a2be` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x55a2c2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 76 | `0x55a2c2` | **CBRANCH** | `` | `(ram, 0x55a2d4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x55a2ce` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000517, 4)` | Direct function call |
| 78 | `0x55a2ce` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x55a2ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x55a2ce` | **COPY** | `(unique, 0x10000517, 4)` | `(const, 0x86413c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x55a2d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x55a2d3` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 83 | `0x55a2d3` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x55a2d7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 85 | `0x55a2d7` | **CBRANCH** | `` | `(ram, 0x55a2e9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x55a2e3` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000513, 4)` | Direct function call |
| 87 | `0x55a2e3` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x55a2e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55a2e3` | **COPY** | `(unique, 0x10000513, 4)` | `(const, 0x864134, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x55a2e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x55a2e8` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 92 | `0x55a2e8` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x55a2ee` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x96, 4)` | Signed integer less-than (<) |
| 94 | `0x55a2ee` | **CBRANCH** | `` | `(ram, 0x55a300, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x55a2fa` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000050f, 4)` | Direct function call |
| 96 | `0x55a2fa` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x55a2fa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55a2fa` | **COPY** | `(unique, 0x1000050f, 4)` | `(const, 0x86412c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x55a2ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x55a2ff` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 101 | `0x55a2ff` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x55a305` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 103 | `0x55a305` | **CBRANCH** | `` | `(ram, 0x55a317, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x55a311` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000050b, 4)` | Direct function call |
| 105 | `0x55a311` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x55a311` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x55a311` | **COPY** | `(unique, 0x1000050b, 4)` | `(const, 0x864124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x55a316` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x55a316` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 110 | `0x55a316` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x55a31c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Signed integer less-than (<) |
| 112 | `0x55a31c` | **CBRANCH** | `` | `(ram, 0x55a32e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x55a328` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000507, 4)` | Direct function call |
| 114 | `0x55a328` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x55a328` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x55a328` | **COPY** | `(unique, 0x10000507, 4)` | `(const, 0x86411c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x55a32d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 118 | `0x55a32d` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 119 | `0x55a32d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x55a333` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Signed integer less-than (<) |
| 121 | `0x55a333` | **CBRANCH** | `` | `(ram, 0x55a345, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x55a33f` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000503, 4)` | Direct function call |
| 123 | `0x55a33f` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x55a33f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x55a33f` | **COPY** | `(unique, 0x10000503, 4)` | `(const, 0x864114, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x55a344` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x55a344` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 128 | `0x55a344` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x55a34a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 130 | `0x55a34a` | **CBRANCH** | `` | `(ram, 0x55a35c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x55a356` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004ff, 4)` | Direct function call |
| 132 | `0x55a356` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x55a356` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x55a356` | **COPY** | `(unique, 0x100004ff, 4)` | `(const, 0x86410c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x55a35b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x55a35b` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 137 | `0x55a35b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x55a361` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x14f, 4)` | Signed integer less-than (<) |
| 139 | `0x55a361` | **CBRANCH** | `` | `(ram, 0x55a373, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x55a36d` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004fb, 4)` | Direct function call |
| 141 | `0x55a36d` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x55a36d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x55a36d` | **COPY** | `(unique, 0x100004fb, 4)` | `(const, 0x864104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x55a372` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x55a372` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 146 | `0x55a372` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x55a378` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x172, 4)` | Signed integer less-than (<) |
| 148 | `0x55a378` | **CBRANCH** | `` | `(ram, 0x55a38a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x55a384` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004f7, 4)` | Direct function call |
| 150 | `0x55a384` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x55a384` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x55a384` | **COPY** | `(unique, 0x100004f7, 4)` | `(const, 0x8640fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x55a389` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x55a389` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 155 | `0x55a389` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x55a38f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x190, 4)` | Signed integer less-than (<) |
| 157 | `0x55a38f` | **CBRANCH** | `` | `(ram, 0x55a3a1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x55a39b` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004f3, 4)` | Direct function call |
| 159 | `0x55a39b` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x55a39b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x55a39b` | **COPY** | `(unique, 0x100004f3, 4)` | `(const, 0x8640f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x55a3a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 163 | `0x55a3a0` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 164 | `0x55a3a0` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x55a3a6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1c2, 4)` | Signed integer less-than (<) |
| 166 | `0x55a3a6` | **CBRANCH** | `` | `(ram, 0x55a3b8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x55a3b2` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004ef, 4)` | Direct function call |
| 168 | `0x55a3b2` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x55a3b2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x55a3b2` | **COPY** | `(unique, 0x100004ef, 4)` | `(const, 0x8640ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x55a3b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x55a3b7` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 173 | `0x55a3b7` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x55a3bd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Signed integer less-than (<) |
| 175 | `0x55a3bd` | **CBRANCH** | `` | `(ram, 0x55a3cf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x55a3c9` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004eb, 4)` | Direct function call |
| 177 | `0x55a3c9` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x55a3c9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x55a3c9` | **COPY** | `(unique, 0x100004eb, 4)` | `(const, 0x8640e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x55a3ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x55a3ce` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 182 | `0x55a3ce` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x55a3d4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x226, 4)` | Signed integer less-than (<) |
| 184 | `0x55a3d4` | **CBRANCH** | `` | `(ram, 0x55a3e6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x55a3e0` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004e7, 4)` | Direct function call |
| 186 | `0x55a3e0` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x55a3e0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x55a3e0` | **COPY** | `(unique, 0x100004e7, 4)` | `(const, 0x8640dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x55a3e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 190 | `0x55a3e5` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 191 | `0x55a3e5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x55a3eb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x258, 4)` | Signed integer less-than (<) |
| 193 | `0x55a3eb` | **CBRANCH** | `` | `(ram, 0x55a3fd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x55a3f7` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004e3, 4)` | Direct function call |
| 195 | `0x55a3f7` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x55a3f7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x55a3f7` | **COPY** | `(unique, 0x100004e3, 4)` | `(const, 0x8640d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x55a3fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 199 | `0x55a3fc` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 200 | `0x55a3fc` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x55a402` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x262, 4)` | Signed integer less-than (<) |
| 202 | `0x55a402` | **CBRANCH** | `` | `(ram, 0x55a414, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x55a40e` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004df, 4)` | Direct function call |
| 204 | `0x55a40e` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x55a40e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x55a40e` | **COPY** | `(unique, 0x100004df, 4)` | `(const, 0x8640cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x55a413` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x55a413` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 209 | `0x55a413` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x55a419` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x28a, 4)` | Signed integer less-than (<) |
| 211 | `0x55a419` | **CBRANCH** | `` | `(ram, 0x55a42b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x55a425` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004db, 4)` | Direct function call |
| 213 | `0x55a425` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x55a425` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x55a425` | **COPY** | `(unique, 0x100004db, 4)` | `(const, 0x8640c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x55a42a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 217 | `0x55a42a` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 218 | `0x55a42a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x55a430` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Signed integer less-than (<) |
| 220 | `0x55a430` | **CBRANCH** | `` | `(ram, 0x55a442, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x55a43c` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004d7, 4)` | Direct function call |
| 222 | `0x55a43c` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x55a43c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x55a43c` | **COPY** | `(unique, 0x100004d7, 4)` | `(const, 0x8640bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x55a441` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 226 | `0x55a441` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 227 | `0x55a441` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x55a447` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x352, 4)` | Signed integer less-than (<) |
| 229 | `0x55a447` | **CBRANCH** | `` | `(ram, 0x55a459, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x55a453` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004d3, 4)` | Direct function call |
| 231 | `0x55a453` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x55a453` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x55a453` | **COPY** | `(unique, 0x100004d3, 4)` | `(const, 0x8640b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x55a458` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 235 | `0x55a458` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 236 | `0x55a458` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x55a45e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 238 | `0x55a45e` | **CBRANCH** | `` | `(ram, 0x55a470, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x55a46a` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004cf, 4)` | Direct function call |
| 240 | `0x55a46a` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x55a46a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x55a46a` | **COPY** | `(unique, 0x100004cf, 4)` | `(const, 0x8640ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x55a46f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 244 | `0x55a46f` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 245 | `0x55a46f` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x55a475` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3ed, 4)` | Signed integer less-than (<) |
| 247 | `0x55a475` | **CBRANCH** | `` | `(ram, 0x55a487, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x55a481` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004cb, 4)` | Direct function call |
| 249 | `0x55a481` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x55a481` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x55a481` | **COPY** | `(unique, 0x100004cb, 4)` | `(const, 0x8640a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x55a486` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 253 | `0x55a486` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 254 | `0x55a486` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x55a48c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x47e, 4)` | Signed integer less-than (<) |
| 256 | `0x55a48c` | **CBRANCH** | `` | `(ram, 0x55a49e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x55a498` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004c3, 4)` | Direct function call |
| 258 | `0x55a498` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x55a498` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x55a498` | **COPY** | `(unique, 0x100004c3, 4)` | `(const, 0x86409c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x55a49d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 262 | `0x55a49d` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 263 | `0x55a49d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x55a4a3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x514, 4)` | Signed integer less-than (<) |
| 265 | `0x55a4a3` | **CBRANCH** | `` | `(ram, 0x55a4d3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x55a4a5` | **INT2FLOAT** | `(unique, 0x1000042e, 4)` | `(ram, 0xb79034, 4)` | P-code operation |
| | | | | | |
| 267 | `0x55a4b8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000042e, 4)` | Floating-point less-than |
| | | | | | |
| 268 | `0x55a4bb` | **CBRANCH** | `` | `(ram, 0x55a4c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x55a4c2` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004bf, 4)` | Direct function call |
| 270 | `0x55a4c2` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x55a4c2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x55a4c2` | **COPY** | `(unique, 0x100004bf, 4)` | `(const, 0x864094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x55a4c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x55a4c7` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 275 | `0x55a4c7` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x55a4cd` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004c7, 4)` | Direct function call |
| 277 | `0x55a4cd` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x55a4cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x55a4cd` | **COPY** | `(unique, 0x100004c7, 4)` | `(const, 0x86409c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x55a4d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x55a4d2` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 282 | `0x55a4d2` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x55a4d8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x5dc, 4)` | Signed integer less-than (<) |
| 284 | `0x55a4d8` | **CBRANCH** | `` | `(ram, 0x55a4ea, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x55a4e4` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004bb, 4)` | Direct function call |
| 286 | `0x55a4e4` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x55a4e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x55a4e4` | **COPY** | `(unique, 0x100004bb, 4)` | `(const, 0x86408c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x55a4e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 290 | `0x55a4e9` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 291 | `0x55a4e9` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x55a4ef` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x6a4, 4)` | Signed integer less-than (<) |
| 293 | `0x55a4ef` | **CBRANCH** | `` | `(ram, 0x55a501, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x55a4fb` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 295 | `0x55a4fb` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x55a4fb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x55a4fb` | **COPY** | `(unique, 0x100004b7, 4)` | `(const, 0x864084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x55a500` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 299 | `0x55a500` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 300 | `0x55a500` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x55a506` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x7d0, 4)` | Signed integer less-than (<) |
| 302 | `0x55a506` | **CBRANCH** | `` | `(ram, 0x55a518, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x55a512` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004b3, 4)` | Direct function call |
| 304 | `0x55a512` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x55a512` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x55a512` | **COPY** | `(unique, 0x100004b3, 4)` | `(const, 0x86407c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x55a517` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 308 | `0x55a517` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 309 | `0x55a517` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x55a51d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x834, 4)` | Signed integer less-than (<) |
| 311 | `0x55a51d` | **CBRANCH** | `` | `(ram, 0x55a52f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x55a529` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004af, 4)` | Direct function call |
| 313 | `0x55a529` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x55a529` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x55a529` | **COPY** | `(unique, 0x100004af, 4)` | `(const, 0x864074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x55a52e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 317 | `0x55a52e` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 318 | `0x55a52e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x55a534` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x8fc, 4)` | Signed integer less-than (<) |
| 320 | `0x55a534` | **CBRANCH** | `` | `(ram, 0x55a546, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x55a540` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004ab, 4)` | Direct function call |
| 322 | `0x55a540` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x55a540` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x55a540` | **COPY** | `(unique, 0x100004ab, 4)` | `(const, 0x86406c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x55a545` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 326 | `0x55a545` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 327 | `0x55a545` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x55a54b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x9c4, 4)` | Signed integer less-than (<) |
| 329 | `0x55a54b` | **CBRANCH** | `` | `(ram, 0x55a55d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x55a557` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004a7, 4)` | Direct function call |
| 331 | `0x55a557` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x55a557` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x55a557` | **COPY** | `(unique, 0x100004a7, 4)` | `(const, 0x864064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x55a55c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 335 | `0x55a55c` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 336 | `0x55a55c` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x55a562` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xabe, 4)` | Signed integer less-than (<) |
| 338 | `0x55a562` | **CBRANCH** | `` | `(ram, 0x55a574, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x55a56e` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x100004a3, 4)` | Direct function call |
| 340 | `0x55a56e` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x55a56e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x55a56e` | **COPY** | `(unique, 0x100004a3, 4)` | `(const, 0x86405c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x55a573` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 344 | `0x55a573` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 345 | `0x55a573` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x55a579` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 347 | `0x55a579` | **CBRANCH** | `` | `(ram, 0x55a58b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x55a585` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000049f, 4)` | Direct function call |
| 349 | `0x55a585` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x55a585` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x55a585` | **COPY** | `(unique, 0x1000049f, 4)` | `(const, 0x864054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x55a58a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 353 | `0x55a58a` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 354 | `0x55a58a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x55a590` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xdac, 4)` | Signed integer less-than (<) |
| 356 | `0x55a590` | **CBRANCH** | `` | `(ram, 0x55a5a2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x55a59c` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000049b, 4)` | Direct function call |
| 358 | `0x55a59c` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x55a59c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x55a59c` | **COPY** | `(unique, 0x1000049b, 4)` | `(const, 0x86404c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x55a5a1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 362 | `0x55a5a1` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 363 | `0x55a5a1` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x55a5a7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xfa0, 4)` | Signed integer less-than (<) |
| 365 | `0x55a5a7` | **CBRANCH** | `` | `(ram, 0x55a5b9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x55a5b3` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000497, 4)` | Direct function call |
| 367 | `0x55a5b3` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x55a5b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x55a5b3` | **COPY** | `(unique, 0x10000497, 4)` | `(const, 0x864044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x55a5b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 371 | `0x55a5b8` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 372 | `0x55a5b8` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x55a5be` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1388, 4)` | Signed integer less-than (<) |
| 374 | `0x55a5be` | **CBRANCH** | `` | `(ram, 0x55a5d0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x55a5ca` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000493, 4)` | Direct function call |
| 376 | `0x55a5ca` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x55a5ca` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x55a5ca` | **COPY** | `(unique, 0x10000493, 4)` | `(const, 0x86403c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x55a5cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 380 | `0x55a5cf` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 381 | `0x55a5cf` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x55a5d5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1d4c, 4)` | Signed integer less-than (<) |
| 383 | `0x55a5d5` | **CBRANCH** | `` | `(ram, 0x55a5e7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x55a5e1` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000048f, 4)` | Direct function call |
| 385 | `0x55a5e1` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x55a5e1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x55a5e1` | **COPY** | `(unique, 0x1000048f, 4)` | `(const, 0x864034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x55a5e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 389 | `0x55a5e6` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 390 | `0x55a5e6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x55a5ec` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer less-than (<) |
| 392 | `0x55a5ec` | **CBRANCH** | `` | `(ram, 0x55a5fe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x55a5f8` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000048b, 4)` | Direct function call |
| 394 | `0x55a5f8` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x55a5f8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x55a5f8` | **COPY** | `(unique, 0x1000048b, 4)` | `(const, 0x86402c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x55a5fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 398 | `0x55a5fd` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 399 | `0x55a5fd` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x55a603` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 401 | `0x55a603` | **CBRANCH** | `` | `(ram, 0x55a615, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x55a60f` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000487, 4)` | Direct function call |
| 403 | `0x55a60f` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x55a60f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x55a60f` | **COPY** | `(unique, 0x10000487, 4)` | `(const, 0x864024, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x55a614` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 407 | `0x55a614` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 408 | `0x55a614` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x55a61a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x7530, 4)` | Signed integer less-than (<) |
| 410 | `0x55a61a` | **CBRANCH** | `` | `(ram, 0x55a62c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x55a626` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000483, 4)` | Direct function call |
| 412 | `0x55a626` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x55a626` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x55a626` | **COPY** | `(unique, 0x10000483, 4)` | `(const, 0x86401c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x55a62b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 416 | `0x55a62b` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 417 | `0x55a62b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x55a631` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x9c40, 4)` | Signed integer less-than (<) |
| 419 | `0x55a631` | **CBRANCH** | `` | `(ram, 0x55a643, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x55a63d` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000047f, 4)` | Direct function call |
| 421 | `0x55a63d` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x55a63d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x55a63d` | **COPY** | `(unique, 0x1000047f, 4)` | `(const, 0x864014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x55a642` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 425 | `0x55a642` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 426 | `0x55a642` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x55a648` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xc350, 4)` | Signed integer less-than (<) |
| 428 | `0x55a648` | **CBRANCH** | `` | `(ram, 0x55a65a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x55a654` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000047b, 4)` | Direct function call |
| 430 | `0x55a654` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x55a654` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x55a654` | **COPY** | `(unique, 0x1000047b, 4)` | `(const, 0x86400c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x55a659` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 434 | `0x55a659` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 435 | `0x55a659` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x55a65f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xfde8, 4)` | Signed integer less-than (<) |
| 437 | `0x55a65f` | **CBRANCH** | `` | `(ram, 0x55a671, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x55a66b` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000477, 4)` | Direct function call |
| 439 | `0x55a66b` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x55a66b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x55a66b` | **COPY** | `(unique, 0x10000477, 4)` | `(const, 0x864004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x55a670` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 443 | `0x55a670` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 444 | `0x55a670` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x55a676` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x13880, 4)` | Signed integer less-than (<) |
| 446 | `0x55a676` | **CBRANCH** | `` | `(ram, 0x55a688, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x55a682` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000473, 4)` | Direct function call |
| 448 | `0x55a682` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x55a682` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x55a682` | **COPY** | `(unique, 0x10000473, 4)` | `(const, 0x863ffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x55a687` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 452 | `0x55a687` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 453 | `0x55a687` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x55a68d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x186a0, 4)` | Signed integer less-than (<) |
| 455 | `0x55a68d` | **CBRANCH** | `` | `(ram, 0x55a69f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x55a699` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000046f, 4)` | Direct function call |
| 457 | `0x55a699` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x55a699` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x55a699` | **COPY** | `(unique, 0x1000046f, 4)` | `(const, 0x863ff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x55a69e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 461 | `0x55a69e` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 462 | `0x55a69e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x55a6a4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x249f0, 4)` | Signed integer less-than (<) |
| 464 | `0x55a6a4` | **CBRANCH** | `` | `(ram, 0x55a6b6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x55a6b0` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000046b, 4)` | Direct function call |
| 466 | `0x55a6b0` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x55a6b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x55a6b0` | **COPY** | `(unique, 0x1000046b, 4)` | `(const, 0x863fec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x55a6b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 470 | `0x55a6b5` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 471 | `0x55a6b5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x55a6bb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x30d40, 4)` | Signed integer less-than (<) |
| 473 | `0x55a6bb` | **CBRANCH** | `` | `(ram, 0x55a6cd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x55a6c7` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000467, 4)` | Direct function call |
| 475 | `0x55a6c7` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x55a6c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x55a6c7` | **COPY** | `(unique, 0x10000467, 4)` | `(const, 0x863fe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x55a6cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 479 | `0x55a6cc` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 480 | `0x55a6cc` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x55a6d2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x493e0, 4)` | Signed integer less-than (<) |
| 482 | `0x55a6d2` | **CBRANCH** | `` | `(ram, 0x55a6e4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x55a6de` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000463, 4)` | Direct function call |
| 484 | `0x55a6de` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x55a6de` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x55a6de` | **COPY** | `(unique, 0x10000463, 4)` | `(const, 0x863fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x55a6e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 488 | `0x55a6e3` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 489 | `0x55a6e3` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x55a6e9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x5b8d8, 4)` | Signed integer less-than (<) |
| 491 | `0x55a6e9` | **CBRANCH** | `` | `(ram, 0x55a6fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x55a6f5` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000045b, 4)` | Direct function call |
| 493 | `0x55a6f5` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x55a6f5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x55a6f5` | **COPY** | `(unique, 0x1000045b, 4)` | `(const, 0x863fd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x55a6fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 497 | `0x55a6fa` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 498 | `0x55a6fa` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x55a700` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x7a120, 4)` | Signed integer less-than (<) |
| 500 | `0x55a700` | **CBRANCH** | `` | `(ram, 0x55a739, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x55a714` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 502 | `0x55a714` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x55a714` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 504 | `0x55a721` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 505 | `0x55a721` | **CBRANCH** | `` | `(ram, 0x55a72e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x55a728` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000457, 4)` | Direct function call |
| 507 | `0x55a728` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x55a728` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x55a728` | **COPY** | `(unique, 0x10000457, 4)` | `(const, 0x863fc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x55a72d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 511 | `0x55a72d` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 512 | `0x55a72d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x55a733` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000045f, 4)` | Direct function call |
| 514 | `0x55a733` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x55a733` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x55a733` | **COPY** | `(unique, 0x1000045f, 4)` | `(const, 0x863fd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x55a738` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 518 | `0x55a738` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 519 | `0x55a738` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x55a73e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf423f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 521 | `0x55a73e` | **CBRANCH** | `` | `(ram, 0x55a769, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x55a740` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 523 | `0x55a747` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 524 | `0x55a74d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000053b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x55a74d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4)` | Load value from memory address |
| 526 | `0x55a74d` | **PTRSUB** | `(unique, 0x1000053b, 4)` | `(const, 0x0, 4), (const, 0xb7ce54, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x55a74d` | **CAST** | `(unique, 0x1000053f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x55a757` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x989680, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 529 | `0x55a757` | **CBRANCH** | `` | `(ram, 0x55a769, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x55a763` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x10000453, 4)` | Direct function call |
| 531 | `0x55a763` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x55a763` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x55a763` | **COPY** | `(unique, 0x10000453, 4)` | `(const, 0x863fc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x55a768` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 535 | `0x55a768` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 536 | `0x55a768` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x55a773` | **CALL** | `` | `(ram, 0x6a0050, 8), (unique, 0x1000044f, 4)` | Direct function call |
| 538 | `0x55a773` | **INDIRECT** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x55a773` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x55a773` | **COPY** | `(unique, 0x1000044f, 4)` | `(const, 0x863fb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x55a778` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 542 | `0x55a778` | **COPY** | `(ram, 0xb79034, 4)` | `(ram, 0xb79034, 4)` | Direct copy/assignment of a value |
| 543 | `0x55a778` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |