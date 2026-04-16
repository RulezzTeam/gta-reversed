# P-code Listing: `FUN_0064ec90`

> **Function:** `FUN_0064ec90` | **Entry:** `0x64ec90` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64ec94` | **COPY** | `(unique, 0x1000001f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64ec96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x64ec9d` | **CBRANCH** | `` | `(ram, 0x64ece7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x64eca2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x64ecb0` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x64ecb7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x64ecbc` | **BRANCH** | `` | `(ram, 0x64ecd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x64ecbe` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x64ecc3` | **BRANCH** | `` | `(ram, 0x64ecd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x64ecc5` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x64ecca` | **BRANCH** | `` | `(ram, 0x64ecd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x64eccc` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x64ecd1` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(stack, 0x4, 4), (const, 0x486, 4)` | Integer addition |
| 13 | `0x64ecd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x64ecd1` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| 15 | `0x64ecd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x64ecd1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x64ecd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x64ecd7` | **CBRANCH** | `` | `(ram, 0x64ece5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x64ecd9` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(stack, 0x4, 4), (const, 0x487, 4)` | Integer addition |
| 20 | `0x64ecd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x64ecd9` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| 22 | `0x64ecd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x64ecd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x64ecdf` | **CBRANCH** | `` | `(ram, 0x64ece5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x64ece1` | **COPY** | `(unique, 0x1000001e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x64ece3` | **BRANCH** | `` | `(ram, 0x64ece7, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x64ece5` | **COPY** | `(unique, 0x1000001d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x64ece7` | **MULTIEQUAL** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001f, 1), (unique, 0x1000001e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x64eceb` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x64eced` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x64ecef` | **CBRANCH** | `` | `(ram, 0x64ed39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x64ecf4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x64ed02` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 34 | `0x64ed09` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x64ed0e` | **BRANCH** | `` | `(ram, 0x64ed23, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x64ed10` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x64ed15` | **BRANCH** | `` | `(ram, 0x64ed23, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x64ed17` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x64ed1c` | **BRANCH** | `` | `(ram, 0x64ed23, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x64ed1e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x64ed23` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (const, 0x486, 4)` | Integer addition |
| 42 | `0x64ed23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x64ed23` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| 44 | `0x64ed23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x64ed23` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x64ed23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x64ed29` | **CBRANCH** | `` | `(ram, 0x64ed37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x64ed2b` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(stack, 0x4, 4), (const, 0x487, 4)` | Integer addition |
| 49 | `0x64ed2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x64ed2b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| 51 | `0x64ed2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x64ed2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x64ed31` | **CBRANCH** | `` | `(ram, 0x64ed37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x64ed33` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x64ed35` | **BRANCH** | `` | `(ram, 0x64ed39, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x64ed37` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x64ed39` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000024, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x64ed3c` | **CBRANCH** | `` | `(ram, 0x64ed45, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| 59 | `0x64ed3c` | **BOOL_NEGATE** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 60 | `0x64ed40` | **CBRANCH** | `` | `(ram, 0x64ed45, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 61 | `0x64ed40` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(unique, 0x10000022, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 62 | `0x64ed42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x64ed44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x64ed45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x64ed4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |