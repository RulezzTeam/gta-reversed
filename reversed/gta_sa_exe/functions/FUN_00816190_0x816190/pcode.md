# P-code Listing: `FUN_00816190`

> **Function:** `FUN_00816190` | **Entry:** `0x816190` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |
| `FUN_007facf0` | `0x7facf0` | — | [method.md](../FUN_007facf0_0x7facf0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x816198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x81619a` | **CBRANCH** | `` | `(ram, 0x8161ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x81619d` | **CALL** | `` | `(ram, 0x805820, 8), (ram, 0xc9ab8c, 4)` | Direct function call |
| 3 | `0x81619d` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x81619d` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x81619d` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x81619d` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x81619d` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x81619d` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x81619d` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x81619d` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x8161a5` | **COPY** | `(ram, 0xc9ab8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x8161ab` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x8161b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab90, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x8161b2` | **CBRANCH** | `` | `(ram, 0x8161c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8161b5` | **CALL** | `` | `(ram, 0x805820, 8), (ram, 0xc9ab90, 4)` | Direct function call |
| 23 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8161b5` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x8161bd` | **COPY** | `(ram, 0xc9ab90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x8161c3` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x8161c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x8161ca` | **CBRANCH** | `` | `(ram, 0x8161db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x8161cd` | **CALL** | `` | `(ram, 0x7facf0, 8), (ram, 0xc9ab94, 4)` | Direct function call |
| 43 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x8161cd` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x8161d5` | **COPY** | `(ram, 0xc9ab94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x8161db` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x8161e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x8161e2` | **CBRANCH** | `` | `(ram, 0x8161f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x8161e5` | **CALL** | `` | `(ram, 0x7facf0, 8), (ram, 0xc9ab98, 4)` | Direct function call |
| 63 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8161e5` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x8161ed` | **COPY** | `(ram, 0xc9ab98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x8161f3` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x8161f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x8161fa` | **CBRANCH** | `` | `(ram, 0x81620b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x8161fd` | **CALL** | `` | `(ram, 0x7facf0, 8), (ram, 0xc9ab9c, 4)` | Direct function call |
| 83 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x8161fd` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x816205` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x81620b` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x816210` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aba0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x816212` | **CBRANCH** | `` | `(ram, 0x816223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x816215` | **CALL** | `` | `(ram, 0x7facf0, 8), (ram, 0xc9aba0, 4)` | Direct function call |
| 103 | `0x816215` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x816215` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x816215` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x816215` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x816215` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x816215` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x816215` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x816215` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x81621d` | **COPY** | `(ram, 0xc9aba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x816223` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x816228` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aba4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x81622a` | **CBRANCH** | `` | `(ram, 0x81623b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x81622d` | **CALL** | `` | `(ram, 0x7facf0, 8), (ram, 0xc9aba4, 4)` | Direct function call |
| 123 | `0x81622d` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x81622d` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x81622d` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x81622d` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x81622d` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x81622d` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x81622d` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x81622d` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x816235` | **COPY** | `(ram, 0xc9aba4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x81623b` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x816240` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9aba8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x816242` | **CBRANCH** | `` | `(ram, 0x816253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x816245` | **CALL** | `` | `(ram, 0x7facf0, 8), (ram, 0xc9aba8, 4)` | Direct function call |
| 143 | `0x816245` | **INDIRECT** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x816245` | **INDIRECT** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x816245` | **INDIRECT** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x816245` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x816245` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x816245` | **INDIRECT** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x816245` | **INDIRECT** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x816245` | **INDIRECT** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x81624d` | **COPY** | `(ram, 0xc9aba8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x816253` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 153 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4), (ram, 0xc9ab8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4), (ram, 0xc9ab90, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4), (ram, 0xc9ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4), (ram, 0xc9aba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4), (ram, 0xc9aba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x816253` | **MULTIEQUAL** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4), (ram, 0xc9aba8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x816259` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x816259` | **COPY** | `(ram, 0xc9ab8c, 4)` | `(ram, 0xc9ab8c, 4)` | Direct copy/assignment of a value |
| 163 | `0x816259` | **COPY** | `(ram, 0xc9ab90, 4)` | `(ram, 0xc9ab90, 4)` | Direct copy/assignment of a value |
| 164 | `0x816259` | **COPY** | `(ram, 0xc9ab94, 4)` | `(ram, 0xc9ab94, 4)` | Direct copy/assignment of a value |
| 165 | `0x816259` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 166 | `0x816259` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 167 | `0x816259` | **COPY** | `(ram, 0xc9aba0, 4)` | `(ram, 0xc9aba0, 4)` | Direct copy/assignment of a value |
| 168 | `0x816259` | **COPY** | `(ram, 0xc9aba4, 4)` | `(ram, 0xc9aba4, 4)` | Direct copy/assignment of a value |
| 169 | `0x816259` | **COPY** | `(ram, 0xc9aba8, 4)` | `(ram, 0xc9aba8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |