# P-code Listing: `FUN_012a9f10`

> **Function:** `FUN_012a9f10` | **Entry:** `0x12a9f10` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_012a5610` | `0x12a5610` | — | [method.md](../FUN_012a5610_0x12a5610/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_012a5a40` | `0x12a5a40` | — | [method.md](../FUN_012a5a40_0x12a5a40/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a9f19` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x100000c9, 4)` | Integer subtraction |
| 1 | `0x12a9f19` | **CAST** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x12a9f1c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x12a9f26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x12a9f3d` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x12a9f44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x12a9f48` | **CBRANCH** | `` | `(ram, 0x12a9f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12a9f4a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12a9f4c` | **BRANCH** | `` | `(ram, 0x12aa005, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x12a9f5d` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 10 | `0x12a9f68` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12a9f6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000c5, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x12a9f6e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x7400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x12a9f71` | **CBRANCH** | `` | `(ram, 0x12a9fd8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12a9f77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5610, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| | | | | | |
| 15 | `0x12a9f82` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x12a9f86` | **CBRANCH** | `` | `(ram, 0x12a9f8a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12a9f8d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x12a9f90` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x12a9f90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x12a9f92` | **CBRANCH** | `` | `(ram, 0x12a9fac, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 21 | `0x12a9f92` | **BOOL_AND** | `(unique, 0x100000bc, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 22 | `0x12a9f97` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x12a9fa0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x12a9fa4` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x8, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 25 | `0x12a9faf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x12a9fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xcc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x12a9fb8` | **CBRANCH** | `` | `(ram, 0x12a9fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x12a9fbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x12a9fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x90, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x12a9fc5` | **CBRANCH** | `` | `(ram, 0x12a9fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x12a9fca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (const...` | Store value to memory address |
| | | | | | |
| 32 | `0x12a9fd0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x12a9fd6` | **BRANCH** | `` | `(ram, 0x12a9f6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x12a9fe1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000d1, 4)` | Integer subtraction |
| 35 | `0x12a9fe1` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 36 | `0x12a9fe1` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x12a9fe5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5a40, 8), (register, 0x4, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 38 | `0x12a9ffa` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 39 | `0x12aa005` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x12aa008` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_AND** | Boolean AND |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |