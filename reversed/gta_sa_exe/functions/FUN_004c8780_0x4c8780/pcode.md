# P-code Listing: `FUN_004c8780`

> **Function:** `FUN_004c8780` | **Entry:** `0x4c8780` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8786` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000042, 4)` | Direct function call |
| 1 | `0x4c8786` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4c8786` | **COPY** | `(unique, 0x10000042, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4c878d` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 4 | `0x4c878d` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4c8793` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 6 | `0x4c8793` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4c87a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e3ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4c87a3` | **CBRANCH** | `` | `(ram, 0x4c87c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4c87ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000003e, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x4c87ac` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c87ac` | **COPY** | `(unique, 0x1000003e, 4)` | `(const, 0x85c640, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4c87b6` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x4c87b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40, 1)` | Store value to memory address |
| 14 | `0x4c87b6` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4c87b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4c87c2` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x50, 4)` | Integer addition |
| 17 | `0x4c87c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 18 | `0x4c87c2` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c87c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c87c6` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 21 | `0x4c87c6` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4c87c6` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4c87c6` | **COPY** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c87c6` | **MULTIEQUAL** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (ram, 0xb4e3ec, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |