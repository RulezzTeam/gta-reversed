# P-code Listing: `FUN_005b13f0`

> **Function:** `FUN_005b13f0` | **Entry:** `0x5b13f0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `thunk_FUN_015629d0` | `0x40b080` | — | [method.md](../thunk_FUN_015629d0_0x40b080/method.md) | No |
| `FUN_00532350` | `0x532350` | — | [method.md](../FUN_00532350_0x532350/method.md) | No |
| `FUN_00407ac0` | `0x407ac0` | — | [method.md](../FUN_00407ac0_0x407ac0/method.md) | No |
| `FUN_0053c810` | `0x53c810` | — | [method.md](../FUN_0053c810_0x53c810/method.md) | No |
| `FUN_005b05a0` | `0x5b05a0` | — | [method.md](../FUN_005b05a0_0x5b05a0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b13f0` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 1 | `0x5b13f0` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5b13f0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b13f0` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b13f0` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5b13fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc4005, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5b13fc` | **COPY** | `(ram, 0xb5f852, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5b1403` | **COPY** | `(ram, 0xb5f854, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5b140a` | **CBRANCH** | `` | `(ram, 0x5b1411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5b140c` | **CALL** | `` | `(ram, 0x40b080, 8)` | Direct function call |
| 10 | `0x5b140c` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b140c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b140c` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b140c` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5b1411` | **MULTIEQUAL** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (ram, 0xb5f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b1411` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b1411` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b1411` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5b1416` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(ram, 0xb5f848, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x5b1416` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5b1416` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b1416` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b1416` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b1416` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b1416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5b1428` | **CALL** | `` | `(ram, 0x532350, 8), (unique, 0x10000048, 4)` | Direct function call |
| 26 | `0x5b1428` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b1428` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b1428` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b1428` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b1428` | **COPY** | `(unique, 0x10000048, 4)` | `(const, 0x85eeb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5b142d` | **CALL** | `` | `(ram, 0x407ac0, 8)` | Direct function call |
| 32 | `0x5b142d` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b142d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b142d` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b142d` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5b1434` | **CALL** | `` | `(ram, 0x53c810, 8), (const, 0x1, 4)` | Direct function call |
| 37 | `0x5b1434` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b1434` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b1434` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b1434` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5b1445` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000058, 4)` | Integer subtraction |
| 42 | `0x5b1445` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xbc3f0c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b1445` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| 44 | `0x5b1445` | **CAST** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5b1447` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x5b1447` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b1447` | **MULTIEQUAL** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (ram, 0xb5f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5b1447` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b1447` | **MULTIEQUAL** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (ram, 0xb5f854, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5b1447` | **MULTIEQUAL** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (ram, 0xbc4005, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5b1449` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5b1449` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 53 | `0x5b1449` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b1449` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b1449` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b1449` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5b144c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5b144d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x5b144f` | **CBRANCH** | `` | `(ram, 0x5b1447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5b1451` | **CALL** | `` | `(ram, 0x5b05a0, 8)` | Direct function call |
| 61 | `0x5b1451` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b1451` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b1451` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b1451` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5b1456` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 66 | `0x5b1456` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x5b1456` | **INDIRECT** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b1456` | **COPY** | `(ram, 0xb5f848, 4)` | `(ram, 0xb5f848, 4)` | Direct copy/assignment of a value |
| 69 | `0x5b1456` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b1456` | **COPY** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1)` | Direct copy/assignment of a value |
| 71 | `0x5b1456` | **INDIRECT** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b1456` | **COPY** | `(ram, 0xb5f854, 1)` | `(ram, 0xb5f854, 1)` | Direct copy/assignment of a value |
| 73 | `0x5b1456` | **INDIRECT** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b1456` | **COPY** | `(ram, 0xbc4005, 1)` | `(ram, 0xbc4005, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |