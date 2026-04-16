# P-code Listing: `FUN_005ebb00`

> **Function:** `FUN_005ebb00` | **Entry:** `0x5ebb00` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005eb6f0` | `0x5eb6f0` | — | [method.md](../FUN_005eb6f0_0x5eb6f0/method.md) | No |
| `FUN_005eaf10` | `0x5eaf10` | — | [method.md](../FUN_005eaf10_0x5eaf10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebb04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5ebb06` | **CBRANCH** | `` | `(ram, 0x5ebb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5ebb08` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x5ebb08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5ebb08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5ebb08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5ebb0c` | **CBRANCH** | `` | `(ram, 0x5ebb13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5ebb0e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5ebb10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x5ebb13` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 10 | `0x5ebb13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5ebb13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ebb1c` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 13 | `0x5ebb23` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5ebb26` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5ebb29` | **BRANCH** | `` | `(ram, 0x5ebb58, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x5ebb2b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5ebb2e` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5ebb30` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5ebb33` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5ebb35` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5ebb38` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5ebb3a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5ebb3d` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x5ebb3f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 25 | `0x5ebb42` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5ebb44` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| | | | | | |
| 27 | `0x5ebb47` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x5ebb49` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5ebb4f` | **BRANCH** | `` | `(ram, 0x5ebb57, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5ebb51` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| | | | | | |
| 31 | `0x5ebb58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x4, 4), (unique, 0x6800, 4), (unique, 0x6800,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5ebb5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb6f0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 33 | `0x5ebb63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5ebb65` | **CBRANCH** | `` | `(ram, 0x5ebb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5ebb67` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5ebb69` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x5ebb6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eaf10, 8)` | Direct function call |
| | | | | | |
| 38 | `0x5ebb73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |