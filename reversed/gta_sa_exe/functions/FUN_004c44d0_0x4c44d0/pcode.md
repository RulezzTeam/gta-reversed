# P-code Listing: `FUN_004c44d0`

> **Function:** `FUN_004c44d0` | **Entry:** `0x4c44d0` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_00749e60` | `0x749e60` | — | [method.md](../FUN_00749e60_0x749e60/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c44d3` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x4c44d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c44d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c44d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4c44d8` | **CBRANCH** | `` | `(ram, 0x4c44e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c44da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4c44dd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x4c44e5` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x4c44ea` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x4c44ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4c44ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c44ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x749e60, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4c44f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| | | | | | |
| 13 | `0x4c44ff` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x4c44ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4c4502` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c4507` | **COPY** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c4507` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4c4508` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4c4508` | **CBRANCH** | `` | `(ram, 0x4c450a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c4508` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x4c4508` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 22 | `0x4c4508` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 23 | `0x4c4508` | **BRANCH** | `` | `(ram, 0x4c4508, 1)` | Unconditional jump to target address |
| 24 | `0x4c4508` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4c4508` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4c4508` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4c4508` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4c4508` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4c4508` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 30 | `0x4c4508` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4c450a` | **CALL** | `` | `(ram, 0x74bf20, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 32 | `0x4c4514` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| | | | | | |
| 33 | `0x4c451b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4c451f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |