# P-code Listing: `FUN_004f55c0`

> **Function:** `FUN_004f55c0` | **Entry:** `0x4f55c0` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined2 | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f55c8` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4f55cd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 2 | `0x4f55cd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 3 | `0x4f55cd` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 4 | `0x4f55cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5 | `0x4f55cd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f55d5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 7 | `0x4f55d5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 8 | `0x4f55d5` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 9 | `0x4f55d5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f55dc` | **COPY** | `(register, 0xc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4f55df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4f55e1` | **CBRANCH** | `` | `(ram, 0x4f55e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f55e3` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 14 | `0x4f55e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4f55e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4f55e7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 17 | `0x4f55e7` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4f55ea` | **CBRANCH** | `` | `(ram, 0x4f56c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f55f4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 20 | `0x4f55f4` | **CBRANCH** | `` | `(ram, 0x4f56c1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4f55fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x4f55fc` | **CBRANCH** | `` | `(ram, 0x4f5614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4f5602` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x4f5602` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4f5609` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 26 | `0x4f5609` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4f560e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x4f560e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4f5614` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 30 | `0x4f5614` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4f5618` | **CBRANCH** | `` | `(ram, 0x4f56c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f561e` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 33 | `0x4f561e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x4f561e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f562b` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x154, 4)` | Integer addition |
| 36 | `0x4f562b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 37 | `0x4f562b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f562b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f5638` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 40 | `0x4f5638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 41 | `0x4f5638` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4f5638` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f563e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 44 | `0x4f563e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 45 | `0x4f563e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f563e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f5645` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 48 | `0x4f5645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 49 | `0x4f5645` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f5645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f564c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 52 | `0x4f564c` | **CBRANCH** | `` | `(ram, 0x4f56b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4f56a5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 54 | `0x4f56a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4f56ab` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x14e, 4)` | Integer addition |
| 56 | `0x4f56ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 57 | `0x4f56ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4f56ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f56b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x4f56b5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4f56b8` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x14e, 4)` | Integer addition |
| 62 | `0x4f56b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x4f56b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f56b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4f56c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4f56c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x4f56c5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |