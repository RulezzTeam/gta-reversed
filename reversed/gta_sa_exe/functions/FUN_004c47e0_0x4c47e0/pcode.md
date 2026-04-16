# P-code Listing: `FUN_004c47e0`

> **Function:** `FUN_004c47e0` | **Entry:** `0x4c47e0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strstr` | `0x822650` | — | [method.md](../strstr_0x822650/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c47ef` | **INT_2COMP** | `(unique, 0x1000004e, 4)` | `(unique, 0x100000da, 4)` | Two's complement negation (unary minus) |
| 1 | `0x4c47ef` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c47ef` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100000b9, 4), (unique, 0x1000004e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3 | `0x4c47ef` | **COPY** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c47ef` | **CAST** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4c47f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x4c47f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4c47f3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100000de, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4c47f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 9 | `0x4c47f3` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c47f6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4c47f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4c47f9` | **CBRANCH** | `` | `(ram, 0x4c47f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4c47fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x4c4805` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 15 | `0x4c4805` | **COPY** | `(unique, 0x100000a9, 4)` | `(const, 0x85bb94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c480d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4c480f` | **CBRANCH** | `` | `(ram, 0x4c481a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4c4813` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x85bb90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4c4818` | **BRANCH** | `` | `(ram, 0x4c4837, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x4c481a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x4c4824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 22 | `0x4c4824` | **COPY** | `(unique, 0x100000a5, 4)` | `(const, 0x85bb90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4c482c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4c482e` | **CBRANCH** | `` | `(ram, 0x4c489a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c4832` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x85bb94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4c4837` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4c4837` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x4c4838` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 29 | `0x4c4841` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x4c4847` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 31 | `0x4c4855` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4c4857` | **BRANCH** | `` | `(ram, 0x4c4860, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x4c4860` | **LOAD** | `(unique, 0x100000e2, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 34 | `0x4c4860` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4c4860` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4c4860` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c4860` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ad, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 38 | `0x4c4860` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4c4867` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x4c4869` | **CBRANCH** | `` | `(ram, 0x4c487b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4c486b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x4c486f` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x4c486f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4c486f` | **CALLIND** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x4c486f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| 46 | `0x4c486f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4c4872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x4c4874` | **CBRANCH** | `` | `(ram, 0x4c487b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4c4876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4c4876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x4c4876` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x4c4879` | **CBRANCH** | `` | `(ram, 0x4c4884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4c487b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x4c487b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x4c4882` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 56 | `0x4c4882` | **CBRANCH** | `` | `(ram, 0x4c4860, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4c4884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x4e20, 4)` | Integer equality comparison (==) |
| 58 | `0x4c4884` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4c4884` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4c488c` | **CBRANCH** | `` | `(ram, 0x4c489a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4c488e` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x4c488e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 63 | `0x4c488e` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x4c488e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4c4897` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x4c489b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x4c489b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4c48a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x4c48a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |