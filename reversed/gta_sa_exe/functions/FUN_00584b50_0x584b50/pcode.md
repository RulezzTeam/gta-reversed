# P-code Listing: `FUN_00584b50`

> **Function:** `FUN_00584b50` | **Entry:** `0x584b50` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584b54` | **COPY** | `(unique, 0x10000018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x584b56` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x584b58` | **CBRANCH** | `` | `(ram, 0x584b5e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x584b5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x584b5c` | **BRANCH** | `` | `(ram, 0x584b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x584b61` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 6 | `0x584b61` | **CBRANCH** | `` | `(ram, 0x584b6a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x584b63` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x584b68` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x584b68` | **COPY** | `(unique, 0x10000019, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x584b6a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x584b6a` | **MULTIEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x10000019, 1), (unique, 0x10000018, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x584b6e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x584b70` | **CBRANCH** | `` | `(ram, 0x584ba3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x584b75` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 15 | `0x584b75` | **CBRANCH** | `` | `(ram, 0x584ba3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x584b79` | **CBRANCH** | `` | `(ram, 0x584ba3, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 17 | `0x584b79` | **BOOL_NEGATE** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000017, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 18 | `0x584b7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| 19 | `0x584b7e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 20 | `0x584b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x584b81` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xba8478, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x584b81` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001c, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x584b88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x584b8b` | **CBRANCH** | `` | `(ram, 0x584ba3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x584b9e` | **CALL** | `` | `(ram, 0x4087e0, 8)` | Direct function call |
| 26 | `0x584b9e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 27 | `0x584ba3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |