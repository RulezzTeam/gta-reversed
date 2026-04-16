# P-code Listing: `FUN_0077ff46`

> **Function:** `FUN_0077ff46` | **Entry:** `0x77ff46` | **Total ops:** 80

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
| undefined4 * | undefined4 | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77ff4c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x77ff56` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x77ff57` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x887bbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x77ff5c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x77ff5c` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 5 | `0x77ff5c` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x77ff5e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x77ff5e` | **CBRANCH** | `` | `(ram, 0x77ff60, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x77ff5e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x77ff5e` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 10 | `0x77ff5e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x77ff5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 12 | `0x77ff5e` | **CBRANCH** | `` | `(ram, 0x77ff5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x77ff5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x77ff5e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x77ff5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x77ff5e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x77ff5e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x77ff5e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x77ff5e` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 20 | `0x77ff5e` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x77ff60` | **CBRANCH** | `` | `(ram, 0x77ff84, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 22 | `0x77ff60` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x77ff60` | **BOOL_NEGATE** | `(unique, 0x10000055, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 24 | `0x77ff67` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x77ff68` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86be70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x77ff6d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x77ff6d` | **COPY** | `(unique, 0x10000077, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 28 | `0x77ff6d` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x77ff6f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x77ff6f` | **CBRANCH** | `` | `(ram, 0x77ff71, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x77ff6f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x77ff6f` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 33 | `0x77ff6f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 34 | `0x77ff6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 35 | `0x77ff6f` | **CBRANCH** | `` | `(ram, 0x77ff6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x77ff6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x77ff6f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x77ff6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x77ff6f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x77ff6f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x77ff6f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x77ff6f` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 43 | `0x77ff6f` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x77ff71` | **CBRANCH** | `` | `(ram, 0x77ff84, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 45 | `0x77ff71` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x77ff71` | **BOOL_NEGATE** | `(unique, 0x10000056, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 47 | `0x77ff78` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x77ff79` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86bbd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x77ff7e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x77ff7e` | **COPY** | `(unique, 0x1000006f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 51 | `0x77ff7e` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x77ff80` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x77ff80` | **CBRANCH** | `` | `(ram, 0x77ff82, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x77ff80` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x77ff80` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 56 | `0x77ff80` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 57 | `0x77ff80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 58 | `0x77ff80` | **CBRANCH** | `` | `(ram, 0x77ff80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x77ff80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x77ff80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x77ff80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x77ff80` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x77ff80` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x77ff80` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x77ff80` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 66 | `0x77ff80` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x77ff82` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 68 | `0x77ff82` | **CBRANCH** | `` | `(ram, 0x77ff93, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x77ff82` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x77ff87` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x77ff89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x77ff8c` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x77ff8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x77ff8c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x77ff8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x77ff98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x77ff98` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x77ff9b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x77ff9b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |