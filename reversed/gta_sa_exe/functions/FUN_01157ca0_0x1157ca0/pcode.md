# P-code Listing: `FUN_01157ca0`

> **Function:** `FUN_01157ca0` | **Entry:** `0x1157ca0` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01156f50` | `0x1156f50` | — | [method.md](../FUN_01156f50_0x1156f50/method.md) | No |
| `FUN_01157140` | `0x1157140` | — | [method.md](../FUN_01157140_0x1157140/method.md) | No |
| `FUN_01159a00` | `0x1159a00` | — | [method.md](../FUN_01159a00_0x1159a00/method.md) | No |
| `FUN_01159210` | `0x1159210` | — | [method.md](../FUN_01159210_0x1159210/method.md) | No |
| `FUN_01158560` | `0x1158560` | — | [method.md](../FUN_01158560_0x1158560/method.md) | No |
| `FUN_01158500` | `0x1158500` | — | [method.md](../FUN_01158500_0x1158500/method.md) | No |
| `FUN_011599b0` | `0x11599b0` | — | [method.md](../FUN_011599b0_0x11599b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1157ca5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1157ca7` | **CBRANCH** | `` | `(ram, 0x1157d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1157cb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1421e44, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1157cb4` | **CBRANCH** | `` | `(ram, 0x1157d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1157cbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1421e40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1157cc1` | **CBRANCH** | `` | `(ram, 0x1157d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1157cc7` | **CALL** | `` | `(ram, 0x1156f50, 8)` | Direct function call |
| 7 | `0x1157cc7` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1157cc7` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1157cc7` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1157cc7` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1157ccc` | **CALL** | `` | `(ram, 0x1157140, 8)` | Direct function call |
| 12 | `0x1157ccc` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1157ccc` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1157ccc` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1157ccc` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1157cd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1157cd8` | **COPY** | `(ram, 0x14cac8c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1157cdd` | **CBRANCH** | `` | `(ram, 0x1157ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1157cdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1159a00, 8)` | Direct function call |
| 20 | `0x1157cdf` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 21 | `0x1157cdf` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1157cdf` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 23 | `0x1157cdf` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1157cdf` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 25 | `0x1157cdf` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1157cdf` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 27 | `0x1157cdf` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1157cdf` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1157ce4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1157ce7` | **CBRANCH** | `` | `(ram, 0x1157cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1157ce9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1159210, 8)` | Direct function call |
| 32 | `0x1157ce9` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 33 | `0x1157ce9` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1157ce9` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 35 | `0x1157ce9` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1157ce9` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 37 | `0x1157ce9` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1157ce9` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 39 | `0x1157ce9` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1157ce9` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1157cee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x1157cf1` | **CBRANCH** | `` | `(ram, 0x1157d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1157cf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1159210, 8)` | Direct function call |
| 44 | `0x1157cf3` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1157cf3` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1157cf3` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1157cf3` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1157cfa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 49 | `0x1157cfa` | **CBRANCH** | `` | `(ram, 0x1157d07, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1157cfc` | **COPY** | `(ram, 0x14cac8c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1157d06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x1157d06` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 53 | `0x1157d06` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 54 | `0x1157d06` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 55 | `0x1157d06` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1157d08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158560, 8)` | Direct function call |
| 57 | `0x1157d08` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1157d08` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1157d08` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1157d08` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1157d0f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x1157d11` | **CBRANCH** | `` | `(ram, 0x1157d1f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1157d13` | **COPY** | `(ram, 0x14cac8c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1157d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x1157d1e` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 66 | `0x1157d1e` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 67 | `0x1157d1e` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 68 | `0x1157d1e` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x1157d1f` | **CALL** | `` | `(ram, 0x1158500, 8)` | Direct function call |
| 70 | `0x1157d1f` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1157d1f` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1157d1f` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1157d1f` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x1157d24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1159a00, 8)` | Direct function call |
| 75 | `0x1157d24` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1157d24` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1157d24` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1157d24` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1157d2b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 80 | `0x1157d2b` | **CBRANCH** | `` | `(ram, 0x1157d39, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1157d2d` | **COPY** | `(ram, 0x14cac8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1157d38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x1157d38` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 84 | `0x1157d38` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 85 | `0x1157d38` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 86 | `0x1157d38` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x1157d39` | **CALL** | `` | `(ram, 0x11599b0, 8)` | Direct function call |
| 88 | `0x1157d39` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1157d39` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1157d39` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1157d39` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x1157d3e` | **COPY** | `(ram, 0x14cac8c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x1157d49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158560, 8)` | Direct function call |
| 94 | `0x1157d49` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 95 | `0x1157d49` | **INDIRECT** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1157d49` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 97 | `0x1157d49` | **MULTIEQUAL** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4), (ram, 0x1421e40, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1157d49` | **INDIRECT** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1157d49` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 100 | `0x1157d49` | **MULTIEQUAL** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4), (ram, 0x1421e44, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1157d49` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1157d49` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 103 | `0x1157d49` | **MULTIEQUAL** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (ram, 0x14227e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1157d49` | **INDIRECT** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1157d49` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |
| 106 | `0x1157d49` | **MULTIEQUAL** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4), (ram, 0x14cac8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x1157d4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80000f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x1157d53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x1157d53` | **COPY** | `(ram, 0x1421e40, 4)` | `(ram, 0x1421e40, 4)` | Direct copy/assignment of a value |
| 110 | `0x1157d53` | **COPY** | `(ram, 0x1421e44, 4)` | `(ram, 0x1421e44, 4)` | Direct copy/assignment of a value |
| 111 | `0x1157d53` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 112 | `0x1157d53` | **COPY** | `(ram, 0x14cac8c, 4)` | `(ram, 0x14cac8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |