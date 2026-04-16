# P-code Listing: `FUN_006d4900`

> **Function:** `FUN_006d4900` | **Entry:** `0x6d4900` | **Total ops:** 92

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
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4900` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d4900` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d4900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d491b` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x6d4926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6d4928` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6d492d` | **CBRANCH** | `` | `(ram, 0x6d4936, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6d492f` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 8 | `0x6d492f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6d492f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d4936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x6d4936` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6d493b` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 13 | `0x6d493b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 14 | `0x6d493b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6d4941` | **CBRANCH** | `` | `(ram, 0x6d49eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6d494c` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 17 | `0x6d494c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 18 | `0x6d494c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6d4952` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x6d4959` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x6d495b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6d4960` | **CBRANCH** | `` | `(ram, 0x6d4969, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6d4962` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 24 | `0x6d4962` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6d4962` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6d4969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 27 | `0x6d4969` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6d496e` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 29 | `0x6d496e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 30 | `0x6d496e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6d4974` | **CBRANCH** | `` | `(ram, 0x6d49eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6d497b` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 33 | `0x6d497b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 34 | `0x6d497b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6d4981` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x6d4988` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6d498a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6d498f` | **CBRANCH** | `` | `(ram, 0x6d4998, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6d4991` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 40 | `0x6d4991` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6d4991` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6d4998` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 43 | `0x6d4998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 44 | `0x6d4998` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6d4998` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6d49a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x6d49a3` | **CBRANCH** | `` | `(ram, 0x6d49b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6d49a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x6d49a6` | **CBRANCH** | `` | `(ram, 0x6d4a11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6d49a8` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 51 | `0x6d49a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 52 | `0x6d49a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6d49af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x6d49b2` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 55 | `0x6d49b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 56 | `0x6d49b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6d49b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x6d49c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x6d49c2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6d49c7` | **CBRANCH** | `` | `(ram, 0x6d49d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6d49c9` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 62 | `0x6d49c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x6d49c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6d49d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 65 | `0x6d49d0` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x6d49d5` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 67 | `0x6d49d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 68 | `0x6d49d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6d49db` | **CBRANCH** | `` | `(ram, 0x6d49eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6d49e2` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 71 | `0x6d49e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 72 | `0x6d49e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6d49e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x6d49eb` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x6d49ee` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 76 | `0x6d49ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 77 | `0x6d49ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6d49f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 79 | `0x6d49fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x6d49fd` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6d4a02` | **CBRANCH** | `` | `(ram, 0x6d4a0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6d4a04` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 83 | `0x6d4a04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6d4a04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6d4a0b` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0x513, 4)` | Integer addition |
| 86 | `0x6d4a0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 87 | `0x6d4a0b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6d4a0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6d4a11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x6d4a11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x6d4a11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |