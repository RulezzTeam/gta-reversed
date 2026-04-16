# P-code Listing: `FUN_00793e03`

> **Function:** `FUN_00793e03` | **Entry:** `0x793e03` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007925f1` | `0x7925f1` | — | [method.md](../FUN_007925f1_0x7925f1/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793e09` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x793e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x793e09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x793e0c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| 4 | `0x793e0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x793e19` | **CBRANCH** | `` | `(ram, 0x793e23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x793e1e` | **CALL** | `` | `(ram, 0x7925f1, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 7 | `0x793e23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x793e25` | **CBRANCH** | `` | `(ram, 0x793e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x793e27` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x793e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x793e27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 12 | `0x793e27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x793e2b` | **CBRANCH** | `` | `(ram, 0x793e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x793e2d` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x793e2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x793e2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 17 | `0x793e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x793e31` | **CBRANCH** | `` | `(ram, 0x793e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x793e38` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0xc00, 4)` | Bitwise AND |
| 20 | `0x793e38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x793e3a` | **CBRANCH** | `` | `(ram, 0x793e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x793e3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x793e3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x793e3f` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 25 | `0x793e3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x793e3f` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 27 | `0x793e3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x793e42` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x18, 4), (const, 0xc00, 4)` | Bitwise AND |
| 29 | `0x793e42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x793e42` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x793e4e` | **CBRANCH** | `` | `(ram, 0x793e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x793e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x793e52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x793e52` | **INT_AND** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x793e55` | **CBRANCH** | `` | `(ram, 0x793e5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x793e57` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x793e59` | **BRANCH** | `` | `(ram, 0x793e62, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x793e5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x793e5b` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x793e5e` | **CBRANCH** | `` | `(ram, 0x793e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x793e60` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 42 | `0x793e62` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x18, 4), (const, 0x400, 4)` | Bitwise AND |
| 43 | `0x793e62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x793e62` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x793e64` | **CBRANCH** | `` | `(ram, 0x793e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x793e66` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 47 | `0x793e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x793e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x793e69` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x793e6e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x793e70` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 52 | `0x793e70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 53 | `0x793e70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x793e73` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x18, 4), (const, 0x800, 4)` | Bitwise AND |
| 55 | `0x793e73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x793e75` | **CBRANCH** | `` | `(ram, 0x793e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x793e77` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 58 | `0x793e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x793e77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x793e7a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x793e7f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x793e81` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 63 | `0x793e81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 64 | `0x793e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x793e86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x793e86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x793e89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x793e89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x793e8c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xc00, 4)` | Bitwise AND |
| 70 | `0x793e8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x793e92` | **CBRANCH** | `` | `(ram, 0x793e84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x793ea3` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |