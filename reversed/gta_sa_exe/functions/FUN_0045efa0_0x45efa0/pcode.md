# P-code Listing: `FUN_0045efa0`

> **Function:** `FUN_0045efa0` | **Entry:** `0x45efa0` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045de40` | `0x45de40` | — | [method.md](../FUN_0045de40_0x45de40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45efa0` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45efae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x45efb3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x45efb3` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x45efb8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x45efb8` | **CBRANCH** | `` | `(ram, 0x45efba, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45efb8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x45efb8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 8 | `0x45efb8` | **BRANCH** | `` | `(ram, 0x45efb8, 1)` | Unconditional jump to target address |
| 9 | `0x45efb8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x45efb8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x45efb8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45efb8` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x45efb8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x45efb8` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x45efba` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x45efbc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x45efbe` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x45efc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x45efc0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x45efc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x45efc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x45efc0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x45efc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x45efc3` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 25 | `0x45efc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x45efc3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 27 | `0x45efc3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x45efc7` | **CBRANCH** | `` | `(ram, 0x45efd4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x45efc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x45efcc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 31 | `0x45efcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x45efd2` | **CBRANCH** | `` | `(ram, 0x45effc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x45efd5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x45de40, 8), (register, 0x18, 4)` | Direct function call |
| 34 | `0x45efd5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x45efdd` | **INT_EQUAL** | `(unique, 0x10000042, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x45efdf` | **CBRANCH** | `` | `(ram, 0x45eff4, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 37 | `0x45efdf` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x45efdf` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x45efdf` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x45efe1` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x45efe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x6e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x45efe5` | **CBRANCH** | `` | `(ram, 0x45f00b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x45efe8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x45de40, 8), (register, 0x18, 4)` | Direct function call |
| 44 | `0x45efe8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000047, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x45eff4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 46 | `0x45eff4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000047, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x45eff4` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x45eff4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004b, 4), (unique, 0x10000043, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x45effb` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x45effc` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa18, 4)` | Integer addition |
| 51 | `0x45effc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x45effc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x45f002` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x45f009` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x45650, 4)` | Signed integer less-than (<) |
| 55 | `0x45f009` | **CBRANCH** | `` | `(ram, 0x45efc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x45f00b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x45f010` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x45f010` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 59 | `0x45f010` | **COPY** | `(ram, 0xb74494, 4)` | `(unique, 0x10000047, 4)` | Direct copy/assignment of a value |
| 60 | `0x45f010` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |