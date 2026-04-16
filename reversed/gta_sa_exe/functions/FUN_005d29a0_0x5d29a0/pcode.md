# P-code Listing: `FUN_005d29a0`

> **Function:** `FUN_005d29a0` | **Entry:** `0x5d29a0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d29a2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d29a7` | **BRANCH** | `` | `(ram, 0x5d29b0, 1)` | Unconditional jump to target address |
| 2 | `0x5d29a7` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d29b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d29b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5d29b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6 | `0x5d29b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5d29b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000027, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5d29b4` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x5d29b4` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xff, 1), (stack, 0xfffffffffffffffc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x5d29b9` | **CBRANCH** | `` | `(ram, 0x5d29c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5d29bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5d29bd` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17000, 1), (stack, 0xfffffffffffffffc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x5d29c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5d29c1` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d29c1` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000002b, 4), (const, 0x3, 4)` | Integer addition |
| 16 | `0x5d29c1` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5d29c8` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 18 | `0x5d29c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5d29cd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5d29d9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000002f, 4), (const, 0x9654b6, 4)` | Signed integer less-than (<) |
| 21 | `0x5d29d9` | **CBRANCH** | `` | `(ram, 0x5d29b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d29d9` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5d29db` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5d29df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |