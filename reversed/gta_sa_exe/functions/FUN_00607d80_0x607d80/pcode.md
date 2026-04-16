# P-code Listing: `FUN_00607d80`

> **Function:** `FUN_00607d80` | **Entry:** `0x607d80` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00603a30` | `0x603a30` | — | [method.md](../FUN_00603a30_0x603a30/method.md) | No |
| `FUN_00607a90` | `0x607a90` | — | [method.md](../FUN_00607a90_0x607a90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607d80` | **COPY** | `(unique, 0x1000006c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1 | `0x607d80` | **COPY** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x607d84` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x607d84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x607d84` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x607d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x607d8b` | **CBRANCH** | `` | `(ram, 0x607da6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x607d98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d2358, 4)` | Store value to memory address |
| 8 | `0x607d98` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x607d98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x607d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x607d9f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000006...` | Store value to memory address |
| 12 | `0x607d9f` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x607d9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x607da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000074, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x607da1` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x607da1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x607da1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x607da1` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x607da6` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0x9, 4)` | Integer addition |
| 20 | `0x607da6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x607da6` | **MULTIEQUAL** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (ram, 0x8d2358, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x607da6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x607da6` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x607da6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x607da9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x607dab` | **CBRANCH** | `` | `(ram, 0x607db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x607db2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 28 | `0x607db2` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x607db2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x607db4` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (const, 0x9, 4)` | Integer addition |
| 31 | `0x607db4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x607db4` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x607db4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x607db4` | **CAST** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x607db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x607db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 37 | `0x607db8` | **MULTIEQUAL** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (ram, 0x8d2358, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x607db8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x607db8` | **COPY** | `(unique, 0x10000068, 4)` | `(ram, 0x8d2358, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x607dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x607dba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x607dbd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 43 | `0x607dc5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 44 | `0x607dcd` | **CBRANCH** | `` | `(ram, 0x607e1c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x607dd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 46 | `0x607dd9` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x607dd9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x607dde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x607dde` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x607dde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x607dde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x607de1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (const, 0x1, 1)` | Store value to memory address |
| 53 | `0x607de1` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x607de1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x607de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x607de1` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x607de4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x603a30, 8), (stack, 0x4, 4)` | Direct function call |
| 58 | `0x607de4` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x607de4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x607de4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x607de4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x607de4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x607de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x607deb` | **CBRANCH** | `` | `(ram, 0x607e1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x607df1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x607dfa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x607e06` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x607e0e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x607e16` | **CALL** | `` | `(ram, 0x607a90, 8), (unique, 0x10000070, 4), (const, 0xff...` | Direct function call |
| 70 | `0x607e16` | **INDIRECT** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x607e16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x607e16` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x607e16` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x607e16` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x607e16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x607e1c` | **MULTIEQUAL** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4), (ram, 0x8d2358, 4), (ram, 0x8d2358, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x607e1c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x607e1e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x607e1e` | **COPY** | `(ram, 0x8d2358, 4)` | `(ram, 0x8d2358, 4)` | Direct copy/assignment of a value |
| 80 | `0x607e1e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |