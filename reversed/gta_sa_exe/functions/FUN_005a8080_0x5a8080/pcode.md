# P-code Listing: `FUN_005a8080`

> **Function:** `FUN_005a8080` | **Entry:** `0x5a8080` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_005a7ea0` | `0x5a7ea0` | — | [method.md](../FUN_005a7ea0_0x5a7ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8086` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a8088` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a808a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5a808f` | **CBRANCH** | `` | `(ram, 0x5a809c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5a8092` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x5a809c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5a80a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5a80a2` | **CBRANCH** | `` | `(ram, 0x5a80af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5a80a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 9 | `0x5a80af` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5a80b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7ea0, 8), (stack, 0xc, 4)` | Direct function call |
| 11 | `0x5a80b4` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5a80bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5a80bf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 14 | `0x5a80bf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x5a80bf` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 16 | `0x5a80bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 17 | `0x5a80bf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5a80c3` | **CBRANCH** | `` | `(ram, 0x5a80c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a80c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x5a80c5` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x5a80c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 22 | `0x5a80c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5a80cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |