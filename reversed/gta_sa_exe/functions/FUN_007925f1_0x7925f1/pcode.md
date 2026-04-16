# P-code Listing: `FUN_007925f1`

> **Function:** `FUN_007925f1` | **Entry:** `0x7925f1` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079227b` | `0x79227b` | — | [method.md](../FUN_0079227b_0x79227b/method.md) | No |
| `FUN_007925f1` | `0x7925f1` | — | [method.md](../FUN_007925f1_0x7925f1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7925f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7925fd` | **CBRANCH** | `` | `(ram, 0x79267c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7925ff` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x7925ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7925ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x792602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x792603` | **CBRANCH** | `` | `(ram, 0x792653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x792605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x792608` | **CBRANCH** | `` | `(ram, 0x79264b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x79260b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x79260c` | **CBRANCH** | `` | `(ram, 0x792643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x79260e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x79260f` | **CBRANCH** | `` | `(ram, 0x792631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x792612` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x792613` | **CBRANCH** | `` | `(ram, 0x792629, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x79261f` | **CALL** | `` | `(ram, 0x79227b, 8)` | Direct function call |
| | | | | | |
| 16 | `0x79262c` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x79262c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x79262c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x79262f` | **BRANCH** | `` | `(ram, 0x792675, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x792631` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x792635` | **CBRANCH** | `` | `(ram, 0x79263d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x792637` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| 23 | `0x792637` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x792637` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 25 | `0x792637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 26 | `0x792637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x79263d` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| 28 | `0x79263d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x79263d` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 30 | `0x79263d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 31 | `0x79263d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x792646` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x792646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x792646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x792649` | **BRANCH** | `` | `(ram, 0x792675, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x79264e` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x79264e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x79264e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x792651` | **BRANCH** | `` | `(ram, 0x792675, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x792653` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x792653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x792653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 43 | `0x792653` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x792653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x792657` | **CBRANCH** | `` | `(ram, 0x79266d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x79265e` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x79265e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x79265e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x792661` | **CALL** | `` | `(ram, 0x7925f1, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 50 | `0x792666` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x792666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x792666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x792669` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x79266b` | **CBRANCH** | `` | `(ram, 0x792653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x79266d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x79266d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x79266f` | **CBRANCH** | `` | `(ram, 0x79267c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x792675` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x792677` | **CALL** | `` | `(ram, 0x7925f1, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| | | | | | |
| 60 | `0x79267d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x79267d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x79267d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x79267d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x79267d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x79267d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x792681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x792681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x792681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x792681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x792681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x792681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |