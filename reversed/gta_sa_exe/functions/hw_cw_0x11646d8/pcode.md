# P-code Listing: `__hw_cw`

> **Function:** `__hw_cw` | **Entry:** `0x11646d8` | **Total ops:** 58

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
| 0 | `0x11646da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x11646da` | **INT_AND** | `(unique, 0x10000000, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x11646e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x11646e0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x11646e0` | **INT_AND** | `(unique, 0x10000004, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x11646e3` | **CBRANCH** | `` | `(ram, 0x11646e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x11646e5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x11646e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x11646e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x11646e8` | **INT_AND** | `(unique, 0x10000008, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x11646eb` | **CBRANCH** | `` | `(ram, 0x11646f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x11646ed` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x11646f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x11646f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x11646f0` | **INT_AND** | `(unique, 0x1000000c, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x11646f3` | **CBRANCH** | `` | `(ram, 0x11646f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x11646f5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x11646f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x11646f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x11646f8` | **INT_AND** | `(unique, 0x10000010, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x11646fb` | **CBRANCH** | `` | `(ram, 0x1164700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x11646fd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x1164700` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0xc, 4), (const, 0x80000, 4)` | Bitwise AND |
| 23 | `0x1164700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x1164700` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x1164706` | **CBRANCH** | `` | `(ram, 0x116470b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1164708` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x116470b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1164712` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x300, 4)` | Bitwise AND |
| 29 | `0x1164712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x116471a` | **CBRANCH** | `` | `(ram, 0x116473f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x116471c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1164722` | **CBRANCH** | `` | `(ram, 0x116473a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1164724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1164726` | **CBRANCH** | `` | `(ram, 0x1164733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1164728` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x116472a` | **CBRANCH** | `` | `(ram, 0x116473f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x116472c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc00, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x1164731` | **BRANCH** | `` | `(ram, 0x116473f, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x1164733` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x1164738` | **BRANCH** | `` | `(ram, 0x116473f, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x116473a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x116473f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x1164741` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x30000, 4)` | Bitwise AND |
| 44 | `0x1164741` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1164747` | **CBRANCH** | `` | `(ram, 0x1164755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1164749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x116474f` | **CBRANCH** | `` | `(ram, 0x1164757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1164751` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x1164753` | **BRANCH** | `` | `(ram, 0x1164757, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1164755` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x300, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x1164757` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0xc, 4), (const, 0x40000, 4)` | Bitwise AND |
| 52 | `0x1164757` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x1164757` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x116475e` | **CBRANCH** | `` | `(ram, 0x1164765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1164760` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x1164765` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x1164765` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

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