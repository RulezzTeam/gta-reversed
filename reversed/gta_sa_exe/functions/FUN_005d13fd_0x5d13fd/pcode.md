# P-code Listing: `FUN_005d13fd`

> **Function:** `FUN_005d13fd` | **Entry:** `0x5d13fd` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_005d0f80` | `0x5d0f80` | — | [method.md](../FUN_005d0f80_0x5d0f80/method.md) | No |
| `FUN_005d1b80` | `0x5d1b80` | — | [method.md](../FUN_005d1b80_0x5d1b80/method.md) | No |
| `thunk_FUN_005d15b0` | `0x4012c6` | — | [method.md](../thunk_FUN_005d15b0_0x4012c6/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1403` | **COPY** | `(ram, 0xc16134, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d1415` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16efc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x5d1417` | **COPY** | `(register, 0x14, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d141c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8d2bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d1421` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d142c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc16eec, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5d1435` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x6600, 4), (const, 0xc801, 4)` | Unsigned integer less-than (<) |
| 7 | `0x5d1435` | **CBRANCH** | `` | `(ram, 0x5d146e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5d143c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000003d, 4), (const, 0xc800, 4)` | Integer addition |
| 9 | `0x5d143c` | **INT_2COMP** | `(unique, 0x1000003d, 4)` | `(ram, 0xc16eec, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 10 | `0x5d1444` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1270, 8), (unique, 0x100000ac, 4), (register, 0...` | Direct function call |
| 11 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d1444` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d1444` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x8d2bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5d144c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5d144e` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d1454` | **INT_SUB** | `(register, 0x14, 4)` | `(const, 0x5, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x5d1458` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x1000003d, 4), (const, 0x8df3d8, 4)` | Integer addition |
| 21 | `0x5d1458` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5d145e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0f80, 8), (const, 0x0, 4)` | Direct function call |
| 23 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d145e` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5d1466` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5d1468` | **CBRANCH** | `` | `(ram, 0x5d1628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5d146e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d146e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d146e` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5d147b` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (ram, 0xc16eec, 4)` | Integer addition |
| 38 | `0x5d147b` | **CAST** | `(unique, 0x100000dd, 4)` | `(ram, 0xc16ee8, 4)` | Type cast without changing bit representation |
| 39 | `0x5d147b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5d1480` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x5d1480` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 42 | `0x5d1480` | **COPY** | `(unique, 0x100000d1, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5d1483` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5d1483` | **CBRANCH** | `` | `(ram, 0x5d1485, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5d1483` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 46 | `0x5d1483` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 47 | `0x5d1483` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 48 | `0x5d1483` | **BRANCH** | `` | `(ram, 0x5d1483, 1)` | Unconditional jump to target address |
| 49 | `0x5d1483` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d1483` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d1483` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5d1483` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5d1483` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5d1483` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5d1483` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5d1483` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 65 | `0x5d1483` | **COPY** | `(unique, 0x100000d5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5d1487` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 67 | `0x5d1487` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 68 | `0x5d1487` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5d148a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x5d148a` | **CBRANCH** | `` | `(ram, 0x5d148c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5d148a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x5d148a` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x5d148a` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x5d148a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4)` | Load value from memory address |
| 75 | `0x5d148a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4), (unique, 0x12...` | Store value to memory address |
| 76 | `0x5d148a` | **BRANCH** | `` | `(ram, 0x5d148a, 1)` | Unconditional jump to target address |
| 77 | `0x5d148a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5d148a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d148a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5d148a` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d148a` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5d148a` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x5d148a` | **COPY** | `(unique, 0x100000cd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 92 | `0x5d148a` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 93 | `0x5d148a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| 94 | `0x5d148a` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 95 | `0x5d148a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| 96 | `0x5d148a` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x5d148a` | **CAST** | `(unique, 0x100000f9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5d1492` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc16eec, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 99 | `0x5d14ae` | **CALL** | `` | `(ram, 0x5d1b80, 8)` | Direct function call |
| 100 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5d14ae` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x5d14bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1270, 8), (unique, 0x100000a8, 4), (const, 0x13...` | Direct function call |
| 106 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d14bd` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5d14bd` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x5d14c5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x5d14c9` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 114 | `0x5d15ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4012c6, 8)` | Direct function call |
| 115 | `0x5d15ab` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 116 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d15ab` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 118 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5d15ab` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 120 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5d15ab` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 122 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5d15ab` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 124 | `0x5d15ab` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(register, 0x0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5d15ab` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (ram, 0xc16134, 4), (ram, 0xc16134, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4), (ram, 0xc16ef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5d1628` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x5d162d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x5d162f` | **CBRANCH** | `` | `(ram, 0x5d1644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5d1632` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 134 | `0x5d1632` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5d1632` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 137 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5d1632` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 139 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5d1632` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 141 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5d1632` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 143 | `0x5d1632` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5d1632` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5d164b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389d0, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 146 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5d164b` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x5d1656` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x5d165f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 153 | `0x5d165f` | **COPY** | `(ram, 0xc16134, 4)` | `(ram, 0xc16134, 4)` | Direct copy/assignment of a value |
| 154 | `0x5d165f` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 155 | `0x5d165f` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 156 | `0x5d165f` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| 157 | `0x5d165f` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |