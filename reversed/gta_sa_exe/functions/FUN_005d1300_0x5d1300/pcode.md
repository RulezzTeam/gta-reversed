# P-code Listing: `FUN_005d1300`

> **Function:** `FUN_005d1300` | **Entry:** `0x5d1300` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `FUN_005d10b0` | `0x5d10b0` | — | [method.md](../FUN_005d10b0_0x5d10b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d1305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16efc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d1307` | **CBRANCH** | `` | `(ram, 0x5d130c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d1309` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d130b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x5d130b` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5d130b` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d130b` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d130b` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d1315` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000084, 4)` | Signed integer less-than (<) |
| 9 | `0x5d1315` | **CBRANCH** | `` | `(ram, 0x5d1379, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d1315` | **CAST** | `(unique, 0x10000084, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5d1326` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc16eec, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 12 | `0x5d132b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8d2be0, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x5d132b` | **CBRANCH** | `` | `(ram, 0x5d135a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5d1332` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0xc800, 4), (ram, 0xc16eec, 4)` | Integer subtraction |
| | | | | | |
| 15 | `0x5d1336` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d1300, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 16 | `0x5d1336` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5d1336` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d1336` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d1336` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5d133e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5d1340` | **CBRANCH** | `` | `(ram, 0x5d1348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5d1342` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5d1342` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 24 | `0x5d1342` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 25 | `0x5d1342` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5d1344` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5d1344` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5d1347` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x5d1347` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d1347` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 31 | `0x5d1347` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 32 | `0x5d1347` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 33 | `0x5d1347` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5d1347` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 35 | `0x5d1347` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 36 | `0x5d1347` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| 37 | `0x5d1347` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x5d1348` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x5d134a` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (register, 0x18, 4)` | Integer addition |
| 40 | `0x5d134a` | **CAST** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x5d134a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5d134c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d10b0, 8)` | Direct function call |
| 43 | `0x5d134c` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d134c` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d134c` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d134c` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5d1351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5d1353` | **CBRANCH** | `` | `(ram, 0x5d1342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5d135a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d135a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d135a` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d135a` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5d135a` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5d135a` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x5d1360` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16eec, 4)` | Integer addition |
| 56 | `0x5d1360` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5d1367` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x5d1367` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 59 | `0x5d1367` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5d136a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x5d136a` | **CBRANCH** | `` | `(ram, 0x5d136c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5d136a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 63 | `0x5d136a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x5d136a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 65 | `0x5d136a` | **BRANCH** | `` | `(ram, 0x5d136a, 1)` | Unconditional jump to target address |
| 66 | `0x5d136a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5d136a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000070, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5d136a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5d136a` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5d136a` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5d136a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d136a` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5d136a` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5d136a` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5d136a` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d136a` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5d136a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5d136a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5d136a` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 80 | `0x5d136a` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5d136e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| 82 | `0x5d136e` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 83 | `0x5d136e` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5d1371` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x5d1371` | **CBRANCH** | `` | `(ram, 0x5d1373, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5d1371` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 87 | `0x5d1371` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x5d1371` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x5d1371` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4)` | Load value from memory address |
| 90 | `0x5d1371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (unique, 0x12...` | Store value to memory address |
| 91 | `0x5d1371` | **BRANCH** | `` | `(ram, 0x5d1371, 1)` | Unconditional jump to target address |
| 92 | `0x5d1371` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5d1371` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5d1371` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5d1371` | **INDIRECT** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d1371` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5d1371` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5d1371` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5d1371` | **INDIRECT** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d1371` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5d1371` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d1371` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5d1371` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 104 | `0x5d1371` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 105 | `0x5d1371` | **CAST** | `(unique, 0x10000094, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 106 | `0x5d1371` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 107 | `0x5d1371` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 108 | `0x5d1371` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| 109 | `0x5d1371` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 110 | `0x5d1371` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5d1373` | **INT_ADD** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 112 | `0x5d1379` | **MULTIEQUAL** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4), (ram, 0x8d2be0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5d1379` | **MULTIEQUAL** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (ram, 0xc16ee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5d1379` | **MULTIEQUAL** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4), (ram, 0xc16eec, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5d1379` | **MULTIEQUAL** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (ram, 0xc16efc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x5d137b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5d137e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x5d137e` | **COPY** | `(ram, 0x8d2be0, 4)` | `(ram, 0x8d2be0, 4)` | Direct copy/assignment of a value |
| 119 | `0x5d137e` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 120 | `0x5d137e` | **COPY** | `(ram, 0xc16eec, 4)` | `(ram, 0xc16eec, 4)` | Direct copy/assignment of a value |
| 121 | `0x5d137e` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |