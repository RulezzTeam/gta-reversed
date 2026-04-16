_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0052ddb0`

> **Function:** `FUN_0052ddb0` | **Entry:** `0x52ddb0` | **Total ops:** 4563

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ddbb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 1 | `0x52ddbb` | **CBRANCH** | `` | `(ram, 0x52ddd8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x52ddbf` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x52ddbf` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x52ddc7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x52ddc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 49 | `0x52ddc7` | **PTRSUB** | `(unique, 0x10000306, 4)` | `(const, 0x0, 4), (const, 0xb731a8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x52ddc7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000306, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x52ddd0` | **CBRANCH** | `` | `(ram, 0x52ddd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x52ddd2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x52ddd5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x52ddd5` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 55 | `0x52ddd5` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 56 | `0x52ddd5` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 57 | `0x52ddd5` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 58 | `0x52ddd5` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 59 | `0x52ddd5` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 60 | `0x52ddd5` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 61 | `0x52ddd5` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 62 | `0x52ddd5` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 63 | `0x52ddd5` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 64 | `0x52ddd5` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 65 | `0x52ddd5` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 66 | `0x52ddd5` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 67 | `0x52ddd5` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 68 | `0x52ddd5` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 69 | `0x52ddd5` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 70 | `0x52ddd5` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 71 | `0x52ddd5` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 72 | `0x52ddd5` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 73 | `0x52ddd5` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 74 | `0x52ddd5` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 75 | `0x52ddd5` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 76 | `0x52ddd5` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 77 | `0x52ddd5` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 78 | `0x52ddd5` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 79 | `0x52ddd5` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 80 | `0x52ddd5` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 81 | `0x52ddd5` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 82 | `0x52ddd5` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 83 | `0x52ddd5` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 84 | `0x52ddd5` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 85 | `0x52ddd5` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 86 | `0x52ddd5` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 87 | `0x52ddd5` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 88 | `0x52ddd5` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 89 | `0x52ddd5` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 90 | `0x52ddd5` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 91 | `0x52ddd5` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 92 | `0x52ddd5` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 93 | `0x52ddd5` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 94 | `0x52ddd5` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 95 | `0x52ddd5` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 96 | `0x52ddd5` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 97 | `0x52ddd5` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x52ddd8` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x52ddd9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x52dddb` | **BRANCH** | `` | `(ram, 0x52dde0, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x52dde0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3e9, 4)` | Integer addition |
| 145 | `0x52dde0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x52dde0` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x52dde6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x52dde8` | **CBRANCH** | `` | `(ram, 0x52ddff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x52ddec` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 193 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x52ddec` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x52ddf4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 238 | `0x52ddf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 239 | `0x52ddf4` | **PTRSUB** | `(unique, 0x10000302, 4)` | `(const, 0x0, 4), (const, 0xb73190, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x52ddf4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000302, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x52ddfd` | **CBRANCH** | `` | `(ram, 0x52de33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x52ddff` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 243 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x52ddff` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x52de03` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 288 | `0x52de03` | **CBRANCH** | `` | `(ram, 0x52dde0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x52de05` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfffffc18, 4)` | Integer addition |
| | | | | | |
| 290 | `0x52de14` | **BRANCHIND** | `` | `(unique, 0x6800, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 291 | `0x52de1d` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 292 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x52de1d` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x52de25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733a8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x52de2d` | **CBRANCH** | `` | `(ram, 0x52e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x52de33` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 339 | `0x52de33` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 340 | `0x52de33` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 341 | `0x52de33` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 342 | `0x52de33` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 343 | `0x52de33` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 344 | `0x52de33` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 345 | `0x52de33` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 346 | `0x52de33` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 347 | `0x52de33` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 348 | `0x52de33` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 349 | `0x52de33` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 350 | `0x52de33` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 351 | `0x52de33` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 352 | `0x52de33` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 353 | `0x52de33` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 354 | `0x52de33` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 355 | `0x52de33` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 356 | `0x52de33` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 357 | `0x52de33` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 358 | `0x52de33` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 359 | `0x52de33` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 360 | `0x52de33` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 361 | `0x52de33` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 362 | `0x52de33` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 363 | `0x52de33` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 364 | `0x52de33` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 365 | `0x52de33` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 366 | `0x52de33` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 367 | `0x52de33` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 368 | `0x52de33` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 369 | `0x52de33` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 370 | `0x52de33` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 371 | `0x52de33` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 372 | `0x52de33` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 373 | `0x52de33` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 374 | `0x52de33` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 375 | `0x52de33` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 376 | `0x52de33` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 377 | `0x52de33` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 378 | `0x52de33` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 379 | `0x52de33` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 380 | `0x52de33` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 381 | `0x52de33` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x52de34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 383 | `0x52de34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x52de37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 385 | `0x52de37` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 386 | `0x52de37` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 387 | `0x52de37` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 388 | `0x52de37` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 389 | `0x52de37` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 390 | `0x52de37` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 391 | `0x52de37` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 392 | `0x52de37` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 393 | `0x52de37` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 394 | `0x52de37` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 395 | `0x52de37` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 396 | `0x52de37` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 397 | `0x52de37` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 398 | `0x52de37` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 399 | `0x52de37` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 400 | `0x52de37` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 401 | `0x52de37` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 402 | `0x52de37` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 403 | `0x52de37` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 404 | `0x52de37` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 405 | `0x52de37` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 406 | `0x52de37` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 407 | `0x52de37` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 408 | `0x52de37` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 409 | `0x52de37` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 410 | `0x52de37` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 411 | `0x52de37` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 412 | `0x52de37` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 413 | `0x52de37` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 414 | `0x52de37` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 415 | `0x52de37` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 416 | `0x52de37` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 417 | `0x52de37` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 418 | `0x52de37` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 419 | `0x52de37` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 420 | `0x52de37` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 421 | `0x52de37` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 422 | `0x52de37` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 423 | `0x52de37` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 424 | `0x52de37` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 425 | `0x52de37` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 426 | `0x52de37` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 427 | `0x52de37` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 428 | `0x52de37` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| 429 | `0x52de37` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 430 | `0x52de37` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 431 | `0x52de37` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 432 | `0x52de37` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 433 | `0x52de37` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 434 | `0x52de37` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 435 | `0x52de37` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 436 | `0x52de37` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 437 | `0x52de37` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 438 | `0x52de37` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 439 | `0x52de37` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 440 | `0x52de37` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 441 | `0x52de37` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 442 | `0x52de37` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 443 | `0x52de37` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 444 | `0x52de37` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 445 | `0x52de37` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 446 | `0x52de37` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 447 | `0x52de37` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 448 | `0x52de37` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 449 | `0x52de37` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 450 | `0x52de37` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 451 | `0x52de37` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 452 | `0x52de37` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 453 | `0x52de37` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 454 | `0x52de37` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 455 | `0x52de37` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 456 | `0x52de37` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 457 | `0x52de37` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 458 | `0x52de37` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 459 | `0x52de37` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 460 | `0x52de37` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 461 | `0x52de37` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 462 | `0x52de37` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 463 | `0x52de37` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 464 | `0x52de37` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 465 | `0x52de37` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 466 | `0x52de37` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 467 | `0x52de37` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 468 | `0x52de37` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 469 | `0x52de37` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 470 | `0x52de37` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 471 | `0x52de37` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 472 | `0x52de37` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| 473 | `0x52de37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 474 | `0x52de3c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 475 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x52de3c` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x52de44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733aa, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 520 | `0x52de4c` | **CBRANCH** | `` | `(ram, 0x52e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x52de53` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x52de56` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 523 | `0x52de56` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 524 | `0x52de56` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 525 | `0x52de56` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 526 | `0x52de56` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 527 | `0x52de56` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 528 | `0x52de56` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 529 | `0x52de56` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 530 | `0x52de56` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 531 | `0x52de56` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 532 | `0x52de56` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 533 | `0x52de56` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 534 | `0x52de56` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 535 | `0x52de56` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 536 | `0x52de56` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 537 | `0x52de56` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 538 | `0x52de56` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 539 | `0x52de56` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 540 | `0x52de56` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 541 | `0x52de56` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 542 | `0x52de56` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 543 | `0x52de56` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 544 | `0x52de56` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 545 | `0x52de56` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 546 | `0x52de56` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 547 | `0x52de56` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 548 | `0x52de56` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 549 | `0x52de56` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 550 | `0x52de56` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 551 | `0x52de56` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 552 | `0x52de56` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 553 | `0x52de56` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 554 | `0x52de56` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 555 | `0x52de56` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 556 | `0x52de56` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 557 | `0x52de56` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 558 | `0x52de56` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 559 | `0x52de56` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 560 | `0x52de56` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 561 | `0x52de56` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 562 | `0x52de56` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 563 | `0x52de56` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 564 | `0x52de56` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 565 | `0x52de56` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 566 | `0x52de56` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x52de5b` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 568 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x52de5b` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x52de63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ac, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 613 | `0x52de6b` | **CBRANCH** | `` | `(ram, 0x52e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x52de72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x52de75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 616 | `0x52de75` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 617 | `0x52de75` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 618 | `0x52de75` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 619 | `0x52de75` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 620 | `0x52de75` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 621 | `0x52de75` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 622 | `0x52de75` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 623 | `0x52de75` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 624 | `0x52de75` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 625 | `0x52de75` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 626 | `0x52de75` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 627 | `0x52de75` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 628 | `0x52de75` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 629 | `0x52de75` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 630 | `0x52de75` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 631 | `0x52de75` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 632 | `0x52de75` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 633 | `0x52de75` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 634 | `0x52de75` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 635 | `0x52de75` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 636 | `0x52de75` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 637 | `0x52de75` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 638 | `0x52de75` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 639 | `0x52de75` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 640 | `0x52de75` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 641 | `0x52de75` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 642 | `0x52de75` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 643 | `0x52de75` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 644 | `0x52de75` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 645 | `0x52de75` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 646 | `0x52de75` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 647 | `0x52de75` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 648 | `0x52de75` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 649 | `0x52de75` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 650 | `0x52de75` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 651 | `0x52de75` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 652 | `0x52de75` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 653 | `0x52de75` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 654 | `0x52de75` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 655 | `0x52de75` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 656 | `0x52de75` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 657 | `0x52de75` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 658 | `0x52de75` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 659 | `0x52de75` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x52de7a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 661 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x52de7a` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x52de82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ae, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 706 | `0x52de8a` | **CBRANCH** | `` | `(ram, 0x52e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x52de91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x52de94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 709 | `0x52de94` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 710 | `0x52de94` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 711 | `0x52de94` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 712 | `0x52de94` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 713 | `0x52de94` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 714 | `0x52de94` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 715 | `0x52de94` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 716 | `0x52de94` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 717 | `0x52de94` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 718 | `0x52de94` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 719 | `0x52de94` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 720 | `0x52de94` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 721 | `0x52de94` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 722 | `0x52de94` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 723 | `0x52de94` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 724 | `0x52de94` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 725 | `0x52de94` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 726 | `0x52de94` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 727 | `0x52de94` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 728 | `0x52de94` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 729 | `0x52de94` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 730 | `0x52de94` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 731 | `0x52de94` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 732 | `0x52de94` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 733 | `0x52de94` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 734 | `0x52de94` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 735 | `0x52de94` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 736 | `0x52de94` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 737 | `0x52de94` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 738 | `0x52de94` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 739 | `0x52de94` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 740 | `0x52de94` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 741 | `0x52de94` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 742 | `0x52de94` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 743 | `0x52de94` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 744 | `0x52de94` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 745 | `0x52de94` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 746 | `0x52de94` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 747 | `0x52de94` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 748 | `0x52de94` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 749 | `0x52de94` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 750 | `0x52de94` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 751 | `0x52de94` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 752 | `0x52de94` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x52de99` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 754 | `0x52de99` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x52de99` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x52de99` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x52de99` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x52de99` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x52de99` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x52de99` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x52de99` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x52de99` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x52de99` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x52de99` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x52de99` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x52de99` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x52de99` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x52de99` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x52de99` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x52de99` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x52de99` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x52de99` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x52de99` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x52de99` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x52de99` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x52de99` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x52de99` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x52de99` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x52de99` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x52de99` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x52de99` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x52de99` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x52de99` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x52de99` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x52de99` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x52de99` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x52de99` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x52de99` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x52de99` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x52de99` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 798 | `0x52dea1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 799 | `0x52dea9` | **CBRANCH** | `` | `(ram, 0x52e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x52deb0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x52deb3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 802 | `0x52deb3` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 803 | `0x52deb3` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 804 | `0x52deb3` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 805 | `0x52deb3` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 806 | `0x52deb3` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 807 | `0x52deb3` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 808 | `0x52deb3` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 809 | `0x52deb3` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 810 | `0x52deb3` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 811 | `0x52deb3` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 812 | `0x52deb3` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 813 | `0x52deb3` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 814 | `0x52deb3` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 815 | `0x52deb3` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 816 | `0x52deb3` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 817 | `0x52deb3` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 818 | `0x52deb3` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 819 | `0x52deb3` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 820 | `0x52deb3` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 821 | `0x52deb3` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 822 | `0x52deb3` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 823 | `0x52deb3` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 824 | `0x52deb3` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 825 | `0x52deb3` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 826 | `0x52deb3` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 827 | `0x52deb3` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 828 | `0x52deb3` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 829 | `0x52deb3` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 830 | `0x52deb3` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 831 | `0x52deb3` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 832 | `0x52deb3` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 833 | `0x52deb3` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 834 | `0x52deb3` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 835 | `0x52deb3` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 836 | `0x52deb3` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 837 | `0x52deb3` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 838 | `0x52deb3` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 839 | `0x52deb3` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 840 | `0x52deb3` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 841 | `0x52deb3` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 842 | `0x52deb3` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 843 | `0x52deb3` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 844 | `0x52deb3` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 845 | `0x52deb3` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 846 | `0x52deb8` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 847 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x52deb8` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 891 | `0x52dec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 892 | `0x52dec8` | **CBRANCH** | `` | `(ram, 0x52e35b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x52decf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 894 | `0x52ded2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 895 | `0x52ded2` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 896 | `0x52ded2` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 897 | `0x52ded2` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 898 | `0x52ded2` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 899 | `0x52ded2` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 900 | `0x52ded2` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 901 | `0x52ded2` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 902 | `0x52ded2` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 903 | `0x52ded2` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 904 | `0x52ded2` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 905 | `0x52ded2` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 906 | `0x52ded2` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 907 | `0x52ded2` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 908 | `0x52ded2` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 909 | `0x52ded2` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 910 | `0x52ded2` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 911 | `0x52ded2` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 912 | `0x52ded2` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 913 | `0x52ded2` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 914 | `0x52ded2` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 915 | `0x52ded2` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 916 | `0x52ded2` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 917 | `0x52ded2` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 918 | `0x52ded2` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 919 | `0x52ded2` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 920 | `0x52ded2` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 921 | `0x52ded2` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)