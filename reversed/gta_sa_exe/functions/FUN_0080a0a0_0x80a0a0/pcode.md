# P-code Listing: `FUN_0080a0a0`

> **Function:** `FUN_0080a0a0` | **Entry:** `0x80a0a0` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008057b0` | `0x8057b0` | — | [method.md](../FUN_008057b0_0x8057b0/method.md) | No |
| `FUN_00806990` | `0x806990` | — | [method.md](../FUN_00806990_0x806990/method.md) | No |
| `FUN_0080e990` | `0x80e990` | — | [method.md](../FUN_0080e990_0x80e990/method.md) | No |
| `FUN_00806be0` | `0x806be0` | — | [method.md](../FUN_00806be0_0x806be0/method.md) | No |
| `FUN_00805f40` | `0x805f40` | — | [method.md](../FUN_00805f40_0x805f40/method.md) | No |
| `FUN_007efac0` | `0x7efac0` | — | [method.md](../FUN_007efac0_0x7efac0/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a0a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x80a0a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x80a0ab` | **CBRANCH** | `` | `(ram, 0x80a102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x80a0ae` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 4 | `0x80a0ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 5 | `0x80a0ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80a0b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x80a0bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x80a0c1` | **CBRANCH** | `` | `(ram, 0x80a0f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x80a0c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80e990, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x80a0ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 11 | `0x80a0d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x80a0de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x80a0e0` | **CBRANCH** | `` | `(ram, 0x80a0f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x80a0e0` | **COPY** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x80a0e7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x80a0e9` | **CALL** | `` | `(ram, 0x7efac0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x80a0f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x80a0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x80a0f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x80a0fa` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 21 | `0x80a103` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x80a106` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |