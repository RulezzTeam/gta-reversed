# P-code Listing: `FUN_005d10b0`

> **Function:** `FUN_005d10b0` | **Entry:** `0x5d10b0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `FUN_00538a50` | `0x538a50` | — | [method.md](../FUN_00538a50_0x538a50/method.md) | No |
| `FUN_005d0e30` | `0x5d0e30` | — | [method.md](../FUN_005d0e30_0x5d0e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d10b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16efc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d10b7` | **CBRANCH** | `` | `(ram, 0x5d10bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d10b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d10bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x5d10bb` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5d10bb` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d10bb` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d10bb` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5d10bb` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 9 | `0x5d10bb` | **COPY** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4)` | Direct copy/assignment of a value |
| 10 | `0x5d10bb` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 11 | `0x5d10bb` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5d10c8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0xc16ef4, 4), (const, 0xc800, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5d10d1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xc16ef8, 4), (unique, 0x6800, 4)` | Unsigned integer less-than (<) |
| 14 | `0x5d10d1` | **CBRANCH** | `` | `(ram, 0x5d1134, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5d10d3` | **INT_SUB** | `(register, 0x18, 4)` | `(ram, 0xc16ef8, 4), (ram, 0xc16ef4, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x5d10d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5d10d7` | **CBRANCH** | `` | `(ram, 0x5d115f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d10dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| 19 | `0x5d10dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5d10e0` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x5d10e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5d10e5` | **CBRANCH** | `` | `(ram, 0x5d115f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d10f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (ram, 0xc16ef0, 4), (ram, 0xc16ee8, 4...` | Direct function call |
| 24 | `0x5d10f5` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d10f5` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5d1103` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538a50, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 33 | `0x5d1103` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d1103` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d1103` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5d1103` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d1103` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d1103` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d1103` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d1103` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5d110b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5d110d` | **CBRANCH** | `` | `(ram, 0x5d113b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5d110f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5d1111` | **CBRANCH** | `` | `(ram, 0x5d113b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5d1118` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc16ef4, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5d111b` | **COPY** | `(ram, 0xc16ef4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5d1120` | **COPY** | `(ram, 0x8d2be0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5d1126` | **COPY** | `(ram, 0xc16eec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5d1130` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5d1133` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x5d1133` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 52 | `0x5d1133` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 53 | `0x5d1133` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 54 | `0x5d1133` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5d1133` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 56 | `0x5d1133` | **COPY** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4)` | Direct copy/assignment of a value |
| 57 | `0x5d1133` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 58 | `0x5d1133` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5d1134` | **COPY** | `(register, 0x18, 4)` | `(const, 0xc800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5d1139` | **BRANCH** | `` | `(ram, 0x5d10dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x5d113b` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5d1145` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0e30, 8)` | Direct function call |
| 63 | `0x5d1145` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d1145` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d1145` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d1145` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d1145` | **INDIRECT** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5d1145` | **INDIRECT** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5d1145` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d1145` | **INDIRECT** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5d114a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x5d114c` | **CBRANCH** | `` | `(ram, 0x5d1158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5d114e` | **COPY** | `(ram, 0xc17034, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5d1158` | **COPY** | `(ram, 0xc16efc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x5d1158` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4), (ram, 0xc16ef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4), (ram, 0xc16ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5d115f` | **MULTIEQUAL** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4), (ram, 0xc17034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x5d1160` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x5d1160` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5d1163` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x5d1163` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 88 | `0x5d1163` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 89 | `0x5d1163` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 90 | `0x5d1163` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 91 | `0x5d1163` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 92 | `0x5d1163` | **COPY** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4)` | Direct copy/assignment of a value |
| 93 | `0x5d1163` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 94 | `0x5d1163` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| 95 | `0x5d1163` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 96 | `0x5d1163` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 97 | `0x5d1163` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 98 | `0x5d1163` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 99 | `0x5d1163` | **COPY** | `(ram, 0xc16ef4, 4)` | `(ram, 0xc16ef4, 4)` | Direct copy/assignment of a value |
| 100 | `0x5d1163` | **COPY** | `(ram, 0xc16ef8, 4)` | `(ram, 0xc16ef8, 4)` | Direct copy/assignment of a value |
| 101 | `0x5d1163` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 102 | `0x5d1163` | **COPY** | `(ram, 0xc17034, 4)` | `(ram, 0xc17034, 4)` | Direct copy/assignment of a value |
| 103 | `0x5d1163` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |