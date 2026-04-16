# P-code Listing: `FUN_0076c2a4`

> **Function:** `FUN_0076c2a4` | **Entry:** `0x76c2a4` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076f59e` | `0x76f59e` | — | [method.md](../FUN_0076f59e_0x76f59e/method.md) | No |
| `FUN_0076e6ef` | `0x76e6ef` | — | [method.md](../FUN_0076e6ef_0x76e6ef/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c2ac` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1 | `0x76c2ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x76c2b0` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 3 | `0x76c2b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x76c2b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x76c2b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 6 | `0x76c2bb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x76c2bd` | **CBRANCH** | `` | `(ram, 0x76c3b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76c2c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x76c2c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x76c2cb` | **CBRANCH** | `` | `(ram, 0x76c3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x76c2d3` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 12 | `0x76c2d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x76c2d6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76c2db` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76c2dc` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x76c2dc` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 17 | `0x76c2dc` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76c2de` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x76c2de` | **CBRANCH** | `` | `(ram, 0x76c2e0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 20 | `0x76c2de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x76c2de` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x76c2de` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76c2de` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 24 | `0x76c2de` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x76c2de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 26 | `0x76c2de` | **CBRANCH** | `` | `(ram, 0x76c2de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76c2de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x76c2de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76c2de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76c2de` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x76c2de` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 32 | `0x76c2de` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76c2e0` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 34 | `0x76c2e0` | **CBRANCH** | `` | `(ram, 0x76c3a0, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76c2e0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x76c2ea` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 37 | `0x76c2ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x76c2ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x76c2f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 40 | `0x76c2f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x76c2f7` | **CBRANCH** | `` | `(ram, 0x76c3b4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x76c2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x76c2fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x76c301` | **CBRANCH** | `` | `(ram, 0x76c323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x76c303` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 46 | `0x76c303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x76c303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x76c30a` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 49 | `0x76c30a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x76c30a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x76c314` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 52 | `0x76c319` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 53 | `0x76c31b` | **CBRANCH** | `` | `(ram, 0x76c3b4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x76c323` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x76c328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x76c328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x76c32b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x76c32e` | **CBRANCH** | `` | `(ram, 0x76c3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x76c332` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x76c337` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 61 | `0x76c337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x76c33a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x76c33b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x76c33b` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 65 | `0x76c33b` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x76c33d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x76c33d` | **CBRANCH** | `` | `(ram, 0x76c33f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x76c33d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x76c33d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x76c33d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76c33d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 72 | `0x76c33d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 73 | `0x76c33d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 74 | `0x76c33d` | **CBRANCH** | `` | `(ram, 0x76c33d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x76c33d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76c33d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x76c33d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x76c33d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x76c33d` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 80 | `0x76c33d` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x76c33f` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 82 | `0x76c33f` | **CBRANCH** | `` | `(ram, 0x76c3a0, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x76c33f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x76c345` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 85 | `0x76c345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x76c345` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x76c34b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 88 | `0x76c350` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 89 | `0x76c352` | **CBRANCH** | `` | `(ram, 0x76c3b4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x76c354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x76c357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x76c35a` | **CBRANCH** | `` | `(ram, 0x76c361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x76c35c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x76c35f` | **CBRANCH** | `` | `(ram, 0x76c3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x76c365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x76c367` | **CBRANCH** | `` | `(ram, 0x76c36e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x76c369` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 98 | `0x76c369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x76c369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x76c36c` | **BRANCH** | `` | `(ram, 0x76c3b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x76c370` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877918, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x76c377` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x76c378` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x76c378` | **COPY** | `(unique, 0x100000ce, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 105 | `0x76c378` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x76c37a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x76c37a` | **CBRANCH** | `` | `(ram, 0x76c37c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 108 | `0x76c37a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 109 | `0x76c37a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x76c37a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x76c37a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 112 | `0x76c37a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 113 | `0x76c37a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 114 | `0x76c37a` | **CBRANCH** | `` | `(ram, 0x76c37a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 115 | `0x76c37a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x76c37a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x76c37a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x76c37a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x76c37a` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 120 | `0x76c37a` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x76c37c` | **CBRANCH** | `` | `(ram, 0x76c387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x76c37c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x76c37e` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 124 | `0x76c37e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x400, 4)` | Store value to memory address |
| 125 | `0x76c37e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x76c385` | **BRANCH** | `` | `(ram, 0x76c3b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x76c38b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877908, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x76c390` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x76c391` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 130 | `0x76c391` | **COPY** | `(unique, 0x100000c6, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 131 | `0x76c391` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x76c393` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x76c393` | **CBRANCH** | `` | `(ram, 0x76c395, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 134 | `0x76c393` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 135 | `0x76c393` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x76c393` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x76c393` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 138 | `0x76c393` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 139 | `0x76c393` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 140 | `0x76c393` | **CBRANCH** | `` | `(ram, 0x76c393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x76c393` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x76c393` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x76c393` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x76c393` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x76c393` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 146 | `0x76c393` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x76c395` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 148 | `0x76c395` | **CBRANCH** | `` | `(ram, 0x76c3a0, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x76c395` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x76c397` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 151 | `0x76c397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x800, 4)` | Store value to memory address |
| 152 | `0x76c397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x76c39e` | **BRANCH** | `` | `(ram, 0x76c3b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x76c3a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 155 | `0x76c3a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x76c3a3` | **CBRANCH** | `` | `(ram, 0x76c3b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x76c3a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x76c3a8` | **CBRANCH** | `` | `(ram, 0x76c3b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x76c3ad` | **CALL** | `` | `(ram, 0x76e6ef, 8)` | Direct function call |
| | | | | | |
| 160 | `0x76c3b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x76c3b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x76c3b7` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 163 | `0x76c3b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 164 | `0x76c3b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x76c3c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |