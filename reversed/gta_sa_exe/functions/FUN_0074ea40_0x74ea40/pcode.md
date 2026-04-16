# P-code Listing: `FUN_0074ea40`

> **Function:** `FUN_0074ea40` | **Entry:** `0x74ea40` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00755b90` | `0x755b90` | — | [method.md](../FUN_00755b90_0x755b90/method.md) | No |
| `FUN_007587d0` | `0x7587d0` | — | [method.md](../FUN_007587d0_0x7587d0/method.md) | No |
| `FUN_007fae30` | `0x7fae30` | — | [method.md](../FUN_007fae30_0x7fae30/method.md) | No |
| `FUN_007fae20` | `0x7fae20` | — | [method.md](../FUN_007fae20_0x7fae20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ea41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x755b90, 8)` | Direct function call |
| 1 | `0x74ea41` | **INDIRECT** | `(ram, 0xc9251c, 4)` | `(ram, 0xc9251c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x74ea46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x74ea48` | **CBRANCH** | `` | `(ram, 0x74ea5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x74ea4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7587d0, 8)` | Direct function call |
| 5 | `0x74ea4a` | **INDIRECT** | `(ram, 0xc9251c, 4)` | `(ram, 0xc9251c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x74ea4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x74ea51` | **CBRANCH** | `` | `(ram, 0x74ea5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x74ea53` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x74ea58` | **BRANCH** | `` | `(ram, 0x74ea5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x74ea5a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x74ea5a` | **MULTIEQUAL** | `(ram, 0xc9251c, 4)` | `(ram, 0xc9251c, 4), (ram, 0xc9251c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x74ea5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fae30, 8)` | Direct function call |
| 13 | `0x74ea5c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x74ea5c` | **INDIRECT** | `(ram, 0xc9251c, 4)` | `(ram, 0xc9251c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74ea5c` | **MULTIEQUAL** | `(ram, 0xc9251c, 4)` | `(ram, 0xc9251c, 4), (ram, 0xc9251c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x74ea6b` | **CALL** | `` | `(ram, 0x7fae20, 8), (unique, 0x1000002e, 4)` | Direct function call |
| 17 | `0x74ea6b` | **INDIRECT** | `(ram, 0xc9251c, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x74ea6b` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x74ea80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x74ea73` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x74ea76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x74ea76` | **COPY** | `(ram, 0xc9251c, 4)` | `(ram, 0xc9251c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |