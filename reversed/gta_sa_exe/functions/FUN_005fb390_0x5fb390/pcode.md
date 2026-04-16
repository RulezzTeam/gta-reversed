# P-code Listing: `FUN_005fb390`

> **Function:** `FUN_005fb390` | **Entry:** `0x5fb390` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_005fa020` | `0x5fa020` | — | [method.md](../FUN_005fa020_0x5fa020/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_005f9bd0` | `0x5f9bd0` | — | [method.md](../FUN_005f9bd0_0x5f9bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |
| short | short | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb396` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 1 | `0x5fb396` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5fb396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5fb39b` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x5fb39b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5fb39b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5fb3a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5fb3a3` | **CBRANCH** | `` | `(ram, 0x5fb437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5fb3ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5fb3af` | **PTRADD** | `(unique, 0x100000af, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5fb3af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5fb3b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x5fb3b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 13 | `0x5fb3b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5fb3b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5fb3b4` | **CBRANCH** | `` | `(ram, 0x5fb469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5fb3ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5fb3bb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5fb3c1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 19 | `0x5fb3c1` | **CBRANCH** | `` | `(ram, 0x5fb3b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5fb3c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5fb3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4)` | Load value from memory address |
| 22 | `0x5fb3c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5fb3c3` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5fb3c6` | **CBRANCH** | `` | `(ram, 0x5fb469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5fb3ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 26 | `0x5fb3d3` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 27 | `0x5fb3d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5fb3d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5fb3d9` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 30 | `0x5fb3d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5fb3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5fb3dc` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2d4, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0x5fb3e2` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000009e, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5fb3e2` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5fb3eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x5fb3ed` | **CBRANCH** | `` | `(ram, 0x5fb469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5fb3f1` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 38 | `0x5fb40f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 39 | `0x5fb414` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5fb416` | **CBRANCH** | `` | `(ram, 0x5fb469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5fb41a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5e0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5fb41f` | **CBRANCH** | `` | `(ram, 0x5fb43e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5fb421` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5e4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x5fb424` | **CBRANCH** | `` | `(ram, 0x5fb437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5fb42d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fa020, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 46 | `0x5fb43a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x5fb43a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x5fb43a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5fb43d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x5fb43d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x5fb43d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x5fb448` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0xbb8, 4), (const, 0x1388, 4)` | Direct function call |
| | | | | | |
| 53 | `0x5fb45a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f9bd0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 54 | `0x5fb468` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x5fb46c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5fb46c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5fb46f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x5fb46f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |