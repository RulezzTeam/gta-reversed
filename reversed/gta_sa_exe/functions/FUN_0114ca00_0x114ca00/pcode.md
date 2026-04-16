# P-code Listing: `FUN_0114ca00`

> **Function:** `FUN_0114ca00` | **Entry:** `0x114ca00` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d507e0` | `0xd507e0` | — | [method.md](../FUN_00d507e0_0xd507e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114ca0c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x114ca11` | **COPY** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0x114ca11` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x114ca14` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x114ca14` | **CBRANCH** | `` | `(ram, 0x114ca16, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x114ca14` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x114ca14` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x114ca14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 8 | `0x114ca14` | **BRANCH** | `` | `(ram, 0x114ca14, 1)` | Unconditional jump to target address |
| 9 | `0x114ca14` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x114ca14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x114ca14` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x114ca14` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x114ca14` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x114ca14` | **COPY** | `(unique, 0x1000003a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 15 | `0x114ca14` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x114ca19` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x114ca28` | **CALL** | `` | `(ram, 0xd507e0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x114ca2d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x114ca35` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |