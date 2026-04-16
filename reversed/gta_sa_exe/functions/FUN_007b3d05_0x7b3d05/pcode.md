# P-code Listing: `FUN_007b3d05`

> **Function:** `FUN_007b3d05` | **Entry:** `0x7b3d05` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3cdc` | `0x7b3cdc` | — | [method.md](../FUN_007b3cdc_0x7b3cdc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3d0a` | **INT_OR** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1 | `0x7b3d12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3cdc, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 2 | `0x7b3d17` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x7b3d19` | **CBRANCH** | `` | `(ram, 0x7b3d68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7b3d1b` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x18, 4), (const, 0x2000, 4)` | Bitwise AND |
| 5 | `0x7b3d1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7b3d21` | **CBRANCH** | `` | `(ram, 0x7b3d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7b3d23` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x7b3d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7b3d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7b3d2a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7b3d2a` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x7b3d2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7b3d2a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b3d2d` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x7b3d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7b3d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b3d30` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x7b3d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7b3d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7b3d33` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x7b3d38` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0000000, 4)` | Bitwise OR |
| | | | | | |
| 22 | `0x7b3d3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7b3d40` | **CBRANCH** | `` | `(ram, 0x7b3d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7b3d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7b3d43` | **CBRANCH** | `` | `(ram, 0x7b3d59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7b3d45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7b3d46` | **CBRANCH** | `` | `(ram, 0x7b3d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7b3d48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7b3d49` | **CBRANCH** | `` | `(ram, 0x7b3d5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7b3d4b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0ff0000, 4)` | Bitwise OR |
| | | | | | |
| 31 | `0x7b3d50` | **BRANCH** | `` | `(ram, 0x7b3d5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7b3d52` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0aa0000, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x7b3d57` | **BRANCH** | `` | `(ram, 0x7b3d5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7b3d59` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0550000, 4)` | Bitwise OR |
| | | | | | |
| 35 | `0x7b3d5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7b3d61` | **CALL** | `` | `(ram, 0x7b3cdc, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 37 | `0x7b3d66` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7b3d68` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7b3d6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |