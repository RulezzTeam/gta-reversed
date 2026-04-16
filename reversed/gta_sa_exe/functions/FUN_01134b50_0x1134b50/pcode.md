# P-code Listing: `FUN_01134b50`

> **Function:** `FUN_01134b50` | **Entry:** `0x1134b50` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134ad0` | `0x1134ad0` | — | [method.md](../FUN_01134ad0_0x1134ad0/method.md) | No |
| `FUN_01134a70` | `0x1134a70` | — | [method.md](../FUN_01134a70_0x1134a70/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134b53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141a7f8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1134b5a` | **CBRANCH** | `` | `(ram, 0x1134b6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1134b61` | **CALL** | `` | `(ram, 0x1134ad0, 8), (const, 0x80, 4)` | Direct function call |
| 3 | `0x1134b61` | **INDIRECT** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1134b61` | **INDIRECT** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1134b69` | **BRANCH** | `` | `(ram, 0x1134b79, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x1134b71` | **CALL** | `` | `(ram, 0x1134ad0, 8), (ram, 0x141a7f8, 4)` | Direct function call |
| 7 | `0x1134b71` | **INDIRECT** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1134b71` | **INDIRECT** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1134b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x149d084, 4), (const, 0x7fffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x1134b79` | **MULTIEQUAL** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (ram, 0x141a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1134b79` | **MULTIEQUAL** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4), (ram, 0x149d084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1134b83` | **CBRANCH** | `` | `(ram, 0x1134b91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1134b87` | **CALL** | `` | `(ram, 0x1134a70, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x1134b87` | **INDIRECT** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1134b87` | **INDIRECT** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1134b8f` | **BRANCH** | `` | `(ram, 0x1134ba0, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x1134b98` | **CALL** | `` | `(ram, 0x1134a70, 8), (ram, 0x149d084, 4)` | Direct function call |
| 18 | `0x1134b98` | **INDIRECT** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1134b98` | **INDIRECT** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1134ba0` | **MULTIEQUAL** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4), (ram, 0x141a7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x1134ba0` | **MULTIEQUAL** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4), (ram, 0x149d084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x1134ba1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x1134ba1` | **COPY** | `(ram, 0x141a7f8, 4)` | `(ram, 0x141a7f8, 4)` | Direct copy/assignment of a value |
| 24 | `0x1134ba1` | **COPY** | `(ram, 0x149d084, 4)` | `(ram, 0x149d084, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |