# P-code Listing: `__hw_cw`

> **Function:** `__hw_cw` | **Entry:** `0x825018` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82501a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x82501a` | **INT_AND** | `(unique, 0x10000000, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x825020` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x825020` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x825020` | **INT_AND** | `(unique, 0x10000004, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x825023` | **CBRANCH** | `` | `(ram, 0x825028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x825025` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x825028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x825028` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x825028` | **INT_AND** | `(unique, 0x10000008, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x82502b` | **CBRANCH** | `` | `(ram, 0x825030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82502d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x825030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x825030` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x825030` | **INT_AND** | `(unique, 0x1000000c, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x825033` | **CBRANCH** | `` | `(ram, 0x825038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x825035` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x825038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x825038` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x825038` | **INT_AND** | `(unique, 0x10000010, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x82503b` | **CBRANCH** | `` | `(ram, 0x825040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82503d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x825040` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0xc, 4), (const, 0x80000, 4)` | Bitwise AND |
| 23 | `0x825040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x825040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x825046` | **CBRANCH** | `` | `(ram, 0x82504b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x825048` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x82504b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x825052` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x300, 4)` | Bitwise AND |
| 29 | `0x825052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x82505a` | **CBRANCH** | `` | `(ram, 0x82507f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x82505c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x825062` | **CBRANCH** | `` | `(ram, 0x82507a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x825064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x825066` | **CBRANCH** | `` | `(ram, 0x825073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x825068` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x82506a` | **CBRANCH** | `` | `(ram, 0x82507f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x82506c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x825071` | **BRANCH** | `` | `(ram, 0x82507f, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x825073` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x825078` | **BRANCH** | `` | `(ram, 0x82507f, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x82507a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x82507f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x825081` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x30000, 4)` | Bitwise AND |
| 44 | `0x825081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x825087` | **CBRANCH** | `` | `(ram, 0x825095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x825089` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x82508f` | **CBRANCH** | `` | `(ram, 0x825097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x825091` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x825093` | **BRANCH** | `` | `(ram, 0x825097, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x825095` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x825097` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0xc, 4), (const, 0x40000, 4)` | Bitwise AND |
| 52 | `0x825097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x825097` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x82509e` | **CBRANCH** | `` | `(ram, 0x8250a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x8250a0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x8250a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x8250a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |