# P-code Listing: `__mbsnbicoll`

> **Function:** `__mbsnbicoll` | **Entry:** `0x82c39e` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `FUN_0083312f` | `0x83312f` | — | [method.md](../FUN_0083312f_0x83312f/method.md) | No |
| `FUN_00834b8a` | `0x834b8a` | — | [method.md](../FUN_00834b8a_0x834b8a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uchar * | uchar | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| void * | void | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c3a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x82c3a1` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x82c3a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x82c3a6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x82c3a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c084, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x82c3af` | **CBRANCH** | `` | `(ram, 0x82c3b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82c3b1` | **CALL** | `(unique, 0x1000004a, 4)` | `(ram, 0x83312f, 8)` | Direct function call |
| 7 | `0x82c3b1` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82c3b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x82c3b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x82c3b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x82c3b6` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x82c3ba` | **CBRANCH** | `` | `(ram, 0x82c3c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x82c3bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x82c3bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x82c3bf` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x82c3c0` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x82c3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x82c3c0` | **CAST** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 19 | `0x82c3c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x82c3d1` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0xc, 4)` | Integer addition |
| 21 | `0x82c3d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x82c3d1` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23 | `0x82c3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x82c3d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x834b8a, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 25 | `0x82c3d4` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x82c3dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x82c3de` | **CBRANCH** | `` | `(ram, 0x82c3e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82c3e0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x82c3e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x82c3e6` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x82c3e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 32 | `0x82c3eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x82c3eb` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |