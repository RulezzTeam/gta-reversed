# P-code Listing: `FUN_007230a0`

> **Function:** `FUN_007230a0` | **Entry:** `0x7230a0` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7230a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c71c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7230a7` | **CBRANCH** | `` | `(ram, 0x72314f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7230b2` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 3 | `0x7230b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7230b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7230b6` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x7230b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7230b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7230be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 9 | `0x7230be` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7230be` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7230be` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7230c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x7230c6` | **CBRANCH** | `` | `(ram, 0x72311d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7230d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (const, 0x400, 4), (const, 0x200, 4),...` | Direct function call |
| 15 | `0x7230d5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7230d5` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7230d5` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7230dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7230e4` | **CBRANCH** | `` | `(ram, 0x72311d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7230f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (const, 0x400, 4), (const, 0x200, 4),...` | Direct function call |
| 21 | `0x7230f3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7230f3` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(register, 0x0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7230f3` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7230fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x723102` | **CBRANCH** | `` | `(ram, 0x72314e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x72310b` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c71c, 4)` | Direct function call |
| 27 | `0x72310b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72310b` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72310b` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(register, 0x0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x723113` | **COPY** | `(ram, 0xc7c71c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x72311d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x72311d` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (register, 0x0, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x72311d` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x72312a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (const, 0x200, 4), (const, 0x100, 4),...` | Direct function call |
| 35 | `0x72312a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72312a` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72312a` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x723141` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (const, 0x200, 4), (const, 0x100, 4),...` | Direct function call |
| 39 | `0x723141` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x723141` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(register, 0x0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x723141` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x72314f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x72314f` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 44 | `0x72314f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x72314f` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 46 | `0x72314f` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x72314f` | **COPY** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4)` | Direct copy/assignment of a value |
| 48 | `0x72314f` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x72314f` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 50 | `0x72314f` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 51 | `0x72314f` | **COPY** | `(ram, 0xc7c720, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x72314f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |