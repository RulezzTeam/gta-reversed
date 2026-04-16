# P-code Listing: `FUN_0059e6a0`

> **Function:** `FUN_0059e6a0` | **Entry:** `0x59e6a0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059e480` | `0x59e480` | — | [method.md](../FUN_0059e480_0x59e480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e6ae` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x59e6ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59e6ae` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x59e6ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x59e6ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x59e6bb` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x59e6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x59e6bb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x59e6bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x59e6bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x59e6c8` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x59e6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x59e6c8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x59e6c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x59e6c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x59e6d4` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x59e6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x59e6d4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x59e6d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x59e6d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x59e6de` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x59e6e3` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x59e6e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x59e6e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x59e6e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x59e6e3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x59e6e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59e6e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x59e6e8` | **CBRANCH** | `` | `(ram, 0x59e6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x59e6ed` | **CALL** | `` | `(ram, 0x59e480, 8), (stack, 0x4, 4)` | Direct function call |
| 30 | `0x59e6ed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x59e6f2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 32 | `0x59e6f2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x59e6f5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x59e6f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x59e6f6` | **CBRANCH** | `` | `(ram, 0x59e6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x59e6fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x59e6fb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |