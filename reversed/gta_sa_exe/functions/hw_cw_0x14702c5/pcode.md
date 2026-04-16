# P-code Listing: `__hw_cw`

> **Function:** `__hw_cw` | **Entry:** `0x14702c5` | **Total ops:** 58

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
| 0 | `0x14702c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x14702c7` | **INT_AND** | `(unique, 0x10000000, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x14702cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x14702cd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x14702cd` | **INT_AND** | `(unique, 0x10000004, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x14702d0` | **CBRANCH** | `` | `(ram, 0x14702d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14702d2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x14702d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x14702d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14702d5` | **INT_AND** | `(unique, 0x10000008, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x14702d8` | **CBRANCH** | `` | `(ram, 0x14702dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14702da` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x14702dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x14702dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14702dd` | **INT_AND** | `(unique, 0x1000000c, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x14702e0` | **CBRANCH** | `` | `(ram, 0x14702e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14702e2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x14702e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x14702e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14702e5` | **INT_AND** | `(unique, 0x10000010, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x14702e8` | **CBRANCH** | `` | `(ram, 0x14702ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14702ea` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x14702ed` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0xc, 4), (const, 0x80000, 4)` | Bitwise AND |
| 23 | `0x14702ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x14702ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14702f3` | **CBRANCH** | `` | `(ram, 0x14702f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14702f5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x14702f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x14702ff` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x300, 4)` | Bitwise AND |
| 29 | `0x14702ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x1470307` | **CBRANCH** | `` | `(ram, 0x147032c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1470309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x147030f` | **CBRANCH** | `` | `(ram, 0x1470327, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1470311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1470313` | **CBRANCH** | `` | `(ram, 0x1470320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1470315` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1470317` | **CBRANCH** | `` | `(ram, 0x147032c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1470319` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x147031e` | **BRANCH** | `` | `(ram, 0x147032c, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x1470320` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x1470325` | **BRANCH** | `` | `(ram, 0x147032c, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1470327` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x147032c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x147032e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x30000, 4)` | Bitwise AND |
| 44 | `0x147032e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1470334` | **CBRANCH** | `` | `(ram, 0x1470342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1470336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x147033c` | **CBRANCH** | `` | `(ram, 0x1470344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x147033e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x1470340` | **BRANCH** | `` | `(ram, 0x1470344, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1470342` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x1470344` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0xc, 4), (const, 0x40000, 4)` | Bitwise AND |
| 52 | `0x1470344` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x1470344` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x147034b` | **CBRANCH** | `` | `(ram, 0x1470352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x147034d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x1470352` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x1470352` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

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