# P-code Listing: `__abstract_cw`

> **Function:** `__abstract_cw` | **Entry:** `0x824f86` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824f86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x824f88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x824f88` | **INT_AND** | `(unique, 0x10000000, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 3 | `0x824f8b` | **CBRANCH** | `` | `(ram, 0x824f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x824f8f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x824f90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000006, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x824f90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x824f90` | **INT_AND** | `(unique, 0x10000006, 2)` | `(register, 0xc, 2), (const, 0x4, 2)` | Bitwise AND |
| | | | | | |
| 8 | `0x824f93` | **CBRANCH** | `` | `(ram, 0x824f98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x824f95` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 10 | `0x824f98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x824f98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x824f98` | **INT_AND** | `(unique, 0x10000008, 2)` | `(register, 0xc, 2), (const, 0x8, 2)` | Bitwise AND |
| | | | | | |
| 13 | `0x824f9b` | **CBRANCH** | `` | `(ram, 0x824fa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x824f9d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 15 | `0x824fa0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 16 | `0x824fa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x824fa0` | **INT_AND** | `(unique, 0x1000000a, 2)` | `(register, 0xc, 2), (const, 0x10, 2)` | Bitwise AND |
| | | | | | |
| 18 | `0x824fa3` | **CBRANCH** | `` | `(ram, 0x824fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x824fa5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 20 | `0x824fa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x824fa8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x824fa8` | **INT_AND** | `(unique, 0x1000000c, 2)` | `(register, 0xc, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x824fab` | **CBRANCH** | `` | `(ram, 0x824fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x824fad` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x824fb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x824fb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x824fb0` | **INT_AND** | `(unique, 0x1000000e, 2)` | `(register, 0xc, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 28 | `0x824fb3` | **CBRANCH** | `` | `(ram, 0x824fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x824fb5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 30 | `0x824fba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x824fc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000030, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x824fc6` | **INT_AND** | `(unique, 0x10000030, 2)` | `(register, 0xc, 2), (const, 0xc00, 2)` | Bitwise AND |
| 33 | `0x824fc6` | **INT_AND** | `(register, 0x4, 2)` | `(register, 0xc, 2), (const, 0xc00, 2)` | Bitwise AND |
| | | | | | |
| 34 | `0x824fd3` | **CBRANCH** | `` | `(ram, 0x824ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x824fd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x400, 2)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x824fdb` | **CBRANCH** | `` | `(ram, 0x824ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x824fdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x824fe3` | **CBRANCH** | `` | `(ram, 0x824fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x824fe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xc00, 2)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x824fe7` | **CBRANCH** | `` | `(ram, 0x824ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x824fe9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x824feb` | **BRANCH** | `` | `(ram, 0x824ff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x824fed` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x824fef` | **BRANCH** | `` | `(ram, 0x824ff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x824ff1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x824ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 47 | `0x824ff6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x824ff6` | **INT_AND** | `(unique, 0x10000028, 2)` | `(register, 0xc, 2), (const, 0x300, 2)` | Bitwise AND |
| 49 | `0x824ff6` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0xc, 2), (const, 0x300, 2)` | Bitwise AND |
| | | | | | |
| 50 | `0x824ff8` | **CBRANCH** | `` | `(ram, 0x825005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x824ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x824ffc` | **CBRANCH** | `` | `(ram, 0x82500a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x824ffe` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x825003` | **BRANCH** | `` | `(ram, 0x82500a, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x825005` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x82500a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x82500a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x82500a` | **INT_AND** | `(unique, 0x1000002e, 2)` | `(register, 0xc, 2), (const, 0x1000, 2)` | Bitwise AND |
| | | | | | |
| 59 | `0x825010` | **CBRANCH** | `` | `(ram, 0x825017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x825012` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x825017` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x825017` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |