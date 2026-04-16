# P-code Listing: `FUN_00cc40b0`

> **Function:** `FUN_00cc40b0` | **Entry:** `0xcc40b0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc4110` | `0xcc4110` | — | [method.md](../FUN_00cc4110_0xcc4110/method.md) | No |
| `FUN_00cc4170` | `0xcc4170` | — | [method.md](../FUN_00cc4170_0xcc4170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc40b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc40ba` | **CBRANCH** | `` | `(ram, 0xcc40c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc40bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc40be` | **BRANCH** | `` | `(ram, 0xcc410b, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0xcc40c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0xcc40c5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 6 | `0xcc40c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0xcc40cb` | **CBRANCH** | `` | `(ram, 0xcc40ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcc40d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0xcc40d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 10 | `0xcc40d5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 11 | `0xcc40e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc4110, 8), (unique, 0x7400, 4)` | Direct function call |
| | | | | | |
| 12 | `0xcc40eb` | **BRANCH** | `` | `(ram, 0xcc40fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0xcc40f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0xcc40f2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0xcc40fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0xcc4103` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc4170, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 17 | `0xcc410b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0xcc410e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |