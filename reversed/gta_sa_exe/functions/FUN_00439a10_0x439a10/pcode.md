# P-code Listing: `FUN_00439a10`

> **Function:** `FUN_00439a10` | **Entry:** `0x439a10` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00439236` | `0x439230` | — | [method.md](../thunk_FUN_00439236_0x439230/method.md) | No |
| `FUN_00439720` | `0x439720` | — | [method.md](../FUN_00439720_0x439720/method.md) | No |
| `FUN_00439f60` | `0x439f60` | — | [method.md](../FUN_00439f60_0x439f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439a15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969159, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x439a1c` | **CBRANCH** | `` | `(ram, 0x439a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x439a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x439a21` | **CBRANCH** | `` | `(ram, 0x439a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x439a23` | **CALL** | `` | `(ram, 0x439230, 8)` | Direct function call |
| 5 | `0x439a23` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x439a23` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x439a23` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x439a23` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x439a23` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x439a28` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x439a28` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x439a28` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x439a28` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x439a28` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x439a2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x439a2f` | **CBRANCH** | `` | `(ram, 0x439a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x439a31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x439a34` | **CBRANCH** | `` | `(ram, 0x439a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x439a36` | **COPY** | `(ram, 0x96915e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x439a3d` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x439a42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96915f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x439a44` | **CBRANCH** | `` | `(ram, 0x439a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x439a46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x439a49` | **CBRANCH** | `` | `(ram, 0x439a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x439a4b` | **COPY** | `(ram, 0x96915f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x439a52` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x439a57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969176, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x439a59` | **CBRANCH** | `` | `(ram, 0x439a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x439a5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x46, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x439a5e` | **CBRANCH** | `` | `(ram, 0x439a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x439a60` | **CALL** | `` | `(ram, 0x439720, 8)` | Direct function call |
| 32 | `0x439a60` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x439a60` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x439a60` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x439a60` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x439a60` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x439a65` | **MULTIEQUAL** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (ram, 0x969159, 1), (ram, 0x969159, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x439a65` | **MULTIEQUAL** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (ram, 0x96915e, 1), (ram, 0x96915e, 1)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x439a65` | **MULTIEQUAL** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (ram, 0x96915f, 1), (ram, 0x96915f, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x439a65` | **MULTIEQUAL** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (ram, 0x969176, 1), (ram, 0x969176, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x439a65` | **MULTIEQUAL** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (ram, 0x96917b, 1), (ram, 0x96917b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x439a6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x439a6c` | **CBRANCH** | `` | `(ram, 0x439a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x439a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x439a71` | **CBRANCH** | `` | `(ram, 0x439a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x439a74` | **CALL** | `` | `(ram, 0x439f60, 8)` | Direct function call |
| 47 | `0x439a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x439a74` | **INDIRECT** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x439a74` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 50 | `0x439a74` | **INDIRECT** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x439a74` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 52 | `0x439a74` | **INDIRECT** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x439a74` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 54 | `0x439a74` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x439a74` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 56 | `0x439a74` | **INDIRECT** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x439a74` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x439a7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x439a7a` | **COPY** | `(ram, 0x969159, 1)` | `(ram, 0x969159, 1)` | Direct copy/assignment of a value |
| 60 | `0x439a7a` | **COPY** | `(ram, 0x96915e, 1)` | `(ram, 0x96915e, 1)` | Direct copy/assignment of a value |
| 61 | `0x439a7a` | **COPY** | `(ram, 0x96915f, 1)` | `(ram, 0x96915f, 1)` | Direct copy/assignment of a value |
| 62 | `0x439a7a` | **COPY** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1)` | Direct copy/assignment of a value |
| 63 | `0x439a7a` | **COPY** | `(ram, 0x96917b, 1)` | `(ram, 0x96917b, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |