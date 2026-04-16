# P-code Listing: `FUN_00cc2f10`

> **Function:** `FUN_00cc2f10` | **Entry:** `0xcc2f10` | **Total ops:** 546

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x48, 4)` | — | — | No |
| `?` | `(ram, 0x15577a2, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557742, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576d2, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557642, 4)` | — | — | Yes |
| `FUN_00cc3190` | `0xcc3190` | — | [method.md](../FUN_00cc3190_0xcc3190/method.md) | No |
| `?` | `(ram, 0x155773e, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_011393d0` | `0x11393d0` | — | [method.md](../FUN_011393d0_0x11393d0/method.md) | No |
| `?` | `(ram, 0x1557786, 4)` | — | — | Yes |
| `FUN_01139730` | `0x1139730` | — | [method.md](../FUN_01139730_0x1139730/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2f18` | **CALLOTHER** | `(unique, 0x96f00, 8)` | `(const, 0x48, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0xcc2f18` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0xcc2f18` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x96f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0xcc2f18` | **INT_RIGHT** | `(unique, 0x10000261, 8)` | `(unique, 0x10000269, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4 | `0xcc2f18` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x96f00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0xcc2f22` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577a2, 4)` | Indirect (virtual/computed) function call |
| 6 | `0xcc2f22` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc2f22` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc2f22` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcc2f22` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcc2f22` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcc2f22` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcc2f22` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcc2f22` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc2f22` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcc2f22` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcc2f22` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0xcc2f2f` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Unsigned integer division |
| 18 | `0xcc2f2f` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 19 | `0xcc2f34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1390318, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0xcc2f3b` | **CBRANCH** | `` | `(ram, 0xcc2f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0xcc2f46` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557742, 4), (const, 0x0, 4), (const, 0x0, 4), (u...` | Indirect (virtual/computed) function call |
| 22 | `0xcc2f46` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcc2f46` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcc2f46` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcc2f46` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc2f46` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcc2f46` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcc2f46` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xcc2f46` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xcc2f46` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcc2f46` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcc2f46` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcc2f46` | **PTRSUB** | `(unique, 0x1000023d, 4)` | `(const, 0x0, 4), (const, 0x1426180, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0xcc2f4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0xcc2f53` | **CBRANCH** | `` | `(ram, 0xcc2f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0xcc2f5a` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x10000241, 4)` | Indirect (virtual/computed) function call |
| 37 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xcc2f5a` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xcc2f5a` | **PTRSUB** | `(unique, 0x10000241, 4)` | `(const, 0x0, 4), (const, 0x1426190, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0xcc2f60` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0xcc2f66` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557642, 4), (register, 0x0, 4), (const, 0xffffff...` | Indirect (virtual/computed) function call |
| 61 | `0xcc2f66` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcc2f66` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcc2f66` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcc2f66` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xcc2f66` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xcc2f66` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xcc2f66` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xcc2f66` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xcc2f66` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xcc2f66` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xcc2f66` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0xcc2f6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0xcc2f6f` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0xcc2f6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0xcc2f73` | **CBRANCH** | `` | `(ram, 0xcc2f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0xcc2f7b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557642, 4), (register, 0x0, 4), (const, 0xffffff...` | Indirect (virtual/computed) function call |
| 87 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xcc2f7b` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0xcc2f84` | **BRANCH** | `` | `(ram, 0xcc2f6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0xcc2f86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1390318, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0xcc2f8d` | **CBRANCH** | `` | `(ram, 0xcc2f94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0xcc2f8f` | **CALL** | `` | `(ram, 0xcc3190, 8)` | Direct function call |
| 102 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xcc2f8f` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0xcc2f94` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0xcc2f98` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155773e, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 125 | `0xcc2f98` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xcc2f98` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xcc2f98` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xcc2f98` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xcc2f98` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xcc2f98` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xcc2f98` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xcc2f98` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xcc2f98` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xcc2f98` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xcc2f98` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0xcc2f9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14260c4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 137 | `0xcc2f9e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0xcc2f9e` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0xcc2fa5` | **CBRANCH** | `` | `(ram, 0xcc2fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0xcc2fa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14260c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0xcc2fae` | **CBRANCH** | `` | `(ram, 0xcc2fbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0xcc2fb5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576d2, 4), (unique, 0x10000245, 4)` | Indirect (virtual/computed) function call |
| 153 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xcc2fb5` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xcc2fb5` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(const, 0x0, 4), (const, 0x14261b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0xcc2fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x139031c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0xcc2fc7` | **CBRANCH** | `` | `(ram, 0xcc2ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0xcc2fd2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557742, 4), (const, 0x0, 4), (const, 0x0, 4), (u...` | Indirect (virtual/computed) function call |
| 168 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xcc2fd2` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0xcc2fd2` | **PTRSUB** | `(unique, 0x10000249, 4)` | `(const, 0x0, 4), (const, 0x14261dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0xcc2fdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0xcc2fe4` | **CBRANCH** | `` | `(ram, 0xcc2ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0xcc2feb` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x1000024d, 4)` | Indirect (virtual/computed) function call |
| 183 | `0xcc2feb` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0xcc2feb` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(register, 0x0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0xcc2feb` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0xcc2feb` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0xcc2feb` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0xcc2feb` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0xcc2feb` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0xcc2feb` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0xcc2feb` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0xcc2feb` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0xcc2feb` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0xcc2feb` | **PTRSUB** | `(unique, 0x1000024d, 4)` | `(const, 0x0, 4), (const, 0x14261f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4), (ram, 0x1390318...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (register, 0x0, 4), (ram, 0x139031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4), (ram, 0x1390320...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4), (ram, 0x14260c0...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4), (ram, 0x14260c4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4), (ram, 0x1557642...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4), (ram, 0x155773e...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4), (ram, 0x1557742...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0xcc2ff1` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4), (ram, 0x15577a2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0xcc2ffa` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557642, 4), (ram, 0x139031c, 4), (const, 0xfffff...` | Indirect (virtual/computed) function call |
| 207 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0xcc2ffa` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0xcc3003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0xcc3007` | **CBRANCH** | `` | `(ram, 0xcc3019, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0xcc300e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576d2, 4), (unique, 0x10000251, 4)` | Indirect (virtual/computed) function call |
| 221 | `0xcc300e` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0xcc300e` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0xcc300e` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0xcc300e` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0xcc300e` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0xcc300e` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0xcc300e` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0xcc300e` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0xcc300e` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0xcc300e` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0xcc300e` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0xcc300e` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(const, 0x0, 4), (const, 0x1426210, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0xcc3014` | **BRANCH** | `` | `(ram, 0xcc318b, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0xcc3022` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 235 | `0xcc3025` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000209, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0xcc3025` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(const, 0x0, 4), (const, 0x13818b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0xcc302b` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 238 | `0xcc302b` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0xcc302b` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0xcc302b` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0xcc302b` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0xcc302b` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xcc302b` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0xcc302b` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0xcc302b` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0xcc302b` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0xcc302b` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0xcc302b` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0xcc3033` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11393d0, 8)` | Direct function call |
| 250 | `0xcc3033` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0xcc3033` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0xcc3033` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0xcc3033` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0xcc3033` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0xcc3033` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0xcc3033` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0xcc3033` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0xcc3033` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0xcc3033` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0xcc3033` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0xcc303e` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 262 | `0xcc3041` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0xcc3041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000271, 4), (register, 0x...` | Store value to memory address |
| 264 | `0xcc3041` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0xcc3041` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0xcc3041` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0xcc3041` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0xcc3041` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0xcc3041` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0xcc3041` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0xcc3041` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0xcc3041` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0xcc3041` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0xcc3041` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0xcc3041` | **PTRSUB** | `(unique, 0x1000020d, 4)` | `(const, 0x0, 4), (const, 0x13818b8, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0xcc3041` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0xcc304d` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 278 | `0xcc3053` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0xcc3053` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000275, 4), (stack, 0x8, 4)` | Store value to memory address |
| 280 | `0xcc3053` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0xcc3053` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0xcc3053` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0xcc3053` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0xcc3053` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0xcc3053` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0xcc3053` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0xcc3053` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0xcc3053` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0xcc3053` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0xcc3053` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0xcc3053` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0x13818bc, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0xcc3053` | **CAST** | `(unique, 0x10000275, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0xcc305f` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 294 | `0xcc3065` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0xcc3065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000279, 4), (stack, 0xc, 4)` | Store value to memory address |
| 296 | `0xcc3065` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0xcc3065` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0xcc3065` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0xcc3065` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0xcc3065` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0xcc3065` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0xcc3065` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0xcc3065` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0xcc3065` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0xcc3065` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0xcc3065` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0xcc3065` | **PTRSUB** | `(unique, 0x10000219, 4)` | `(const, 0x0, 4), (const, 0x13818c0, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0xcc3065` | **CAST** | `(unique, 0x10000279, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0xcc3070` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0xcc3076` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0xcc3076` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027d, 4), (stack, 0x4, 4)` | Store value to memory address |
| 312 | `0xcc3076` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0xcc3076` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0xcc3076` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0xcc3076` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0xcc3076` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0xcc3076` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0xcc3076` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0xcc3076` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0xcc3076` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0xcc3076` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0xcc3076` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0xcc3076` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(const, 0x0, 4), (const, 0x13818c4, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0xcc3076` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0xcc3082` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 326 | `0xcc3082` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000201, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 327 | `0xcc3082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000281, 4)` | Load value from memory address |
| 328 | `0xcc3082` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 329 | `0xcc3082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000285, 4)` | Load value from memory address |
| 330 | `0xcc3082` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 331 | `0xcc3082` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0x13018c0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0xcc3082` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 333 | `0xcc3082` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0xcc308c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 335 | `0xcc308c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000205, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 336 | `0xcc308c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0xcc308c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000289, 4)` | Load value from memory address |
| 338 | `0xcc308c` | **INT_SUB** | `(unique, 0x49000, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 339 | `0xcc308c` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 340 | `0xcc308c` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0x13018c4, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0xcc308c` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0xcc3099` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 343 | `0xcc309c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0xcc309c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028d, 4), (register, 0x...` | Store value to memory address |
| 345 | `0xcc309c` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0xcc309c` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0xcc309c` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0xcc309c` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0xcc309c` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0xcc309c` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0xcc309c` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0xcc309c` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0xcc309c` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0xcc309c` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0xcc309c` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0xcc309c` | **PTRSUB** | `(unique, 0x10000221, 4)` | `(const, 0x0, 4), (const, 0x13818c8, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0xcc309c` | **CAST** | `(unique, 0x1000028d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0xcc30a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0xcc30a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000291, 4), (register, 0x...` | Store value to memory address |
| 360 | `0xcc30a2` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0xcc30a2` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0xcc30a2` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0xcc30a2` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0xcc30a2` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0xcc30a2` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0xcc30a2` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0xcc30a2` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0xcc30a2` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0xcc30a2` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0xcc30a2` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0xcc30a2` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0x13818cc, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0xcc30a2` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0xcc30ad` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0xcc30b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 375 | `0xcc30b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000295, 4)` | Load value from memory address |
| 376 | `0xcc30b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 377 | `0xcc30b6` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0x13818cc, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0xcc30b6` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0xcc30bd` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 380 | `0xcc30bd` | **CBRANCH** | `` | `(ram, 0xcc30e9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0xcc30bf` | **CBRANCH** | `` | `(ram, 0xcc30cd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0xcc30d2` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x1390320, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 383 | `0xcc30d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 384 | `0xcc30d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000299, 4), (const, 0xfff...` | Store value to memory address |
| 385 | `0xcc30d5` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0xcc30d5` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0xcc30d5` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0xcc30d5` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0xcc30d5` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0xcc30d5` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0xcc30d5` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0xcc30d5` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0xcc30d5` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0xcc30d5` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0xcc30d5` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0xcc30d5` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0x13818c8, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0xcc30d5` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0xcc30df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 399 | `0xcc30df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4), (const, 0xfff...` | Store value to memory address |
| 400 | `0xcc30df` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0xcc30df` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0xcc30df` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0xcc30df` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0xcc30df` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0xcc30df` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0xcc30df` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0xcc30df` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0xcc30df` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0xcc30df` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0xcc30df` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0xcc30df` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0x13818cc, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0xcc30df` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4), (ram, 0x1390318...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4), (ram, 0x139031c...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4), (ram, 0x1390320...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4), (ram, 0x14260c0...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4), (ram, 0x14260c4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4), (ram, 0x1557642...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4), (ram, 0x155773e...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4), (ram, 0x1557742...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0xcc30e9` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4), (ram, 0x15577a2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0xcc30ef` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x1390320, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 425 | `0xcc30f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x9c4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 426 | `0xcc3102` | **CBRANCH** | `` | `(ram, 0xcc3167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0xcc3106` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0xcc311f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557786, 4), (ram, 0x14260c4, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 429 | `0xcc311f` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0xcc311f` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0xcc311f` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(register, 0x4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0xcc311f` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0xcc311f` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0xcc311f` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0xcc311f` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0xcc311f` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0xcc311f` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0xcc311f` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0xcc311f` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0xcc311f` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0x13818b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0xcc3128` | **COPY** | `(ram, 0x1390320, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0xcc3132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0xcc3136` | **CBRANCH** | `` | `(ram, 0xcc3165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0xcc3138` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139730, 8)` | Direct function call |
| 445 | `0xcc3138` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0xcc3138` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0xcc3138` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0xcc3138` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0xcc3138` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0xcc3138` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0xcc3138` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0xcc3138` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0xcc3138` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0xcc3138` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0xcc3138` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0xcc3148` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x10000235, 4), (unique, 0x...` | Direct function call |
| 457 | `0xcc3148` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0xcc3148` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0xcc3148` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0xcc3148` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0xcc3148` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0xcc3148` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0xcc3148` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0xcc3148` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0xcc3148` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0xcc3148` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0xcc3148` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0xcc3148` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0xcc3148` | **PTRSUB** | `(unique, 0x10000255, 4)` | `(const, 0x0, 4), (const, 0x1426238, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0xcc3155` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x10000239, 4)` | Indirect (virtual/computed) function call |
| 471 | `0xcc3155` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0xcc3155` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0xcc3155` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0xcc3155` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0xcc3155` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0xcc3155` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0xcc3155` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0xcc3155` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0xcc3155` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0xcc3155` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0xcc3155` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0xcc3155` | **PTRSUB** | `(unique, 0x10000239, 4)` | `(const, 0x0, 4), (const, 0x1422e20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0xcc315b` | **COPY** | `(ram, 0x1390318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0xcc3167` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9c3, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 485 | `0xcc3171` | **CBRANCH** | `` | `(ram, 0xcc317e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0xcc3178` | **CALLIND** | `` | `(ram, 0x15576d2, 4), (unique, 0x10000259, 4)` | Indirect (virtual/computed) function call |
| 487 | `0xcc3178` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0xcc3178` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0xcc3178` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(register, 0x4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0xcc3178` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0xcc3178` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0xcc3178` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0xcc3178` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0xcc3178` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0xcc3178` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0xcc3178` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0xcc3178` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0xcc3178` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(const, 0x0, 4), (const, 0x142625c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 499 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4), (ram, 0x1390318...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4), (ram, 0x139031c...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(register, 0x4, 4), (ram, 0x1390320, 4), (ram, 0x1390320,...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4), (ram, 0x14260c0...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4), (ram, 0x14260c4...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4), (ram, 0x1557642...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4), (ram, 0x155773e...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4), (ram, 0x1557742...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0xcc317e` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4), (ram, 0x15577a2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0xcc3185` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155773e, 4), (ram, 0x139031c, 4)` | Indirect (virtual/computed) function call |
| 511 | `0xcc3185` | **INDIRECT** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0xcc3185` | **INDIRECT** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0xcc3185` | **INDIRECT** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0xcc3185` | **INDIRECT** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0xcc3185` | **INDIRECT** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0xcc3185` | **INDIRECT** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0xcc3185` | **INDIRECT** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0xcc3185` | **INDIRECT** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0xcc3185` | **INDIRECT** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0xcc3185` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0xcc3185` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0xcc318b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4), (ram, 0x1390318, 4), (ram, 0x1390318...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4), (ram, 0x139031c, 4), (ram, 0x139031c...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4), (ram, 0x1390320, 4), (ram, 0x1390320...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4), (ram, 0x14260c0, 4), (ram, 0x14260c0...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4), (ram, 0x14260c4, 4), (ram, 0x14260c4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4), (ram, 0x1557642, 4), (ram, 0x1557642...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4), (ram, 0x15576d2, 4), (ram, 0x15576d2...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4), (ram, 0x155773e, 4), (ram, 0x155773e...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4), (ram, 0x1557742, 4), (ram, 0x1557742...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0xcc318b` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4), (ram, 0x15577a2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0xcc318e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 535 | `0xcc318e` | **COPY** | `(ram, 0x1390318, 4)` | `(ram, 0x1390318, 4)` | Direct copy/assignment of a value |
| 536 | `0xcc318e` | **COPY** | `(ram, 0x139031c, 4)` | `(ram, 0x139031c, 4)` | Direct copy/assignment of a value |
| 537 | `0xcc318e` | **COPY** | `(ram, 0x1390320, 4)` | `(ram, 0x1390320, 4)` | Direct copy/assignment of a value |
| 538 | `0xcc318e` | **COPY** | `(ram, 0x14260c0, 4)` | `(ram, 0x14260c0, 4)` | Direct copy/assignment of a value |
| 539 | `0xcc318e` | **COPY** | `(ram, 0x14260c4, 4)` | `(ram, 0x14260c4, 4)` | Direct copy/assignment of a value |
| 540 | `0xcc318e` | **COPY** | `(ram, 0x1557642, 4)` | `(ram, 0x1557642, 4)` | Direct copy/assignment of a value |
| 541 | `0xcc318e` | **COPY** | `(ram, 0x15576d2, 4)` | `(ram, 0x15576d2, 4)` | Direct copy/assignment of a value |
| 542 | `0xcc318e` | **COPY** | `(ram, 0x155773e, 4)` | `(ram, 0x155773e, 4)` | Direct copy/assignment of a value |
| 543 | `0xcc318e` | **COPY** | `(ram, 0x1557742, 4)` | `(ram, 0x1557742, 4)` | Direct copy/assignment of a value |
| 544 | `0xcc318e` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |
| 545 | `0xcc318e` | **COPY** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |