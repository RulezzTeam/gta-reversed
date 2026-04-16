# P-code Listing: `FUN_005df400`

> **Function:** `FUN_005df400` | **Entry:** `0x5df400` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007348c0` | `0x7348c0` | — | [method.md](../FUN_007348c0_0x7348c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006d2960` | `0x6d2960` | — | [method.md](../FUN_006d2960_0x6d2960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5df40b` | **CBRANCH** | `` | `(ram, 0x5df416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5df40d` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x508, 4)` | Integer addition |
| 3 | `0x5df40d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5df40d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5df414` | **BRANCH** | `` | `(ram, 0x5df41d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x5df416` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x504, 4)` | Integer addition |
| 7 | `0x5df416` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5df416` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5df41d` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x4f8, 4)` | Integer addition |
| 10 | `0x5df41d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5df41d` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5df41d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5df423` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5df425` | **CBRANCH** | `` | `(ram, 0x5df4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5df42b` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x504, 4)` | Integer addition |
| 16 | `0x5df42b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5df42b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 18 | `0x5df42b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5df433` | **CBRANCH** | `` | `(ram, 0x5df443, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5df435` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x508, 4)` | Integer addition |
| 21 | `0x5df435` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5df435` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 23 | `0x5df435` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5df43d` | **CBRANCH** | `` | `(ram, 0x5df4d1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5df445` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7348c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x5df445` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5df445` | **INDIRECT** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5df44f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5df451` | **CBRANCH** | `` | `(ram, 0x5df4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5df486` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x5df486` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5df486` | **INDIRECT** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5df48e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 34 | `0x5df48e` | **CBRANCH** | `` | `(ram, 0x5df492, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5df490` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5df492` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5df494` | **CALL** | `` | `(ram, 0x6d2960, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 38 | `0x5df494` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5df494` | **INDIRECT** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5df49c` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 41 | `0x5df49c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 42 | `0x5df49c` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5df49c` | **INDIRECT** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5df49c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5df4a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x5df4a0` | **MULTIEQUAL** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (ram, 0x8d1370, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5df4a0` | **MULTIEQUAL** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (ram, 0x8d21dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x5df4a3` | **CBRANCH** | `` | `(ram, 0x5df4be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5df4a5` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0x504, 4)` | Integer addition |
| 50 | `0x5df4a5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x5df4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 52 | `0x5df4a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5df4ad` | **CBRANCH** | `` | `(ram, 0x5df4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5df4af` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x504, 4)` | Integer addition |
| 55 | `0x5df4af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 56 | `0x5df4af` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5df4af` | **INDIRECT** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5df4af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5df4bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x5df4bb` | **COPY** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2)` | Direct copy/assignment of a value |
| 61 | `0x5df4bb` | **COPY** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5df4be` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x508, 4)` | Integer addition |
| 63 | `0x5df4be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x5df4be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 65 | `0x5df4be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5df4c6` | **CBRANCH** | `` | `(ram, 0x5df4d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5df4c8` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x508, 4)` | Integer addition |
| 68 | `0x5df4c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 69 | `0x5df4c8` | **INDIRECT** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5df4c8` | **INDIRECT** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5df4c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5df4d1` | **MULTIEQUAL** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2), (ram, 0x8d1370, 2), (ram, 0x8d1370, 2...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5df4d1` | **MULTIEQUAL** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4), (ram, 0x8d21dc, 4), (ram, 0x8d21dc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5df4d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x5df4d4` | **COPY** | `(ram, 0x8d1370, 2)` | `(ram, 0x8d1370, 2)` | Direct copy/assignment of a value |
| 76 | `0x5df4d4` | **COPY** | `(ram, 0x8d21dc, 4)` | `(ram, 0x8d21dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |