# P-code Listing: `_strrchr`

> **Function:** `_strrchr` | **Entry:** `0x115b5f0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115b5f9` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x115b5f9` | **COPY** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115b5fc` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x115b5fc` | **CBRANCH** | `` | `(ram, 0x115b5fe, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x115b5fc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x115b5fc` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x115b5fc` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 7 | `0x115b5fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x115b5fc` | **CBRANCH** | `` | `(ram, 0x115b5fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x115b5fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x115b5fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x115b5fc` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 12 | `0x115b5fc` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x115b5fe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x115b5fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x115b5fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000034, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x115b601` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x115b603` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x115b606` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x115b609` | **COPY** | `(unique, 0x10000020, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x115b60a` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x115b60a` | **CBRANCH** | `` | `(ram, 0x115b60c, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x115b60a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x115b60a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x115b60a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0x115b60a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (unique, 0x15500, 1)` | Integer inequality comparison (!=) |
| 26 | `0x115b60a` | **CBRANCH** | `` | `(ram, 0x115b60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x115b60a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x115b60a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x115b60a` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 30 | `0x115b60a` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x115b60c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x115b60c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000028, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x115b60f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 34 | `0x115b60f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x115b611` | **CBRANCH** | `` | `(ram, 0x115b617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x115b613` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x115b615` | **BRANCH** | `` | `(ram, 0x115b619, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x115b619` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x115b61c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |