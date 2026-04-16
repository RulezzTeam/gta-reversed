# P-code Listing: `FUN_004c75e0`

> **Function:** `FUN_004c75e0` | **Entry:** `0x4c75e0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4a60` | `0x4c4a60` | — | [method.md](../FUN_004c4a60_0x4c4a60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c75e4` | **CALL** | `` | `(ram, 0x4c4a60, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4c75eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4c75eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4c75ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000036, 4), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x4c75ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4c75ee` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4c75f4` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (const, 0x4e, 4)` | Integer addition |
| 7 | `0x4c75f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x4c75f4` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x4c75f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c75fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 11 | `0x4c75fa` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0x85c5c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4c7600` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 13 | `0x4c7600` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4c760a` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (const, 0x2d6, 4)` | Integer addition |
| 15 | `0x4c760a` | **CAST** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 16 | `0x4c760a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4c7610` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c7610` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4c7615` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x4c7615` | **CBRANCH** | `` | `(ram, 0x4c7617, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4c7615` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x4c7615` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 23 | `0x4c7615` | **BRANCH** | `` | `(ram, 0x4c7615, 1)` | Unconditional jump to target address |
| 24 | `0x4c7615` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4c7615` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4c7615` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4c7615` | **COPY** | `(unique, 0x10000032, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4c761a` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4), (const, 0x2fa, 4)` | Integer addition |
| 29 | `0x4c761a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 30 | `0x4c761a` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 31 | `0x4c761a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4c7620` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0x2fe, 4)` | Integer addition |
| 33 | `0x4c7620` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 34 | `0x4c7620` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x4c7620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4c762a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |