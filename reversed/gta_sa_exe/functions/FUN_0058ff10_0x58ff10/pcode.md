# P-code Listing: `FUN_0058ff10`

> **Function:** `FUN_0058ff10` | **Entry:** `0x58ff10` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731e90` | `0x731e90` | — | [method.md](../FUN_00731e90_0x731e90/method.md) | No |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58ff11` | **COPY** | `(ram, 0xbab318, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x58ff18` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xbab35c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x58ff20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3 | `0x58ff20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x58ff20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x58ff20` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x58ff23` | **CBRANCH** | `` | `(ram, 0x58ff2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x58ff27` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| 8 | `0x58ff27` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x58ff2c` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x58ff2c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x58ff35` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000004a, 4), (const, 0xbab378, 4)` | Signed integer less-than (<) |
| 12 | `0x58ff35` | **CBRANCH** | `` | `(ram, 0x58ff20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58ff35` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x58ff3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000042, 4)` | Direct function call |
| 15 | `0x58ff3c` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58ff3c` | **COPY** | `(unique, 0x10000042, 4)` | `(const, 0x866cc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x58ff46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x58ff49` | **CBRANCH** | `` | `(ram, 0x58ff5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x58ff4c` | **CALL** | `` | `(ram, 0x731e90, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x58ff4c` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x58ff52` | **CALL** | `` | `(ram, 0x731cd0, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x58ff52` | **INDIRECT** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x58ff5a` | **MULTIEQUAL** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1), (ram, 0xbab318, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x58ff5b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x58ff5b` | **COPY** | `(ram, 0xbab318, 1)` | `(ram, 0xbab318, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |