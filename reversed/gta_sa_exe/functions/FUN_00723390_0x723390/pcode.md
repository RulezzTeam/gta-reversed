# P-code Listing: `FUN_00723390`

> **Function:** `FUN_00723390` | **Entry:** `0x723390` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00722710` | `0x722710` | — | [method.md](../FUN_00722710_0x722710/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723391` | **CALL** | `` | `(ram, 0x722710, 8)` | Direct function call |
| 1 | `0x723391` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x723391` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x723391` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x723391` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x723391` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x72339d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c718, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x72339f` | **CBRANCH** | `` | `(ram, 0x7233b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7233a2` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc7c718, 4)` | Direct function call |
| 9 | `0x7233a2` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7233a2` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7233a2` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7233a2` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7233a2` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x7233aa` | **COPY** | `(ram, 0xc7c718, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7233b0` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7233b0` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7233b0` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7233b0` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7233b0` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7233b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c71c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7233b7` | **CBRANCH** | `` | `(ram, 0x7233c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7233ba` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c71c, 4)` | Direct function call |
| 23 | `0x7233ba` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7233ba` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7233ba` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7233ba` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7233ba` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7233c2` | **COPY** | `(ram, 0xc7c71c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7233c8` | **MULTIEQUAL** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (ram, 0xc7c618, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7233c8` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7233c8` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7233c8` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7233c8` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7233cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c720, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7233cf` | **CBRANCH** | `` | `(ram, 0x7233e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7233d2` | **CALL** | `` | `(ram, 0x7fb020, 8), (ram, 0xc7c720, 4)` | Direct function call |
| 37 | `0x7233d2` | **INDIRECT** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7233d2` | **INDIRECT** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7233d2` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7233d2` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7233d2` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7233da` | **COPY** | `(ram, 0xc7c720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7233e0` | **COPY** | `(ram, 0xc7c724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7233e0` | **MULTIEQUAL** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4), (ram, 0xc7c718, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7233e0` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7233e0` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7233e6` | **COPY** | `(ram, 0xc7c618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7233ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x7233ed` | **COPY** | `(ram, 0xc7c618, 4)` | `(ram, 0xc7c618, 4)` | Direct copy/assignment of a value |
| 50 | `0x7233ed` | **COPY** | `(ram, 0xc7c718, 4)` | `(ram, 0xc7c718, 4)` | Direct copy/assignment of a value |
| 51 | `0x7233ed` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 52 | `0x7233ed` | **COPY** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4)` | Direct copy/assignment of a value |
| 53 | `0x7233ed` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |