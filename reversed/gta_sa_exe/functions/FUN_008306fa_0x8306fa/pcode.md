# P-code Listing: `FUN_008306fa`

> **Function:** `FUN_008306fa` | **Entry:** `0x8306fa` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858054` | — | — | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| typedef LCTYPE DWORD | typedef LCTYPE DWORD | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830702` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x830704` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x830705` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x830705` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x830708` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 5 | `0x83070e` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 6 | `0x830712` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x830715` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x830715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010f, 4)` | Load value from memory address |
| 9 | `0x830715` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0x88c808, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x830715` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x83071b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 12 | `0x83071b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x83071e` | **CBRANCH** | `` | `(ram, 0x830745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x830720` | **CBRANCH** | `` | `(ram, 0x830727, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x830722` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 16 | `0x830725` | **BRANCH** | `` | `(ram, 0x83072a, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x830727` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x83072a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x83072a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x83072c` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 21 | `0x83072c` | **CBRANCH** | `` | `(ram, 0x830705, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x830738` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858054, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 23 | `0x83073e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x83073e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x830742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x830742` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x830748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x830749` | **CBRANCH** | `` | `(ram, 0x8307a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x83074c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x83074d` | **CBRANCH** | `` | `(ram, 0x83079c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x83074f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x830752` | **CBRANCH** | `` | `(ram, 0x830792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x830754` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x830757` | **CBRANCH** | `` | `(ram, 0x830788, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x830759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x83075f` | **CBRANCH** | `` | `(ram, 0x83077d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x830761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1002, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x830762` | **CBRANCH** | `` | `(ram, 0x830772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x830765` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1004, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x830766` | **CBRANCH** | `` | `(ram, 0x83072e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x830768` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x83076b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000107, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x83076b` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x88c82c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x830770` | **BRANCH** | `` | `(ram, 0x8307ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x830772` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x830775` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x830775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000117, 4)` | Load value from memory address |
| 48 | `0x830775` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x88c81c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x830775` | **CAST** | `(unique, 0x10000117, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x83077b` | **BRANCH** | `` | `(ram, 0x8307ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x83077d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x830780` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x830780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000113, 4)` | Load value from memory address |
| 54 | `0x830780` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0x88c814, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x830780` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x830786` | **BRANCH** | `` | `(ram, 0x8307ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x830788` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x83078b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x83078b` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x88c824, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x830790` | **BRANCH** | `` | `(ram, 0x8307ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x830792` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x830795` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ff, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x830795` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x88c820, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x83079a` | **BRANCH** | `` | `(ram, 0x8307ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x83079c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x83079f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x83079f` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0x88c818, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x8307a4` | **BRANCH** | `` | `(ram, 0x8307ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x8307a6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x8307a9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ef, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x8307a9` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0x88c80c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x8307ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x8307ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x8307b0` | **CBRANCH** | `` | `(ram, 0x83072e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x8307b9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 76 | `0x8307b9` | **CBRANCH** | `` | `(ram, 0x83072e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x8307c2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 78 | `0x8307c8` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0xc, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 79 | `0x8307cd` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xc, 4), (unique, 0x1000010b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x8307cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x8307cd` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |