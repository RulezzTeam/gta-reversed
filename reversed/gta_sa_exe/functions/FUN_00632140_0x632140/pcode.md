# P-code Listing: `FUN_00632140`

> **Function:** `FUN_00632140` | **Entry:** `0x632140` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0062f2d0` | `0x62f2d0` | — | [method.md](../FUN_0062f2d0_0x62f2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632145` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x632147` | **CBRANCH** | `` | `(ram, 0x63218a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x632149` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x11, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x63214b` | **CBRANCH** | `` | `(ram, 0x63218a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x632153` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x632157` | **CBRANCH** | `` | `(ram, 0x632184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x632159` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x63215d` | **CBRANCH** | `` | `(ram, 0x632184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x63215f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0xe, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x632163` | **CBRANCH** | `` | `(ram, 0x632184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x632165` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x632169` | **CBRANCH** | `` | `(ram, 0x632184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x63216b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0xa, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x63216f` | **CBRANCH** | `` | `(ram, 0x632184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x632171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x632175` | **CBRANCH** | `` | `(ram, 0x632184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x632178` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x62f2d0, 8), (ram, 0xc8131c, 2)` | Direct function call |
| 17 | `0x632178` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x632178` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x632180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x632182` | **CBRANCH** | `` | `(ram, 0x63218a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x632184` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x632184` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x632184` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x632189` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x632189` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 26 | `0x632189` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x63218a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x63218a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x63218c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x63218c` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 31 | `0x63218c` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 32 | `0x63218c` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 33 | `0x63218c` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 34 | `0x63218c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |