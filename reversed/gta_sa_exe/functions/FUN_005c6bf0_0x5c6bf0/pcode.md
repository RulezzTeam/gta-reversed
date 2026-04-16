# P-code Listing: `FUN_005c6bf0`

> **Function:** `FUN_005c6bf0` | **Entry:** `0x5c6bf0` | **Total ops:** 261

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401e96` | `0x401e96` | — | [method.md](../FUN_00401e96_0x401e96/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c6bb0` | `0x5c6bb0` | — | [method.md](../FUN_005c6bb0_0x5c6bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c6bf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c6bf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5c6bfc` | **CBRANCH** | `` | `(ram, 0x5c6c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c6c03` | **CALL** | `` | `(ram, 0x401e96, 8)` | Direct function call |
| 5 | `0x5c6c03` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 6 | `0x5c6c1e` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x5c6c20` | **CBRANCH** | `` | `(ram, 0x5c6c27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5c6c25` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 9 | `0x5c6c25` | **CBRANCH** | `` | `(ram, 0x5c6c40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5c6c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5c6c2a` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x5c6c2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1f, 4)` | Store value to memory address |
| 13 | `0x5c6c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c6c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x5c6c34` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x5c6c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 17 | `0x5c6c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5c6c37` | **LOAD** | `(unique, 0x100001e6, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 19 | `0x5c6c37` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c6c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 21 | `0x5c6c3b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 22 | `0x5c6c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 23 | `0x5c6c40` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 24 | `0x5c6c40` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x1000013e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5c6c44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5c6c46` | **CBRANCH** | `` | `(ram, 0x5c6c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5c6c49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5c6bb0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 28 | `0x5c6c51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x5c6c51` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 30 | `0x5c6c51` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x1000014a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5c6c59` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5c6c5e` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x5c6c5e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5c6c61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5c6c61` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5c6c61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5c6c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5c6c64` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x5c6c69` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5c6c73` | **INT_SDIV** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 41 | `0x5c6c7f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000bb, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 42 | `0x5c6c7f` | **CBRANCH** | `` | `(ram, 0x5c6c88, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5c6c81` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5c6c86` | **BRANCH** | `` | `(ram, 0x5c6c95, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5c6c8e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x100000bb, 4)` | Signed integer less-than (<) |
| 46 | `0x5c6c8e` | **CBRANCH** | `` | `(ram, 0x5c6c95, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5c6c90` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5c6c95` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000bb, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x5c6c99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x5c6c9b` | **CBRANCH** | `` | `(ram, 0x5c6caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5c6ca3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 52 | `0x5c6ca3` | **CBRANCH** | `` | `(ram, 0x5c6caa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5c6ca5` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5c6caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x5c6caa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5c6caa` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 57 | `0x5c6caa` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x1000015a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5c6cae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 59 | `0x5c6cae` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 60 | `0x5c6cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 61 | `0x5c6cae` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x5c6cae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5c6cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5c6cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5c6cb6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x5c6cbb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5c6cc5` | **INT_SDIV** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 68 | `0x5c6cd1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000c7, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 69 | `0x5c6cd1` | **CBRANCH** | `` | `(ram, 0x5c6cda, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5c6cd3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5c6cd8` | **BRANCH** | `` | `(ram, 0x5c6ce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x5c6ce0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x100000c7, 4)` | Signed integer less-than (<) |
| 73 | `0x5c6ce0` | **CBRANCH** | `` | `(ram, 0x5c6ce7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5c6ce2` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5c6ce7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000c7, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5c6ceb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x5c6ced` | **CBRANCH** | `` | `(ram, 0x5c6cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5c6cf5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 79 | `0x5c6cf5` | **CBRANCH** | `` | `(ram, 0x5c6cfc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5c6cf7` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5c6cfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 82 | `0x5c6cfc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5c6cfc` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 84 | `0x5c6cfc` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x1000016a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5c6d00` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 86 | `0x5c6d00` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 87 | `0x5c6d00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 88 | `0x5c6d00` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x5c6d00` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5c6d05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x5c6d07` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x5c6d0c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5c6d16` | **INT_SDIV** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 94 | `0x5c6d22` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000d3, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 95 | `0x5c6d22` | **CBRANCH** | `` | `(ram, 0x5c6d2b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5c6d24` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x5c6d29` | **BRANCH** | `` | `(ram, 0x5c6d38, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x5c6d31` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x100000d3, 4)` | Signed integer less-than (<) |
| 99 | `0x5c6d31` | **CBRANCH** | `` | `(ram, 0x5c6d38, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5c6d33` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5c6d38` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000d3, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x5c6d3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x5c6d3e` | **CBRANCH** | `` | `(ram, 0x5c6d4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5c6d46` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 105 | `0x5c6d46` | **CBRANCH** | `` | `(ram, 0x5c6d4d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5c6d48` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5c6d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x5c6d4d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5c6d4d` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 110 | `0x5c6d4d` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000176, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x5c6d51` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 112 | `0x5c6d51` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 113 | `0x5c6d51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 114 | `0x5c6d51` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x5c6d51` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5c6d56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5c6d56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x5c6d59` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x5c6d5e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 120 | `0x5c6d68` | **INT_SDIV** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 121 | `0x5c6d74` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000df, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 122 | `0x5c6d74` | **CBRANCH** | `` | `(ram, 0x5c6d7d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5c6d76` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5c6d7b` | **BRANCH** | `` | `(ram, 0x5c6d8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x5c6d83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x100000df, 4)` | Signed integer less-than (<) |
| 126 | `0x5c6d83` | **CBRANCH** | `` | `(ram, 0x5c6d8a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5c6d85` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5c6d8a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000df, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x5c6d8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x5c6d90` | **CBRANCH** | `` | `(ram, 0x5c6d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5c6d98` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 132 | `0x5c6d98` | **CBRANCH** | `` | `(ram, 0x5c6d9f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x5c6d9a` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5c6d9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 135 | `0x5c6d9f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5c6d9f` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 137 | `0x5c6d9f` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000186, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x5c6da3` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 139 | `0x5c6da3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 2)` | Store value to memory address |
| 140 | `0x5c6da3` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x5c6da3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5c6da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x5c6da7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x5c6daa` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 145 | `0x5c6daf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 146 | `0x5c6db9` | **INT_SDIV** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 147 | `0x5c6dc5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000eb, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 148 | `0x5c6dc5` | **CBRANCH** | `` | `(ram, 0x5c6dce, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5c6dc7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x5c6dcc` | **BRANCH** | `` | `(ram, 0x5c6ddb, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x5c6dd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x100000eb, 4)` | Signed integer less-than (<) |
| 152 | `0x5c6dd4` | **CBRANCH** | `` | `(ram, 0x5c6ddb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5c6dd6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5c6ddb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000eb, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x5c6ddf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x5c6de1` | **CBRANCH** | `` | `(ram, 0x5c6df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5c6de9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 158 | `0x5c6de9` | **CBRANCH** | `` | `(ram, 0x5c6df0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5c6deb` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5c6df0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 161 | `0x5c6df0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5c6df0` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 163 | `0x5c6df0` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000196, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x5c6df4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 165 | `0x5c6df4` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 166 | `0x5c6df4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 167 | `0x5c6df4` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 168 | `0x5c6df4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5c6df9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5c6df9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5c6dfc` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 172 | `0x5c6e01` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 173 | `0x5c6e0b` | **INT_SDIV** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 174 | `0x5c6e17` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000f7, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 175 | `0x5c6e17` | **CBRANCH** | `` | `(ram, 0x5c6e20, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5c6e19` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x5c6e1e` | **BRANCH** | `` | `(ram, 0x5c6e2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x5c6e26` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x100000f7, 4)` | Signed integer less-than (<) |
| 179 | `0x5c6e26` | **CBRANCH** | `` | `(ram, 0x5c6e2d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5c6e28` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5c6e2d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000f7, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x5c6e31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x5c6e33` | **CBRANCH** | `` | `(ram, 0x5c6e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5c6e3b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 185 | `0x5c6e3b` | **CBRANCH** | `` | `(ram, 0x5c6e42, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x5c6e3d` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5c6e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 188 | `0x5c6e42` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5c6e42` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 190 | `0x5c6e42` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100001a6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x5c6e46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x5c6e46` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 193 | `0x5c6e46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 194 | `0x5c6e46` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 195 | `0x5c6e46` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5c6e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x5c6e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x5c6e4e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 199 | `0x5c6e53` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 200 | `0x5c6e5d` | **INT_SDIV** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 201 | `0x5c6e69` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000103, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 202 | `0x5c6e69` | **CBRANCH** | `` | `(ram, 0x5c6e72, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x5c6e6b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x5c6e70` | **BRANCH** | `` | `(ram, 0x5c6e7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x5c6e78` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x10000103, 4)` | Signed integer less-than (<) |
| 206 | `0x5c6e78` | **CBRANCH** | `` | `(ram, 0x5c6e7f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x5c6e7a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5c6e7f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000103, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x5c6e83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x5c6e85` | **CBRANCH** | `` | `(ram, 0x5c6e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x5c6e8d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 212 | `0x5c6e8d` | **CBRANCH** | `` | `(ram, 0x5c6e94, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x5c6e8f` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x5c6e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 215 | `0x5c6e94` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5c6e94` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 217 | `0x5c6e94` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100001b6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x5c6e98` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 219 | `0x5c6e98` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 220 | `0x5c6e98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 221 | `0x5c6e98` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x5c6e98` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5c6e9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x5c6e9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x5c6ea0` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 226 | `0x5c6ea5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| | | | | | |
| 227 | `0x5c6eaf` | **INT_SDIV** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 228 | `0x5c6ebb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000010f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 229 | `0x5c6ebb` | **CBRANCH** | `` | `(ram, 0x5c6ec4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x5c6ebd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x5c6ec2` | **BRANCH** | `` | `(ram, 0x5c6ed1, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x5c6eca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7fff, 4), (unique, 0x1000010f, 4)` | Signed integer less-than (<) |
| 233 | `0x5c6eca` | **CBRANCH** | `` | `(ram, 0x5c6ed1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x5c6ecc` | **COPY** | `(register, 0x8, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5c6ed1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000010f, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x5c6ed5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x5c6ed7` | **CBRANCH** | `` | `(ram, 0x5c6ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x5c6edf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 239 | `0x5c6edf` | **CBRANCH** | `` | `(ram, 0x5c6ee6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5c6ee1` | **COPY** | `(register, 0x8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5c6ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 242 | `0x5c6ee6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5c6ee6` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 244 | `0x5c6ee6` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100001c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x5c6eea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 246 | `0x5c6eea` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 247 | `0x5c6eea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 248 | `0x5c6eea` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 249 | `0x5c6eea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x5c6eef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 251 | `0x5c6ef2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5c6efb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x86, 4)` | Signed integer less-than (<) |
| 253 | `0x5c6efb` | **CBRANCH** | `` | `(ram, 0x5c6c61, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x5c6f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 255 | `0x5c6f01` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 256 | `0x5c6f01` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100001d6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x5c6f08` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 258 | `0x5c6f08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 259 | `0x5c6f08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x5c6f10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |