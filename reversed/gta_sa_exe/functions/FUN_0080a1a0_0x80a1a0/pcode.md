# P-code Listing: `FUN_0080a1a0`

> **Function:** `FUN_0080a1a0` | **Entry:** `0x80a1a0` | **Total ops:** 35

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
| `FUN_0080e9a0` | `0x80e9a0` | — | [method.md](../FUN_0080e9a0_0x80e9a0/method.md) | No |
| `FUN_00806be0` | `0x806be0` | — | [method.md](../FUN_00806be0_0x806be0/method.md) | No |
| `FUN_00805f40` | `0x805f40` | — | [method.md](../FUN_00805f40_0x805f40/method.md) | No |
| `FUN_007efb10` | `0x7efb10` | — | [method.md](../FUN_007efb10_0x7efb10/method.md) | No |
| `FUN_0080e020` | `0x80e020` | — | [method.md](../FUN_0080e020_0x80e020/method.md) | No |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a1a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8057b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x80a1a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x80a1ab` | **CBRANCH** | `` | `(ram, 0x80a233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x80a1b2` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 4 | `0x80a1b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 5 | `0x80a1b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80a1b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806990, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x80a1c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x80a1c5` | **CBRANCH** | `` | `(ram, 0x80a22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x80a1c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80e9a0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 10 | `0x80a1d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x806be0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 11 | `0x80a1d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805f40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x80a1e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x80a1e4` | **CBRANCH** | `` | `(ram, 0x80a22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x80a1e4` | **COPY** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x80a1ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x80a1ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x80a1ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x80a1f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 19 | `0x80a1f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x80a1f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x80a1f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x80a1f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 23 | `0x80a1f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x80a1fb` | **CALL** | `` | `(ram, 0x7efb10, 8), (register, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 25 | `0x80a203` | **CALL** | `` | `(ram, 0x7efb10, 8), (register, 0x0, 4), (const, 0x5, 4)` | Direct function call |
| | | | | | |
| 26 | `0x80a20b` | **CALL** | `` | `(ram, 0x7efb10, 8), (register, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 27 | `0x80a213` | **CALL** | `` | `(ram, 0x7efb10, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 28 | `0x80a21b` | **CALL** | `` | `(ram, 0x7efb10, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 29 | `0x80a225` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80e020, 8)` | Direct function call |
| 30 | `0x80a225` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x80a22a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x80a22b` | **CALL** | `` | `(ram, 0x805820, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 33 | `0x80a234` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x80a237` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |