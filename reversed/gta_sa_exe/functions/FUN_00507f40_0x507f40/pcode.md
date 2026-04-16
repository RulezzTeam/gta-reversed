# P-code Listing: `FUN_00507f40`

> **Function:** `FUN_00507f40` | **Entry:** `0x507f40` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e8350` | `0x4e8350` | — | [method.md](../FUN_004e8350_0x4e8350/method.md) | No |
| `thunk_FUN_00405ff5` | `0x4e83f0` | — | [method.md](../thunk_FUN_00405ff5_0x4e83f0/method.md) | No |
| `thunk_FUN_00405b0e` | `0x4f4ed0` | — | [method.md](../thunk_FUN_00405b0e_0x4f4ed0/method.md) | No |
| `FUN_004e9820` | `0x4e9820` | — | [method.md](../FUN_004e9820_0x4e9820/method.md) | No |
| `FUN_004dd4a0` | `0x4dd4a0` | — | [method.md](../FUN_004dd4a0_0x4dd4a0/method.md) | No |
| `FUN_004d8f60` | `0x4d8f60` | — | [method.md](../FUN_004d8f60_0x4d8f60/method.md) | No |
| `FUN_004eb9a0` | `0x4eb9a0` | — | [method.md](../FUN_004eb9a0_0x4eb9a0/method.md) | No |
| `FUN_004d9870` | `0x4d9870` | — | [method.md](../FUN_004d9870_0x4d9870/method.md) | No |
| `FUN_004d6cf0` | `0x4d6cf0` | — | [method.md](../FUN_004d6cf0_0x4d6cf0/method.md) | No |
| `FUN_00507220` | `0x507220` | — | [method.md](../FUN_00507220_0x507220/method.md) | No |
| `FUN_004dbeb0` | `0x4dbeb0` | — | [method.md](../FUN_004dbeb0_0x4dbeb0/method.md) | No |
| `FUN_004dbe80` | `0x4dbe80` | — | [method.md](../FUN_004dbe80_0x4dbe80/method.md) | No |
| `FUN_004dbfb0` | `0x4dbfb0` | — | [method.md](../FUN_004dbfb0_0x4dbfb0/method.md) | No |
| `FUN_004dc130` | `0x4dc130` | — | [method.md](../FUN_004dc130_0x4dc130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507f48` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 1 | `0x507f4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x507f4f` | **CBRANCH** | `` | `(ram, 0x507fc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x507f56` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e83f0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x507f5d` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 5 | `0x507f5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 6 | `0x507f5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x507f60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 8 | `0x507f6b` | **CALL** | `` | `(ram, 0x4e9820, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x507f7f` | **CALL** | `` | `(ram, 0x4dd4a0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 10 | `0x507f89` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 11 | `0x507f8e` | **INT_NOTEQUAL** | `(unique, 0x100000ec, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x507f90` | **CBRANCH** | `` | `(ram, 0x508031, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 13 | `0x507f90` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x507f9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 15 | `0x507fa6` | **CALL** | `` | `(ram, 0x4eb9a0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x507fb0` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 17 | `0x507fba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e8350, 8)` | Direct function call |
| | | | | | |
| 18 | `0x507fca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d6cf0, 8)` | Direct function call |
| | | | | | |
| 19 | `0x507fcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x507fd1` | **CBRANCH** | `` | `(ram, 0x507fde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x507fd7` | **CALL** | `` | `(ram, 0x507220, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 22 | `0x507fdc` | **BRANCH** | `` | `(ram, 0x508031, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x507fe3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 24 | `0x507fe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x507fea` | **CBRANCH** | `` | `(ram, 0x507ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x507ff1` | **CALL** | `` | `(ram, 0x4dbe80, 8)` | Direct function call |
| | | | | | |
| 27 | `0x507ffb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 28 | `0x508000` | **INT_NOTEQUAL** | `(unique, 0x100000e3, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x508002` | **CBRANCH** | `` | `(ram, 0x508031, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 30 | `0x508002` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x508009` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d8f60, 8)` | Direct function call |
| | | | | | |
| 32 | `0x508014` | **CALL** | `` | `(ram, 0x4dbfb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 33 | `0x50801e` | **CALL** | `` | `(ram, 0x4d9870, 8)` | Direct function call |
| | | | | | |
| 34 | `0x508028` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dbeb0, 8)` | Direct function call |
| | | | | | |
| 35 | `0x50803d` | **CALL** | `` | `(ram, 0x4dc130, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 36 | `0x508043` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |