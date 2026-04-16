# P-code Listing: `FUN_00737c00`

> **Function:** `FUN_00737c00` | **Entry:** `0x737c00` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737c04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x737c07` | **CBRANCH** | `` | `(ram, 0x737c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x737c09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x737c0c` | **CBRANCH** | `` | `(ram, 0x737c45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x737c0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x737c11` | **CBRANCH** | `` | `(ram, 0x737c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x737c23` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x737c25` | **BRANCH** | `` | `(ram, 0x737c57, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x737c27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x737c2a` | **CBRANCH** | `` | `(ram, 0x737c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x737c2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x737c2f` | **CBRANCH** | `` | `(ram, 0x737c7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x737c41` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x737c43` | **BRANCH** | `` | `(ram, 0x737c57, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x737c55` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x737c57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x737c72` | **CALL** | `` | `(ram, 0x736a50, 8), (const, 0x0, 4), (stack, 0x4, 4), (st...` | Direct function call |
| | | | | | |
| 17 | `0x737c7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x737c7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |