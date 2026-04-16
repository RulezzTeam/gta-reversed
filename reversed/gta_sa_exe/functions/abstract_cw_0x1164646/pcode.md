# P-code Listing: `__abstract_cw`

> **Function:** `__abstract_cw` | **Entry:** `0x1164646` | **Total ops:** 63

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
| 0 | `0x1164646` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1164648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x1164648` | **INT_AND** | `(unique, 0x10000000, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 3 | `0x116464b` | **CBRANCH** | `` | `(ram, 0x1164650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x116464f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1164650` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000006, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x1164650` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1164650` | **INT_AND** | `(unique, 0x10000006, 2)` | `(register, 0xc, 2), (const, 0x4, 2)` | Bitwise AND |
| | | | | | |
| 8 | `0x1164653` | **CBRANCH** | `` | `(ram, 0x1164658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1164655` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 10 | `0x1164658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x1164658` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1164658` | **INT_AND** | `(unique, 0x10000008, 2)` | `(register, 0xc, 2), (const, 0x8, 2)` | Bitwise AND |
| | | | | | |
| 13 | `0x116465b` | **CBRANCH** | `` | `(ram, 0x1164660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x116465d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 15 | `0x1164660` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 16 | `0x1164660` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1164660` | **INT_AND** | `(unique, 0x1000000a, 2)` | `(register, 0xc, 2), (const, 0x10, 2)` | Bitwise AND |
| | | | | | |
| 18 | `0x1164663` | **CBRANCH** | `` | `(ram, 0x1164668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1164665` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 20 | `0x1164668` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x1164668` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x1164668` | **INT_AND** | `(unique, 0x1000000c, 2)` | `(register, 0xc, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x116466b` | **CBRANCH** | `` | `(ram, 0x1164670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x116466d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x1164670` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x1164670` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1164670` | **INT_AND** | `(unique, 0x1000000e, 2)` | `(register, 0xc, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 28 | `0x1164673` | **CBRANCH** | `` | `(ram, 0x116467a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1164675` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 30 | `0x116467a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x1164686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000030, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x1164686` | **INT_AND** | `(unique, 0x10000030, 2)` | `(register, 0xc, 2), (const, 0xc00, 2)` | Bitwise AND |
| 33 | `0x1164686` | **INT_AND** | `(register, 0x4, 2)` | `(register, 0xc, 2), (const, 0xc00, 2)` | Bitwise AND |
| | | | | | |
| 34 | `0x1164693` | **CBRANCH** | `` | `(ram, 0x11646b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1164695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x400, 2)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x116469b` | **CBRANCH** | `` | `(ram, 0x11646b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x116469d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x11646a3` | **CBRANCH** | `` | `(ram, 0x11646ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x11646a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xc00, 2)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x11646a7` | **CBRANCH** | `` | `(ram, 0x11646b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x11646a9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x11646ab` | **BRANCH** | `` | `(ram, 0x11646b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x11646ad` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x11646af` | **BRANCH** | `` | `(ram, 0x11646b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x11646b1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 46 | `0x11646b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 47 | `0x11646b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11646b6` | **INT_AND** | `(unique, 0x10000028, 2)` | `(register, 0xc, 2), (const, 0x300, 2)` | Bitwise AND |
| 49 | `0x11646b6` | **INT_AND** | `(register, 0x8, 2)` | `(register, 0xc, 2), (const, 0x300, 2)` | Bitwise AND |
| | | | | | |
| 50 | `0x11646b8` | **CBRANCH** | `` | `(ram, 0x11646c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x11646ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x11646bc` | **CBRANCH** | `` | `(ram, 0x11646ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x11646be` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x11646c3` | **BRANCH** | `` | `(ram, 0x11646ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x11646c5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x11646ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x11646ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x11646ca` | **INT_AND** | `(unique, 0x1000002e, 2)` | `(register, 0xc, 2), (const, 0x1000, 2)` | Bitwise AND |
| | | | | | |
| 59 | `0x11646d0` | **CBRANCH** | `` | `(ram, 0x11646d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x11646d2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x11646d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x11646d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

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