# P-code Listing: `copy_environ`

> **Function:** `copy_environ` | **Entry:** `0x834f61` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `__amsg_exit` | `0x8244d1` | — | [method.md](../amsg_exit_0x8244d1/method.md) | No |
| `__strdup` | `0x82514c` | — | [method.md](../strdup_0x82514c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x834f65` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x834f67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x834f6b` | **CBRANCH** | `` | `(ram, 0x834f6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x834f6e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x834f6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x834f6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 6 | `0x834f6f` | **INT_NOTEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x834f72` | **CBRANCH** | `` | `(ram, 0x834f7d, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 8 | `0x834f72` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x834f72` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x10000065, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x834f72` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x834f72` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x834f74` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x834f77` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x834f78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x834f7e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x1000004b, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x834f7e` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x834f87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 18 | `0x834f8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x834f94` | **CBRANCH** | `` | `(ram, 0x834f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x834f98` | **CALL** | `` | `(ram, 0x8244d1, 8), (const, 0x9, 4)` | Direct function call |
| | | | | | |
| 21 | `0x834f9e` | **LOAD** | `(unique, 0x10000069, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 22 | `0x834f9e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x834fa2` | **BRANCH** | `` | `(ram, 0x834fb5, 1)` | Unconditional jump to target address |
| 24 | `0x834fa2` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x834fa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82514c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 26 | `0x834faa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x834fac` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x834faf` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x834fb2` | **LOAD** | `(unique, 0x1000006d, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 30 | `0x834fb2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x834fb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x834fb5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x834fb5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x834fb5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000061, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x834fb7` | **CBRANCH** | `` | `(ram, 0x834fa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x834fb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x834fbb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x834fc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |