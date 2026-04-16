# P-code Listing: `FUN_007920ae`

> **Function:** `FUN_007920ae` | **Entry:** `0x7920ae` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `0x825bd3` | — | [method.md](../FUN_00825bd3_0x825bd3/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7920be` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7920c3` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7920c4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x7920c4` | **COPY** | `(unique, 0x10000109, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 4 | `0x7920c4` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7920c6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x7920c6` | **CBRANCH** | `` | `(ram, 0x7920c8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7920c6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x7920c6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7920c6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7920c6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x7920c6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x7920c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 13 | `0x7920c6` | **CBRANCH** | `` | `(ram, 0x7920c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7920c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7920c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7920c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7920c6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7920c6` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 19 | `0x7920c6` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7920c8` | **CBRANCH** | `` | `(ram, 0x79210f, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7920c8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7920c8` | **BOOL_NEGATE** | `(unique, 0x100000e2, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 23 | `0x7920ca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7920d1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7920dd` | **CALL** | `` | `(ram, 0x825bd3, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| | | | | | |
| 26 | `0x7920e5` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7920e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7920f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 29 | `0x7920fb` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x7920fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7920fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7920fe` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 33 | `0x792102` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 34 | `0x792102` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x792102` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x85c714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x79210a` | **BRANCH** | `` | `(ram, 0x7921d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x792112` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 38 | `0x792112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x792112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x792112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x792116` | **CBRANCH** | `` | `(ram, 0x7921d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x79211c` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x79211c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x79211f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x792121` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x792124` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 47 | `0x792124` | **CBRANCH** | `` | `(ram, 0x792176, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x792126` | **CBRANCH** | `` | `(ram, 0x792158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x792128` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x79212a` | **CBRANCH** | `` | `(ram, 0x792151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x79212c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x79212f` | **CBRANCH** | `` | `(ram, 0x79214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x792131` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 54 | `0x792131` | **CBRANCH** | `` | `(ram, 0x792182, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x792136` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 56 | `0x792136` | **CBRANCH** | `` | `(ram, 0x792144, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x79213b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 58 | `0x79213b` | **CBRANCH** | `` | `(ram, 0x792182, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x79213d` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x87e894, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x792142` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x792144` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x87e880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x792149` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x79214b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 64 | `0x79214f` | **BRANCH** | `` | `(ram, 0x79215b, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x792151` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x877c50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x792156` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x792158` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 68 | `0x792158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x792158` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x79215b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x792160` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x79216c` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| 73 | `0x79216c` | **COPY** | `(unique, 0x100000e9, 4)` | `(const, 0x877be4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x792174` | **BRANCH** | `` | `(ram, 0x7921b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x792176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x792179` | **CBRANCH** | `` | `(ram, 0x792197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x79217c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x79217d` | **CBRANCH** | `` | `(ram, 0x792190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x79217f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x792180` | **CBRANCH** | `` | `(ram, 0x792189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x792182` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x877bb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x792187` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x792189` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x877bbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x79218e` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x792190` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x877bc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x792195` | **BRANCH** | `` | `(ram, 0x79219c, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x792197` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x877bd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x79219c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x79219c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x7921a8` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6800, 4), (const, 0x100, 4...` | Direct function call |
| | | | | | |
| 91 | `0x7921b0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7921b7` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x7921b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7921b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7921c4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 96 | `0x7921c9` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 97 | `0x7921c9` | **COPY** | `(unique, 0x100000ed, 4)` | `(const, 0x87e864, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7921d2` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 99 | `0x7921d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 100 | `0x7921d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7921db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |