# P-code Listing: `FUN_005b99f0`

> **Function:** `FUN_005b99f0` | **Entry:** `0x5b99f0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b99f4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b99f9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b9a00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x5b9a00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5b9a00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5b9a00` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b9a00` | **MULTIEQUAL** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (ram, 0xb6b98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5b9a00` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b9a00` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b9a00` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b9a00` | **MULTIEQUAL** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (ram, 0xb6b994, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5b9a00` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b9a00` | **MULTIEQUAL** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (ram, 0xb6b998, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b9a00` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b9a00` | **MULTIEQUAL** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (ram, 0xb6b99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b9a00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5b9a04` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x5b9a04` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b9a04` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b9a04` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b9a04` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b9a04` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5b9a07` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5b9a0a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x5b9a0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5b9a0b` | **CBRANCH** | `` | `(ram, 0x5b9a00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b9a19` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 27 | `0x5b9a19` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b9a19` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b9a19` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b9a19` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b9a19` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5b9a27` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0xd, 4), (const, 0x12, 4)` | Direct function call |
| 33 | `0x5b9a27` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b9a27` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b9a27` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b9a27` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b9a27` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5b9a35` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x4a, 4), (const, 0x11, 4)` | Direct function call |
| 39 | `0x5b9a35` | **INDIRECT** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b9a35` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b9a35` | **INDIRECT** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b9a35` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b9a35` | **INDIRECT** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5b9a3a` | **COPY** | `(ram, 0xb6b99c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x5b9a40` | **COPY** | `(ram, 0xb6b98c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5b9a46` | **COPY** | `(ram, 0xb6b990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5b9a4c` | **COPY** | `(ram, 0xb6b998, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5b9a53` | **COPY** | `(ram, 0xb6b994, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5b9a5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x5b9a5a` | **COPY** | `(ram, 0xb6b98c, 4)` | `(ram, 0xb6b98c, 4)` | Direct copy/assignment of a value |
| 51 | `0x5b9a5a` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 52 | `0x5b9a5a` | **COPY** | `(ram, 0xb6b994, 1)` | `(ram, 0xb6b994, 1)` | Direct copy/assignment of a value |
| 53 | `0x5b9a5a` | **COPY** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2)` | Direct copy/assignment of a value |
| 54 | `0x5b9a5a` | **COPY** | `(ram, 0xb6b99c, 4)` | `(ram, 0xb6b99c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |