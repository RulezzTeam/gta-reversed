# P-code Listing: `FUN_01089b70`

> **Function:** `FUN_01089b70` | **Entry:** `0x1089b70` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01089ad0` | `0x1089ad0` | — | [method.md](../FUN_01089ad0_0x1089ad0/method.md) | No |
| `FUN_01089bd0` | `0x1089bd0` | — | [method.md](../FUN_01089bd0_0x1089bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089b74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1089b78` | **CBRANCH** | `` | `(ram, 0x1089b80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1089b7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1089b7e` | **CBRANCH** | `` | `(ram, 0x1089b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1089b80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1089b85` | **BRANCH** | `` | `(ram, 0x1089bbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x1089b8b` | **CALL** | `` | `(ram, 0x1089ad0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1089b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1089ba4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 9 | `0x1089bac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x1089bb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 11 | `0x1089bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1089bb4` | **CBRANCH** | `` | `(ram, 0x1089bbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1089bb6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1089bbb` | **BRANCH** | `` | `(ram, 0x1089bbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x1089bbd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1089bbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1089bc2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |