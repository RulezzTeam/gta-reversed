_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004d8fa0`

> **Function:** `FUN_004d8fa0` | **Entry:** `0x4d8fa0` | **Total ops:** 715

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f1560` | `0x4f1560` | — | [method.md](../FUN_004f1560_0x4f1560/method.md) | No |
| `FUN_004e0a70` | `0x4e0a70` | — | [method.md](../FUN_004e0a70_0x4e0a70/method.md) | No |
| `FUN_004f1530` | `0x4f1530` | — | [method.md](../FUN_004f1530_0x4f1530/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8fad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f1560, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4d8fb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4d8fb5` | **CBRANCH** | `` | `(ram, 0x4d8fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d8fb7` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0xf64, 4)` | Integer addition |
| 4 | `0x4d8fb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d8fbd` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0x4, 4), (const, 0x1004, 4)` | Integer addition |
| 6 | `0x4d8fbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x4d8fbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d8fc7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d8fcc` | **COPY** | `(unique, 0x1000055e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d8fce` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4d8fce` | **CBRANCH** | `` | `(ram, 0x4d8fd0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4d8fce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x4d8fce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4d8fce` | **BRANCH** | `` | `(ram, 0x4d8fce, 1)` | Unconditional jump to target address |
| 15 | `0x4d8fce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4d8fce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000055e, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4d8fce` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4d8fce` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d8fd3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x4d8fda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f1560, 8)` | Direct function call |
| | | | | | |
| 21 | `0x4d8fe6` | **CALL** | `(unique, 0x10000572, 4)` | `(ram, 0x4e0a70, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x4d8fe6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d8fef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f1530, 8)` | Direct function call |
| | | | | | |
| 24 | `0x4d8ff6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4d8ff8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000576, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 26 | `0x4d8ff8` | **CAST** | `(unique, 0x10000576, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d8ffa` | **CBRANCH** | `` | `(ram, 0x4d9455, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4d9000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x4d9000` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x4d9002` | **CBRANCH** | `` | `(ram, 0x4d9455, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4d9008` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4), (const, 0x100c, 4)` | Integer addition |
| 32 | `0x4d9008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4d9008` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d900e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x4d9014` | **CBRANCH** | `` | `(ram, 0x4d9023, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4d9016` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x4d901b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000586, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x4d901b` | **CAST** | `(unique, 0x10000586, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4d901d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x4d9020` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x4d9021` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x4d9023` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x4d9025` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x1004, 4)` | Integer addition |
| 44 | `0x4d9025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x4d9025` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d902f` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x4, 4), (const, 0x1008, 4)` | Integer addition |
| 47 | `0x4d902f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x4d902f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4d9035` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x4, 4), (const, 0x100c, 4)` | Integer addition |
| 50 | `0x4d9035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 51 | `0x4d9035` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4d903f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4d9044` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0x4, 4), (const, 0xf64, 4)` | Integer addition |
| 54 | `0x4d9044` | **COPY** | `(unique, 0x10000546, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 55 | `0x4d9044` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4d904a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x4d904a` | **CBRANCH** | `` | `(ram, 0x4d904c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d904a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x4d904a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x4d904a` | **BRANCH** | `` | `(ram, 0x4d904a, 1)` | Unconditional jump to target address |
| 61 | `0x4d904a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4d904a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000546, 4), (unique, 0x1000054a, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4d904a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4d904a` | **COPY** | `(unique, 0x1000054a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x4d904c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x4d904e` | **INT_SLESS** | `(unique, 0x10000537, 1)` | `(unique, 0x17200, 4), (unique, 0x1000059a, 4)` | Signed integer less-than (<) |
| 67 | `0x4d904e` | **CBRANCH** | `` | `(ram, 0x4d9068, 1), (unique, 0x10000537, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4d904e` | **MULTIEQUAL** | `(unique, 0x10000533, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4d904e` | **MULTIEQUAL** | `(unique, 0x10000538, 4)` | `(unique, 0x10000566, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4d904e` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4d904e` | **COPY** | `(unique, 0x10000566, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x4d904e` | **CAST** | `(unique, 0x1000059a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4d9054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4d9054` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4d9059` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 76 | `0x4d9059` | **CBRANCH** | `` | `(ram, 0x4d9068, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4d905b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4d905b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x4d905e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000538, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4d9061` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000533, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4d9068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 82 | `0x4d9068` | **INT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 83 | `0x4d9068` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x4d9068` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000187, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x4d906e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 86 | `0x4d906e` | **CBRANCH** | `` | `(ram, 0x4d9332, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4d9074` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000533, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x4d9078` | **CBRANCH** | `` | `(ram, 0x4d9088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4d907c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000533, 4)` | Signed integer less-than (<) |
| 90 | `0x4d907c` | **CBRANCH** | `` | `(ram, 0x4d9088, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4d907e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 92 | `0x4d907e` | **INT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 93 | `0x4d907e` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x4d907e` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000197, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x4d9082` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(register, 0x4, 4), (const, 0x1008, 4)` | Integer addition |
| 96 | `0x4d9082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x4d9082` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4d9088` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4d908b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 100 | `0x4d908d` | **CBRANCH** | `` | `(ram, 0x4d90a4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4d908f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 102 | `0x4d908f` | **INT_MULT** | `(unique, 0x1000019f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 103 | `0x4d908f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000019f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x4d9092` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 105 | `0x4d9094` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(register, 0x4, 4), (const, 0xfac, 4)` | Integer addition |
| 106 | `0x4d9094` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 107 | `0x4d9094` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4d909a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x4d909a` | **INT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 110 | `0x4d909a` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x100001ab, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x4d909a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001af, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x4d909e` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(register, 0x4, 4), (const, 0xfb0, 4)` | Integer addition |
| 113 | `0x4d909e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x4d909e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4d90a4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 116 | `0x4d90a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 117 | `0x4d90a9` | **CBRANCH** | `` | `(ram, 0x4d90c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4d90ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 119 | `0x4d90ab` | **INT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 120 | `0x4d90ab` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 121 | `0x4d90ab` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001bf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x4d90af` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 123 | `0x4d90b1` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 124 | `0x4d90b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 125 | `0x4d90b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4d90b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 127 | `0x4d90b7` | **INT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 128 | `0x4d90b7` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001cb, 4), (const, 0xffffffff, 4)` | Integer addition |
| 129 | `0x4d90b7` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x4d90bb` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(register, 0x4, 4), (const, 0xfa8, 4)` | Integer addition |
| 131 | `0x4d90bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 132 | `0x4d90bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4d90c1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 134 | `0x4d90c4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 135 | `0x4d90c6` | **CBRANCH** | `` | `(ram, 0x4d90dd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4d90c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 137 | `0x4d90c8` | **INT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 138 | `0x4d90c8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100001d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x4d90cb` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 140 | `0x4d90cd` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(register, 0x4, 4), (const, 0xf9c, 4)` | Integer addition |
| 141 | `0x4d90cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 142 | `0x4d90cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4d90d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 144 | `0x4d90d3` | **INT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 145 | `0x4d90d3` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 146 | `0x4d90d3` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001e7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4d90d7` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(register, 0x4, 4), (const, 0xfa0, 4)` | Integer addition |
| 148 | `0x4d90d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 149 | `0x4d90d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4d90dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 151 | `0x4d90e0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 152 | `0x4d90e2` | **CBRANCH** | `` | `(ram, 0x4d90f9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x4d90e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 154 | `0x4d90e4` | **INT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 155 | `0x4d90e4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100001ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x4d90e7` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 157 | `0x4d90e9` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(register, 0x4, 4), (const, 0xf94, 4)` | Integer addition |
| 158 | `0x4d90e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 159 | `0x4d90e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4d90ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 161 | `0x4d90ef` | **INT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 162 | `0x4d90ef` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 163 | `0x4d90ef` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100001ff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x4d90f3` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x4, 4), (const, 0xf98, 4)` | Integer addition |
| 165 | `0x4d90f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 166 | `0x4d90f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4d90f9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffb, 4)` | Integer addition |
| | | | | | |
| 168 | `0x4d90fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 169 | `0x4d90fe` | **CBRANCH** | `` | `(ram, 0x4d9115, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4d9100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 171 | `0x4d9100` | **INT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 172 | `0x4d9100` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000207, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x4d9103` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 174 | `0x4d9105` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(register, 0x4, 4), (const, 0xf8c, 4)` | Integer addition |
| 175 | `0x4d9105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 176 | `0x4d9105` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4d910b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 178 | `0x4d910b` | **INT_MULT** | `(unique, 0x10000213, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 179 | `0x4d910b` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 180 | `0x4d910b` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000217, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x4d910f` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x4, 4), (const, 0xf90, 4)` | Integer addition |
| 182 | `0x4d910f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 183 | `0x4d910f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4d9115` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffa, 4)` | Integer addition |
| | | | | | |
| 185 | `0x4d9118` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 186 | `0x4d911a` | **CBRANCH** | `` | `(ram, 0x4d9131, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x4d911c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 188 | `0x4d911c` | **INT_MULT** | `(unique, 0x1000021f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 189 | `0x4d911c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000021f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x4d911f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 191 | `0x4d9121` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(register, 0x4, 4), (const, 0xf84, 4)` | Integer addition |
| 192 | `0x4d9121` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 193 | `0x4d9121` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x4d9127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 195 | `0x4d9127` | **INT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 196 | `0x4d9127` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 197 | `0x4d9127` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000022f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x4d912b` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(register, 0x4, 4), (const, 0xf88, 4)` | Integer addition |
| 199 | `0x4d912b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 200 | `0x4d912b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4d9131` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 202 | `0x4d9134` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 203 | `0x4d9136` | **CBRANCH** | `` | `(ram, 0x4d914d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x4d9138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x4d9138` | **INT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 206 | `0x4d9138` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000237, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x4d913b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 208 | `0x4d913d` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(register, 0x4, 4), (const, 0xf7c, 4)` | Integer addition |
| 209 | `0x4d913d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 210 | `0x4d913d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4d9143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 212 | `0x4d9143` | **INT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 213 | `0x4d9143` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x10000243, 4), (const, 0xfffffff5, 4)` | Integer addition |
| 214 | `0x4d9143` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000247, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x4d9147` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(register, 0x4, 4), (const, 0xf80, 4)` | Integer addition |
| 216 | `0x4d9147` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 217 | `0x4d9147` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4d914d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 219 | `0x4d9150` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 220 | `0x4d9152` | **CBRANCH** | `` | `(ram, 0x4d9169, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4d9154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x4d9154` | **INT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 223 | `0x4d9154` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000024f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x4d9157` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 225 | `0x4d9159` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(register, 0x4, 4), (const, 0xf74, 4)` | Integer addition |
| 226 | `0x4d9159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 227 | `0x4d9159` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x4d915f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 229 | `0x4d915f` | **INT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 230 | `0x4d915f` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 231 | `0x4d915f` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000025f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x4d9163` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(register, 0x4, 4), (const, 0xf78, 4)` | Integer addition |
| 233 | `0x4d9163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 234 | `0x4d9163` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4d9169` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff7, 4)` | Integer addition |
| | | | | | |
| 236 | `0x4d916c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 237 | `0x4d916e` | **CBRANCH** | `` | `(ram, 0x4d9185, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x4d9170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 239 | `0x4d9170` | **INT_MULT** | `(unique, 0x10000267, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 240 | `0x4d9170` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000267, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x4d9173` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 242 | `0x4d9175` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(register, 0x4, 4), (const, 0xf6c, 4)` | Integer addition |
| 243 | `0x4d9175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 244 | `0x4d9175` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4d917b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 246 | `0x4d917b` | **INT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 247 | `0x4d917b` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x10000273, 4), (const, 0xfffffff1, 4)` | Integer addition |
| 248 | `0x4d917b` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000277, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x4d917f` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(register, 0x4, 4), (const, 0xf70, 4)` | Integer addition |
| 250 | `0x4d917f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 251 | `0x4d917f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x4d9185` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff6, 4)` | Integer addition |
| | | | | | |
| 253 | `0x4d9188` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 254 | `0x4d918a` | **CBRANCH** | `` | `(ram, 0x4d91a1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x4d918c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 256 | `0x4d918c` | **INT_MULT** | `(unique, 0x1000027f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 257 | `0x4d918c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000027f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x4d918f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 259 | `0x4d9191` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(register, 0x4, 4), (const, 0xf64, 4)` | Integer addition |
| 260 | `0x4d9191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 261 | `0x4d9191` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4d9197` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 263 | `0x4d9197` | **INT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 264 | `0x4d9197` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (const, 0xffffffef, 4)` | Integer addition |
| 265 | `0x4d9197` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000028f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x4d919b` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(register, 0x4, 4), (const, 0xf68, 4)` | Integer addition |
| 267 | `0x4d919b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 268 | `0x4d919b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x4d91a7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000533, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 270 | `0x4d91a7` | **CBRANCH** | `` | `(ram, 0x4d91c6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x4d91a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 272 | `0x4d91a9` | **INT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 273 | `0x4d91a9` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x1, 4)` | Integer addition |
| 274 | `0x4d91a9` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000029f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x4d91af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 276 | `0x4d91af` | **CBRANCH** | `` | `(ram, 0x4d91c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x4d91b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 278 | `0x4d91b1` | **INT_MULT** | `(unique, 0x100002a7, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 279 | `0x4d91b1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100002a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x4d91b4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 281 | `0x4d91b6` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(register, 0x4, 4), (const, 0xfb4, 4)` | Integer addition |
| 282 | `0x4d91b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 283 | `0x4d91b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4d91bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 285 | `0x4d91bc` | **INT_MULT** | `(unique, 0x100002b3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 286 | `0x4d91bc` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002b3, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x4d91bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100002b7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x4d91c0` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(register, 0x4, 4), (const, 0xfb8, 4)` | Integer addition |
| 289 | `0x4d91c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 290 | `0x4d91c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4d91c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 292 | `0x4d91cf` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 293 | `0x4d91cf` | **CBRANCH** | `` | `(ram, 0x4d91ef, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x4d91d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 295 | `0x4d91d1` | **INT_MULT** | `(unique, 0x100002c3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 296 | `0x4d91d1` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002c3, 4), (const, 0x3, 4)` | Integer addition |
| 297 | `0x4d91d1` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100002c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x4d91d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 299 | `0x4d91d7` | **CBRANCH** | `` | `(ram, 0x4d91ef, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x4d91d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 301 | `0x4d91d9` | **INT_MULT** | `(unique, 0x100002d3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 302 | `0x4d91d9` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x100002d3, 4), (const, 0x2, 4)` | Integer addition |
| 303 | `0x4d91d9` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100002d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x4d91dd` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 305 | `0x4d91df` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(register, 0x4, 4), (const, 0xfbc, 4)` | Integer addition |
| 306 | `0x4d91df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 307 | `0x4d91df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x4d91e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 309 | `0x4d91e5` | **INT_MULT** | `(unique, 0x100002e3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 310 | `0x4d91e5` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002e3, 4), (const, 0x3, 4)` | Integer addition |
| 311 | `0x4d91e5` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100002e7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x4d91e9` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(register, 0x4, 4), (const, 0xfc0, 4)` | Integer addition |
| 313 | `0x4d91e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 314 | `0x4d91e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4d91ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 316 | `0x4d91f7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 317 | `0x4d91f7` | **CBRANCH** | `` | `(ram, 0x4d9216, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x4d91f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 319 | `0x4d91f9` | **INT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 320 | `0x4d91f9` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002f3, 4), (const, 0x5, 4)` | Integer addition |
| 321 | `0x4d91f9` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100002f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x4d91ff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 323 | `0x4d91ff` | **CBRANCH** | `` | `(ram, 0x4d9216, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x4d9201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 325 | `0x4d9201` | **INT_MULT** | `(unique, 0x100002ff, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 326 | `0x4d9201` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100002ff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x4d9204` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 328 | `0x4d9206` | **INT_ADD** | `(unique, 0x10000652, 4)` | `(register, 0x4, 4), (const, 0xfc4, 4)` | Integer addition |
| 329 | `0x4d9206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 330 | `0x4d9206` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x4d920c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 332 | `0x4d920c` | **INT_MULT** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 333 | `0x4d920c` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000030b, 4), (const, 0x5, 4)` | Integer addition |
| 334 | `0x4d920c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000030f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x4d9210` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(register, 0x4, 4), (const, 0xfc8, 4)` | Integer addition |
| 336 | `0x4d9210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 337 | `0x4d9210` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x4d9216` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 339 | `0x4d921e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 340 | `0x4d921e` | **CBRANCH** | `` | `(ram, 0x4d923d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x4d9220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 342 | `0x4d9220` | **INT_MULT** | `(unique, 0x1000031b, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 343 | `0x4d9220` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x1000031b, 4), (const, 0x7, 4)` | Integer addition |
| 344 | `0x4d9220` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000031f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x4d9226` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 346 | `0x4d9226` | **CBRANCH** | `` | `(ram, 0x4d923d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4d9228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 348 | `0x4d9228` | **INT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 349 | `0x4d9228` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000327, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x4d922b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 351 | `0x4d922d` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(register, 0x4, 4), (const, 0xfcc, 4)` | Integer addition |
| 352 | `0x4d922d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 353 | `0x4d922d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x4d9233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 355 | `0x4d9233` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 356 | `0x4d9233` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x10000333, 4), (const, 0x7, 4)` | Integer addition |
| 357 | `0x4d9233` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000337, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x4d9237` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(register, 0x4, 4), (const, 0xfd0, 4)` | Integer addition |
| 359 | `0x4d9237` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 360 | `0x4d9237` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4d923d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 362 | `0x4d9245` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 363 | `0x4d9245` | **CBRANCH** | `` | `(ram, 0x4d9264, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x4d9247` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 365 | `0x4d9247` | **INT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 366 | `0x4d9247` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x10000343, 4), (const, 0x9, 4)` | Integer addition |
| 367 | `0x4d9247` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000347, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x4d924d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 369 | `0x4d924d` | **CBRANCH** | `` | `(ram, 0x4d9264, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4d924f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 371 | `0x4d924f` | **INT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 372 | `0x4d924f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000034f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x4d9252` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 374 | `0x4d9254` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(register, 0x4, 4), (const, 0xfd4, 4)` | Integer addition |
| 375 | `0x4d9254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 376 | `0x4d9254` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x4d925a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 378 | `0x4d925a` | **INT_MULT** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 379 | `0x4d925a` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4), (const, 0x9, 4)` | Integer addition |
| 380 | `0x4d925a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000035f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x4d925e` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(register, 0x4, 4), (const, 0xfd8, 4)` | Integer addition |
| 382 | `0x4d925e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 383 | `0x4d925e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x4d9264` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 385 | `0x4d926c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 386 | `0x4d926c` | **CBRANCH** | `` | `(ram, 0x4d928b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x4d926e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 388 | `0x4d926e` | **INT_MULT** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 389 | `0x4d926e` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x1000036b, 4), (const, 0xb, 4)` | Integer addition |
| 390 | `0x4d926e` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000036f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x4d9274` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 392 | `0x4d9274` | **CBRANCH** | `` | `(ram, 0x4d928b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x4d9276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 394 | `0x4d9276` | **INT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 395 | `0x4d9276` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000377, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x4d9279` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 397 | `0x4d927b` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(register, 0x4, 4), (const, 0xfdc, 4)` | Integer addition |
| 398 | `0x4d927b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 399 | `0x4d927b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x4d9281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 401 | `0x4d9281` | **INT_MULT** | `(unique, 0x10000383, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 402 | `0x4d9281` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(unique, 0x10000383, 4), (const, 0xb, 4)` | Integer addition |
| 403 | `0x4d9281` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000387, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x4d9285` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(register, 0x4, 4), (const, 0xfe0, 4)` | Integer addition |
| 405 | `0x4d9285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 406 | `0x4d9285` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4d928b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 408 | `0x4d9293` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 409 | `0x4d9293` | **CBRANCH** | `` | `(ram, 0x4d92b2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x4d9295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 411 | `0x4d9295` | **INT_MULT** | `(unique, 0x10000393, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 412 | `0x4d9295` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (const, 0xd, 4)` | Integer addition |
| 413 | `0x4d9295` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000397, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x4d929b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 415 | `0x4d929b` | **CBRANCH** | `` | `(ram, 0x4d92b2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x4d929d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 417 | `0x4d929d` | **INT_MULT** | `(unique, 0x1000039f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 418 | `0x4d929d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000039f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x4d92a0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 420 | `0x4d92a2` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x4, 4), (const, 0xfe4, 4)` | Integer addition |
| 421 | `0x4d92a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 422 | `0x4d92a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4d92a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 424 | `0x4d92a8` | **INT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 425 | `0x4d92a8` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x100003ab, 4), (const, 0xd, 4)` | Integer addition |
| 426 | `0x4d92a8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100003af, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x4d92ac` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(register, 0x4, 4), (const, 0xfe8, 4)` | Integer addition |
| 428 | `0x4d92ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 429 | `0x4d92ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x4d92b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 431 | `0x4d92ba` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 432 | `0x4d92ba` | **CBRANCH** | `` | `(ram, 0x4d92d9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x4d92bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 434 | `0x4d92bc` | **INT_MULT** | `(unique, 0x100003bb, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 435 | `0x4d92bc` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (const, 0xf, 4)` | Integer addition |
| 436 | `0x4d92bc` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100003bf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x4d92c2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 438 | `0x4d92c2` | **CBRANCH** | `` | `(ram, 0x4d92d9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x4d92c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 440 | `0x4d92c4` | **INT_MULT** | `(unique, 0x100003c7, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 441 | `0x4d92c4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x4d92c7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 443 | `0x4d92c9` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(register, 0x4, 4), (const, 0xfec, 4)` | Integer addition |
| 444 | `0x4d92c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 445 | `0x4d92c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x4d92cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 447 | `0x4d92cf` | **INT_MULT** | `(unique, 0x100003d3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 448 | `0x4d92cf` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x100003d3, 4), (const, 0xf, 4)` | Integer addition |
| 449 | `0x4d92cf` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100003d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x4d92d3` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(register, 0x4, 4), (const, 0xff0, 4)` | Integer addition |
| 451 | `0x4d92d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 452 | `0x4d92d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x4d92d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 454 | `0x4d92e1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 455 | `0x4d92e1` | **CBRANCH** | `` | `(ram, 0x4d9300, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x4d92e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 457 | `0x4d92e3` | **INT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 458 | `0x4d92e3` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003e3, 4), (const, 0x11, 4)` | Integer addition |
| 459 | `0x4d92e3` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100003e7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x4d92e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 461 | `0x4d92e9` | **CBRANCH** | `` | `(ram, 0x4d9300, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x4d92eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 463 | `0x4d92eb` | **INT_MULT** | `(unique, 0x100003ef, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 464 | `0x4d92eb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x4d92ee` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 466 | `0x4d92f0` | **INT_ADD** | `(unique, 0x10000682, 4)` | `(register, 0x4, 4), (const, 0xff4, 4)` | Integer addition |
| 467 | `0x4d92f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 468 | `0x4d92f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x4d92f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 470 | `0x4d92f6` | **INT_MULT** | `(unique, 0x100003fb, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 471 | `0x4d92f6` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(unique, 0x100003fb, 4), (const, 0x11, 4)` | Integer addition |
| 472 | `0x4d92f6` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100003ff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x4d92fa` | **INT_ADD** | `(unique, 0x10000686, 4)` | `(register, 0x4, 4), (const, 0xff8, 4)` | Integer addition |
| 474 | `0x4d92fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 475 | `0x4d92fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000686, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x4d9300` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 477 | `0x4d9308` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 478 | `0x4d9308` | **CBRANCH** | `` | `(ram, 0x4d9327, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x4d930a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 480 | `0x4d930a` | **INT_MULT** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 481 | `0x4d930a` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(unique, 0x1000040b, 4), (const, 0x13, 4)` | Integer addition |
| 482 | `0x4d930a` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000040f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x4d9310` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 484 | `0x4d9310` | **CBRANCH** | `` | `(ram, 0x4d9327, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x4d9312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 486 | `0x4d9312` | **INT_MULT** | `(unique, 0x10000417, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 487 | `0x4d9312` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000417, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x4d9315` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 489 | `0x4d9317` | **INT_ADD** | `(unique, 0x1000068a, 4)` | `(register, 0x4, 4), (const, 0xffc, 4)` | Integer addition |
| 490 | `0x4d9317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 491 | `0x4d9317` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x4d931d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 493 | `0x4d931d` | **INT_MULT** | `(unique, 0x10000423, 4)` | `(unique, 0x10000533, 4), (const, 0x2, 4)` | Integer multiplication |
| 494 | `0x4d931d` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x10000423, 4), (const, 0x13, 4)` | Integer addition |
| 495 | `0x4d931d` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000427, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x4d9321` | **INT_ADD** | `(unique, 0x1000068e, 4)` | `(register, 0x4, 4), (const, 0x1000, 4)` | Integer addition |
| 497 | `0x4d9321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 498 | `0x4d9321` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4d9327` | **INT_ADD** | `(unique, 0x10000692, 4)` | `(register, 0x4, 4), (const, 0x100c, 4)` | Integer addition |
| 500 | `0x4d9327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 501 | `0x4d9327` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x4d932d` | **BRANCH** | `` | `(ram, 0x4d946f, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x4d9334` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000533, 4)` | Signed integer less-than (<) |
| 504 | `0x4d9334` | **CBRANCH** | `` | `(ram, 0x4d946f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x4d933a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 506 | `0x4d933d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 507 | `0x4d933f` | **CBRANCH** | `` | `(ram, 0x4d9356, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x4d9341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 509 | `0x4d9341` | **INT_MULT** | `(unique, 0x1000042f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 510 | `0x4d9341` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000042f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x4d9344` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 512 | `0x4d9346` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0x4, 4), (const, 0xfac, 4)` | Integer addition |
| 513 | `0x4d9346` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 514 | `0x4d9346` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x4d934c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 516 | `0x4d934c` | **INT_MULT** | `(unique, 0x1000043b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 517 | `0x4d934c` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x1000043b, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x4d934c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000043f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x4d9350` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(register, 0x4, 4), (const, 0xfb0, 4)` | Integer addition |
| 520 | `0x4d9350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 521 | `0x4d9350` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x4d9356` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 523 | `0x4d9359` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 524 | `0x4d935b` | **CBRANCH** | `` | `(ram, 0x4d9373, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4d935d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 526 | `0x4d935d` | **INT_MULT** | `(unique, 0x1000044b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 527 | `0x4d935d` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(unique, 0x1000044b, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 528 | `0x4d935d` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000044f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x4d9361` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 530 | `0x4d9363` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 531 | `0x4d9363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 532 | `0x4d9363` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4d9369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 534 | `0x4d9369` | **INT_MULT** | `(unique, 0x1000045b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 535 | `0x4d9369` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000045b, 4), (const, 0xffffffff, 4)` | Integer addition |
| 536 | `0x4d9369` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000045f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x4d936d` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(register, 0x4, 4), (const, 0xfa8, 4)` | Integer addition |
| 538 | `0x4d936d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 539 | `0x4d936d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x4d9373` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 541 | `0x4d9376` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 542 | `0x4d9378` | **CBRANCH** | `` | `(ram, 0x4d938f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x4d937a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 544 | `0x4d937a` | **INT_MULT** | `(unique, 0x10000467, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 545 | `0x4d937a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000467, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x4d937d` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 547 | `0x4d937f` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(register, 0x4, 4), (const, 0xf9c, 4)` | Integer addition |
| 548 | `0x4d937f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 549 | `0x4d937f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x4d9385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 551 | `0x4d9385` | **INT_MULT** | `(unique, 0x10000473, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 552 | `0x4d9385` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 553 | `0x4d9385` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000477, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x4d9389` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(register, 0x4, 4), (const, 0xfa0, 4)` | Integer addition |
| 555 | `0x4d9389` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 556 | `0x4d9389` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x4d938f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 558 | `0x4d9392` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 559 | `0x4d9394` | **CBRANCH** | `` | `(ram, 0x4d93ab, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x4d9396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 561 | `0x4d9396` | **INT_MULT** | `(unique, 0x1000047f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 562 | `0x4d9396` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000047f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x4d9399` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 564 | `0x4d939b` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(register, 0x4, 4), (const, 0xf94, 4)` | Integer addition |
| 565 | `0x4d939b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 566 | `0x4d939b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x4d93a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 568 | `0x4d93a1` | **INT_MULT** | `(unique, 0x1000048b, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 569 | `0x4d93a1` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 570 | `0x4d93a1` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x1000048f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x4d93a5` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(register, 0x4, 4), (const, 0xf98, 4)` | Integer addition |
| 572 | `0x4d93a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 573 | `0x4d93a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x4d93ab` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffb, 4)` | Integer addition |
| | | | | | |
| 575 | `0x4d93ae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 576 | `0x4d93b0` | **CBRANCH** | `` | `(ram, 0x4d93c7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x4d93b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 578 | `0x4d93b2` | **INT_MULT** | `(unique, 0x10000497, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 579 | `0x4d93b2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000497, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x4d93b5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 581 | `0x4d93b7` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(register, 0x4, 4), (const, 0xf8c, 4)` | Integer addition |
| 582 | `0x4d93b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 583 | `0x4d93b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x4d93bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 585 | `0x4d93bd` | **INT_MULT** | `(unique, 0x100004a3, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 586 | `0x4d93bd` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004a3, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 587 | `0x4d93bd` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100004a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x4d93c1` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(register, 0x4, 4), (const, 0xf90, 4)` | Integer addition |
| 589 | `0x4d93c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 590 | `0x4d93c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x4d93c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffffa, 4)` | Integer addition |
| | | | | | |
| 592 | `0x4d93ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 593 | `0x4d93cc` | **CBRANCH** | `` | `(ram, 0x4d93e3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x4d93ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 595 | `0x4d93ce` | **INT_MULT** | `(unique, 0x100004af, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 596 | `0x4d93ce` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100004af, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x4d93d1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 598 | `0x4d93d3` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(register, 0x4, 4), (const, 0xf84, 4)` | Integer addition |
| 599 | `0x4d93d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 600 | `0x4d93d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x4d93d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 602 | `0x4d93d9` | **INT_MULT** | `(unique, 0x100004bb, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 603 | `0x4d93d9` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x100004bb, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 604 | `0x4d93d9` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100004bf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x4d93dd` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(register, 0x4, 4), (const, 0xf88, 4)` | Integer addition |
| 606 | `0x4d93dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 607 | `0x4d93dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x4d93e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 609 | `0x4d93e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 610 | `0x4d93e8` | **CBRANCH** | `` | `(ram, 0x4d93ff, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x4d93ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 612 | `0x4d93ea` | **INT_MULT** | `(unique, 0x100004c7, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 613 | `0x4d93ea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100004c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x4d93ed` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 615 | `0x4d93ef` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4), (const, 0xf7c, 4)` | Integer addition |
| 616 | `0x4d93ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 617 | `0x4d93ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x4d93f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 619 | `0x4d93f5` | **INT_MULT** | `(unique, 0x100004d3, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 620 | `0x4d93f5` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004d3, 4), (const, 0xfffffff5, 4)` | Integer addition |
| 621 | `0x4d93f5` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100004d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x4d93f9` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(register, 0x4, 4), (const, 0xf80, 4)` | Integer addition |
| 623 | `0x4d93f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 624 | `0x4d93f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x4d93ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 626 | `0x4d9402` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 627 | `0x4d9404` | **CBRANCH** | `` | `(ram, 0x4d941b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x4d9406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 629 | `0x4d9406` | **INT_MULT** | `(unique, 0x100004df, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 630 | `0x4d9406` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100004df, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x4d9409` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 632 | `0x4d940b` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(register, 0x4, 4), (const, 0xf74, 4)` | Integer addition |
| 633 | `0x4d940b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 634 | `0x4d940b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x4d9411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 636 | `0x4d9411` | **INT_MULT** | `(unique, 0x100004eb, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 637 | `0x4d9411` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x100004eb, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 638 | `0x4d9411` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x100004ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x4d9415` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(register, 0x4, 4), (const, 0xf78, 4)` | Integer addition |
| 640 | `0x4d9415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 641 | `0x4d9415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x4d941b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff7, 4)` | Integer addition |
| | | | | | |
| 643 | `0x4d941e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 644 | `0x4d9420` | **CBRANCH** | `` | `(ram, 0x4d9437, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x4d9422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 646 | `0x4d9422` | **INT_MULT** | `(unique, 0x100004f7, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 647 | `0x4d9422` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100004f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x4d9425` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 649 | `0x4d9427` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(register, 0x4, 4), (const, 0xf6c, 4)` | Integer addition |
| 650 | `0x4d9427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 651 | `0x4d9427` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x4d942d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 653 | `0x4d942d` | **INT_MULT** | `(unique, 0x10000503, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 654 | `0x4d942d` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x10000503, 4), (const, 0xfffffff1, 4)` | Integer addition |
| 655 | `0x4d942d` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000507, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x4d9431` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(register, 0x4, 4), (const, 0xf70, 4)` | Integer addition |
| 657 | `0x4d9431` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 658 | `0x4d9431` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x4d9437` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4), (const, 0xfffffff6, 4)` | Integer addition |
| | | | | | |
| 660 | `0x4d943a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| | | | | | |
| 661 | `0x4d943c` | **CBRANCH** | `` | `(ram, 0x4d946f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x4d943e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 663 | `0x4d943e` | **INT_MULT** | `(unique, 0x1000050f, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Integer multiplication |
| 664 | `0x4d943e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x1000050f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x4d9441` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 666 | `0x4d9443` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(register, 0x4, 4), (const, 0xf64, 4)` | Integer addition |
| 667 | `0x4d9443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 668 | `0x4d9443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x4d9449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)