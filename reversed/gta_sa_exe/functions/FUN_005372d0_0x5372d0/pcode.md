# P-code Listing: `FUN_005372d0`

> **Function:** `FUN_005372d0` | **Entry:** `0x5372d0` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074a290` | `0x74a290` | — | [method.md](../FUN_0074a290_0x74a290/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_0074b420` | `0x74b420` | — | [method.md](../FUN_0074b420_0x74b420/method.md) | No |
| `FUN_007effb0` | `0x7effb0` | — | [method.md](../FUN_007effb0_0x7effb0/method.md) | No |
| `FUN_007f0b00` | `0x7f0b00` | — | [method.md](../FUN_007f0b00_0x7f0b00/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |
| `FUN_0041b350` | `0x41b350` | — | [method.md](../FUN_0041b350_0x41b350/method.md) | No |
| `FUN_004c75a0` | `0x4c75a0` | — | [method.md](../FUN_004c75a0_0x4c75a0/method.md) | No |
| `FUN_004c75c0` | `0x4c75c0` | — | [method.md](../FUN_004c75c0_0x4c75c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5372d7` | **LOAD** | `(unique, 0x1000014b, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x5372d7` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5372d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013c, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5372d7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5372de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5372e7` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x5372e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5372e7` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x5372e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5372ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5372ef` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x13, 4)` | Integer addition |
| 11 | `0x5372ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5372ef` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 13 | `0x5372ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x5372ef` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 15 | `0x5372ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5372f3` | **CBRANCH** | `` | `(ram, 0x53737c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5372f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| | | | | | |
| 18 | `0x537300` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| | | | | | |
| 19 | `0x537312` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x537312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x537312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x537315` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x10, 4), (c...` | Direct function call |
| | | | | | |
| 23 | `0x53731d` | **INT_EQUAL** | `(unique, 0x10000148, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x53731f` | **CBRANCH** | `` | `(ram, 0x53736d, 1), (unique, 0x10000148, 1)` | Conditional branch based on boolean condition |
| 25 | `0x53731f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x537322` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b420, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 27 | `0x53732c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x53732e` | **CBRANCH** | `` | `(ram, 0x5373e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x537334` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x537334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x537334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x537338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7effb0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 33 | `0x53733f` | **CALL** | `` | `(ram, 0x7f0b00, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 34 | `0x53734b` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 35 | `0x53734b` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x537290, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x537351` | **CALL** | `` | `(ram, 0x74a310, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 37 | `0x53735d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x10, 4), (c...` | Direct function call |
| | | | | | |
| 38 | `0x53736d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x537372` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 40 | `0x537372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x537372` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x537372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x537378` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x53737b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x537387` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x10, 4), (c...` | Direct function call |
| | | | | | |
| 46 | `0x53738f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x537391` | **CBRANCH** | `` | `(ram, 0x5373e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x537395` | **CBRANCH** | `` | `(ram, 0x5373a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x537398` | **CALL** | `` | `(ram, 0x41b350, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 50 | `0x5373a0` | **CALL** | `` | `(ram, 0x4c75a0, 8)` | Direct function call |
| | | | | | |
| 51 | `0x5373a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74b420, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 52 | `0x5373b2` | **CBRANCH** | `` | `(ram, 0x5373c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5373b6` | **CALL** | `` | `(ram, 0x41b350, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 54 | `0x5373be` | **CALL** | `` | `(ram, 0x4c75c0, 8)` | Direct function call |
| | | | | | |
| 55 | `0x5373c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5373c5` | **CBRANCH** | `` | `(ram, 0x5373e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5373c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x5373cc` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x5373cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5373cc` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x5373cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5373cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1fc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x5373d5` | **CBRANCH** | `` | `(ram, 0x5373db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5373d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4), (const, 0x2, 1)` | Store value to memory address |
| 65 | `0x5373d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5373d7` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5373de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5373e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x5373e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5373e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |