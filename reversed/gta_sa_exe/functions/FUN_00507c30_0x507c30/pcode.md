# P-code Listing: `FUN_00507c30`

> **Function:** `FUN_00507c30` | **Entry:** `0x507c30` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f0000` | `0x4f0000` | — | [method.md](../FUN_004f0000_0x4f0000/method.md) | No |
| `FUN_004da320` | `0x4da320` | — | [method.md](../FUN_004da320_0x4da320/method.md) | No |
| `FUN_004dd4a0` | `0x4dd4a0` | — | [method.md](../FUN_004dd4a0_0x4dd4a0/method.md) | No |
| `FUN_004dd440` | `0x4dd440` | — | [method.md](../FUN_004dd440_0x4dd440/method.md) | No |
| `FUN_004ec150` | `0x4ec150` | — | [method.md](../FUN_004ec150_0x4ec150/method.md) | No |
| `thunk_FUN_005052b8` | `0x5052b0` | — | [method.md](../thunk_FUN_005052b8_0x5052b0/method.md) | No |
| `FUN_004e37b0` | `0x4e37b0` | — | [method.md](../FUN_004e37b0_0x4e37b0/method.md) | No |
| `FUN_004ef4d0` | `0x4ef4d0` | — | [method.md](../FUN_004ef4d0_0x4ef4d0/method.md) | No |
| `FUN_004ef510` | `0x4ef510` | — | [method.md](../FUN_004ef510_0x4ef510/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507c39` | **CALL** | `` | `(ram, 0x4f0000, 8)` | Direct function call |
| | | | | | |
| 1 | `0x507c44` | **CALL** | `` | `(ram, 0x4da320, 8)` | Direct function call |
| | | | | | |
| 2 | `0x507c5a` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x24, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 3 | `0x507c6a` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 4 | `0x507c71` | **CALL** | `` | `(ram, 0x4dd440, 8)` | Direct function call |
| | | | | | |
| 5 | `0x507c7c` | **CALL** | `` | `(ram, 0x4ec150, 8)` | Direct function call |
| | | | | | |
| 6 | `0x507c81` | **CALL** | `` | `(ram, 0x5052b0, 8)` | Direct function call |
| | | | | | |
| 7 | `0x507c86` | **CALL** | `` | `(ram, 0x4e37b0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x507c90` | **CALL** | `` | `(ram, 0x4ef4d0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x507c9a` | **CALL** | `` | `(ram, 0x4f0000, 8)` | Direct function call |
| | | | | | |
| 10 | `0x507ca6` | **CALL** | `` | `(ram, 0x4ef510, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 11 | `0x507cad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |