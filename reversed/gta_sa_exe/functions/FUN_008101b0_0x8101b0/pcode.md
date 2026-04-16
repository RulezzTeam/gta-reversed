# P-code Listing: `FUN_008101b0`

> **Function:** `FUN_008101b0` | **Entry:** `0x8101b0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008100c0` | `0x8100c0` | — | [method.md](../FUN_008100c0_0x8100c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8101b5` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x8101c0` | **CALL** | `(unique, 0x10000048, 4)` | `(ram, 0x8100c0, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 2 | `0x8101c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8101ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x8101cc` | **CBRANCH** | `` | `(ram, 0x8101e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x8101d5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x8101d5` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x8101d8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x8101d8` | **CBRANCH** | `` | `(ram, 0x8101da, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x8101d8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x8101d8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x8101d8` | **BRANCH** | `` | `(ram, 0x8101d8, 1)` | Unconditional jump to target address |
| 12 | `0x8101d8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x8101d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x8101d8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x8101d8` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x8101dc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| 17 | `0x8101dc` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x8101df` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x8101df` | **CBRANCH** | `` | `(ram, 0x8101e1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x8101df` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x8101df` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x8101df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x8101df` | **BRANCH** | `` | `(ram, 0x8101df, 1)` | Unconditional jump to target address |
| 24 | `0x8101df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x8101df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x8101df` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 27 | `0x8101df` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 28 | `0x8101df` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| 29 | `0x8101df` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x8101e2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8101e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |