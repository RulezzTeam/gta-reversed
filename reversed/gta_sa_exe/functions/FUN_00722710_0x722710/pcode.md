# P-code Listing: `FUN_00722710`

> **Function:** `FUN_00722710` | **Entry:** `0x722710` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722713` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7ddb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x722720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x722720` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x722720` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x722720` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x722723` | **CBRANCH** | `` | `(ram, 0x72274e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x722725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x722725` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x722728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x722728` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x72272b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x72272d` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (const, 0xfffffff2, 4)` | Integer addition |
| 12 | `0x72272d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x72272d` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 14 | `0x72272d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x722730` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (const, 0xfffffff3, 4)` | Integer addition |
| 16 | `0x722730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x722730` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 18 | `0x722730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x722733` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4), (const, 0x101...` | Store value to memory address |
| 20 | `0x722733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x722733` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x722739` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x722739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x722739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x72273d` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x722743` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 27 | `0x72274b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x72274b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x72274e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x72275a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000b0, 4), (const, 0xc7f1b8, 4)` | Signed integer less-than (<) |
| 31 | `0x72275a` | **CBRANCH** | `` | `(ram, 0x722720, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 32 | `0x72275a` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x72275c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x72275e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc7c6dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x722763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x722763` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x722763` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x722765` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x722767` | **CBRANCH** | `` | `(ram, 0x7227a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x722770` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 41 | `0x722770` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x7226d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x722775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x722778` | **CALL** | `` | `(ram, 0x74a310, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 44 | `0x722780` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x722782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x722782` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x722784` | **CBRANCH** | `` | `(ram, 0x722798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x722786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x722786` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc7c6dc, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x722786` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x72278d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 52 | `0x72278d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x72278f` | **CBRANCH** | `` | `(ram, 0x722798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x722791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x722791` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc7c6dc, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x722791` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000070, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x722798` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x72279c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 59 | `0x72279c` | **CBRANCH** | `` | `(ram, 0x722782, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x72279e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 61 | `0x7227a0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7227a3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x7227aa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000b4, 4), (const, 0xc7c6f8, 4)` | Signed integer less-than (<) |
| 64 | `0x7227aa` | **CBRANCH** | `` | `(ram, 0x722763, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7227aa` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7227af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |