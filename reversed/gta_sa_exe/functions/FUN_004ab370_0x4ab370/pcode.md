# P-code Listing: `FUN_004ab370`

> **Function:** `FUN_004ab370` | **Entry:** `0x4ab370` | **Total ops:** 92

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ab377` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ab379` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4ab37e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4ab382` | **CBRANCH** | `` | `(ram, 0x4ab3cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4ab384` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x4ab384` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4ab384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4ab387` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 8 | `0x4ab387` | **CBRANCH** | `` | `(ram, 0x4ab3cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4ab38a` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x4ab38a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4ab390` | **LOAD** | `(unique, 0x10000062, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 12 | `0x4ab390` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4ab390` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4ab390` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4ab392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x4ab396` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x4ab396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4ab396` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x4ab396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4ab399` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4ab39c` | **CBRANCH** | `` | `(ram, 0x4ab3b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4ab39e` | **LOAD** | `(unique, 0x1000006a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4ab39e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4ab39e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4ab3a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4ab3a3` | **CBRANCH** | `` | `(ram, 0x4ab3b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4ab3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x4ab3a7` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x4ab3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4ab3a7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x4ab3a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4ab3aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4ab3af` | **CBRANCH** | `` | `(ram, 0x4ab3be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4ab3b1` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x4ab3b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4ab3b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4ab3b4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x4ab3b5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4ab3ba` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 40 | `0x4ab3ba` | **CBRANCH** | `` | `(ram, 0x4ab390, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4ab3be` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x4ab3be` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x4ab3be` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 44 | `0x4ab3be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x4ab3be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4ab3c6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 47 | `0x4ab3c6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x4ab3c6` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 49 | `0x4ab3c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x4ab3c6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4ab3cf` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x4ab3cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4ab3cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4ab3cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4ab3d2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4ab3d6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 57 | `0x4ab3d6` | **CBRANCH** | `` | `(ram, 0x4ab3fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x4ab3d8` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x4ab3d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4ab3db` | **BRANCH** | `` | `(ram, 0x4ab3e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x4ab3e0` | **LOAD** | `(unique, 0x10000086, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 62 | `0x4ab3e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4ab3e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4ab3e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4ab3e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x4ab3e4` | **CBRANCH** | `` | `(ram, 0x4ab3f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4ab3e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| 68 | `0x4ab3e6` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4ab3ea` | **LOAD** | `(unique, 0x1000008e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 70 | `0x4ab3ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x4ab3ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4ab3ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x4ab3f2` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x4ab3f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4ab3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4ab3f5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x4ab3f6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x4ab3fb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 79 | `0x4ab3fb` | **CBRANCH** | `` | `(ram, 0x4ab3e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4ab401` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x4ab403` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 82 | `0x4ab403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x4ab403` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4ab40a` | **CBRANCH** | `` | `(ram, 0x4ab416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4ab40c` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 86 | `0x4ab40c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 87 | `0x4ab40c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4ab40f` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x4ab40f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 90 | `0x4ab40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4ab41a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |