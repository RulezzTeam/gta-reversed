# P-code Listing: `FUN_005b82c0`

> **Function:** `FUN_005b82c0` | **Entry:** `0x5b82c0` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015700d0` | `0x406360` | — | [method.md](../thunk_FUN_015700d0_0x406360/method.md) | No |
| `FUN_005b6170` | `0x5b6170` | — | [method.md](../FUN_005b6170_0x5b6170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b82c3` | **COPY** | `(ram, 0x8e4c90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b82c8` | **COPY** | `(ram, 0x8e4c94, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b82cd` | **COPY** | `(ram, 0x8e4c98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b82d3` | **COPY** | `(ram, 0x8e4c9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b82db` | **COPY** | `(ram, 0x8e4c8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b82e1` | **COPY** | `(ram, 0x8e4ca0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b82e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406360, 8)` | Direct function call |
| 7 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e48d8, 1)` | `(ram, 0x8e48d8, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c64, 4)` | `(ram, 0x8e4c64, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c68, 4)` | `(ram, 0x8e4c68, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c8c, 4)` | `(ram, 0x8e4c8c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c90, 4)` | `(ram, 0x8e4c90, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c94, 4)` | `(ram, 0x8e4c94, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c98, 4)` | `(ram, 0x8e4c98, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4c9c, 4)` | `(ram, 0x8e4c9c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b82e6` | **INDIRECT** | `(ram, 0x8e4ca0, 4)` | `(ram, 0x8e4ca0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5b82f5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5b82f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e48d8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5b82f9` | **CBRANCH** | `` | `(ram, 0x5b8324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5b82fc` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e48d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5b8301` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5b8301` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e48d8, 1)` | `(ram, 0x8e48d8, 1), (ram, 0x8e48d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c64, 4)` | `(ram, 0x8e4c64, 4), (ram, 0x8e4c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c68, 4)` | `(register, 0x0, 4), (ram, 0x8e4c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c8c, 4)` | `(ram, 0x8e4c8c, 4), (ram, 0x8e4c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c90, 4)` | `(ram, 0x8e4c90, 4), (ram, 0x8e4c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c94, 4)` | `(ram, 0x8e4c94, 4), (ram, 0x8e4c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c98, 4)` | `(ram, 0x8e4c98, 4), (ram, 0x8e4c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4c9c, 4)` | `(ram, 0x8e4c9c, 4), (ram, 0x8e4c9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b8301` | **MULTIEQUAL** | `(ram, 0x8e4ca0, 4)` | `(ram, 0x8e4ca0, 4), (ram, 0x8e4ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5b8307` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x8e4a57, 4), (unique, 0x1000002f, 4)` | Signed integer less-than (<) |
| 32 | `0x5b8307` | **CBRANCH** | `` | `(ram, 0x5b8323, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b8307` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5b8309` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5b8309` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5b8309` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x5b830c` | **CBRANCH** | `` | `(ram, 0x5b8318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5b8310` | **CALL** | `` | `(ram, 0x5b6170, 8), (register, 0x18, 4), (register, 0x1c, 4)` | Direct function call |
| 39 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e48d8, 1)` | `(ram, 0x8e48d8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c64, 4)` | `(ram, 0x8e4c64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c68, 4)` | `(ram, 0x8e4c68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c8c, 4)` | `(ram, 0x8e4c8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c90, 4)` | `(ram, 0x8e4c90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c94, 4)` | `(ram, 0x8e4c94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c98, 4)` | `(ram, 0x8e4c98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4c9c, 4)` | `(ram, 0x8e4c9c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b8310` | **INDIRECT** | `(ram, 0x8e4ca0, 4)` | `(ram, 0x8e4ca0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5b8318` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5b8318` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e48d8, 1)` | `(ram, 0x8e48d8, 1), (ram, 0x8e48d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c64, 4)` | `(ram, 0x8e4c64, 4), (ram, 0x8e4c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c68, 4)` | `(ram, 0x8e4c68, 4), (ram, 0x8e4c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c8c, 4)` | `(ram, 0x8e4c8c, 4), (ram, 0x8e4c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c90, 4)` | `(ram, 0x8e4c90, 4), (ram, 0x8e4c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c94, 4)` | `(ram, 0x8e4c94, 4), (ram, 0x8e4c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c98, 4)` | `(ram, 0x8e4c98, 4), (ram, 0x8e4c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4c9c, 4)` | `(ram, 0x8e4c9c, 4), (ram, 0x8e4c9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5b8318` | **MULTIEQUAL** | `(ram, 0x8e4ca0, 4)` | `(ram, 0x8e4ca0, 4), (ram, 0x8e4ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5b831b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5b831e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x5b831f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5b8321` | **CBRANCH** | `` | `(ram, 0x5b8301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e48d8, 1)` | `(ram, 0x8e48d8, 1), (ram, 0x8e48d8, 1), (ram, 0x8e48d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4c68, 4)` | `(register, 0x0, 4), (ram, 0x8e4c68, 4), (ram, 0x8e4c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4c8c, 4)` | `(ram, 0x8e4c8c, 4), (ram, 0x8e4c8c, 4), (ram, 0x8e4c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4c90, 4)` | `(ram, 0x8e4c90, 4), (ram, 0x8e4c90, 4), (ram, 0x8e4c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4c94, 4)` | `(ram, 0x8e4c94, 4), (ram, 0x8e4c94, 4), (ram, 0x8e4c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4c98, 4)` | `(ram, 0x8e4c98, 4), (ram, 0x8e4c98, 4), (ram, 0x8e4c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4c9c, 4)` | `(ram, 0x8e4c9c, 4), (ram, 0x8e4c9c, 4), (ram, 0x8e4c9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5b8324` | **MULTIEQUAL** | `(ram, 0x8e4ca0, 4)` | `(ram, 0x8e4ca0, 4), (ram, 0x8e4ca0, 4), (ram, 0x8e4ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x5b8329` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0x8e4c68, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x5b832d` | **COPY** | `(ram, 0x8e4c64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5b8333` | **COPY** | `(ram, 0x8e4c68, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5b8339` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x5b8339` | **COPY** | `(ram, 0x8e48d8, 1)` | `(ram, 0x8e48d8, 1)` | Direct copy/assignment of a value |
| 76 | `0x5b8339` | **COPY** | `(ram, 0x8e4c64, 4)` | `(ram, 0x8e4c64, 4)` | Direct copy/assignment of a value |
| 77 | `0x5b8339` | **COPY** | `(ram, 0x8e4c68, 4)` | `(ram, 0x8e4c68, 4)` | Direct copy/assignment of a value |
| 78 | `0x5b8339` | **COPY** | `(ram, 0x8e4c8c, 4)` | `(ram, 0x8e4c8c, 4)` | Direct copy/assignment of a value |
| 79 | `0x5b8339` | **COPY** | `(ram, 0x8e4c90, 4)` | `(ram, 0x8e4c90, 4)` | Direct copy/assignment of a value |
| 80 | `0x5b8339` | **COPY** | `(ram, 0x8e4c94, 4)` | `(ram, 0x8e4c94, 4)` | Direct copy/assignment of a value |
| 81 | `0x5b8339` | **COPY** | `(ram, 0x8e4c98, 4)` | `(ram, 0x8e4c98, 4)` | Direct copy/assignment of a value |
| 82 | `0x5b8339` | **COPY** | `(ram, 0x8e4c9c, 4)` | `(ram, 0x8e4c9c, 4)` | Direct copy/assignment of a value |
| 83 | `0x5b8339` | **COPY** | `(ram, 0x8e4ca0, 4)` | `(ram, 0x8e4ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |