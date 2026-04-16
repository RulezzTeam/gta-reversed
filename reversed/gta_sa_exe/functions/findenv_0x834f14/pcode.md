# P-code Listing: `findenv`

> **Function:** `findenv` | **Entry:** `0x834f14` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mbsnbicoll` | `0x82c39e` | — | [method.md](../mbsnbicoll_0x82c39e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| uchar * | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x834f1b` | **BRANCH** | `` | `(ram, 0x834f3f, 1)` | Unconditional jump to target address |
| 1 | `0x834f1b` | **COPY** | `(unique, 0x1000003b, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x834f23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c39e, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 3 | `0x834f23` | **INDIRECT** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x834f2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x834f2d` | **CBRANCH** | `` | `(ram, 0x834f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x834f2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x834f31` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x834f31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x834f31` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x834f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x834f36` | **CBRANCH** | `` | `(ram, 0x834f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x834f38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x834f3a` | **CBRANCH** | `` | `(ram, 0x834f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x834f3c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x834f3f` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x834f3f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x834f3f` | **MULTIEQUAL** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4), (ram, 0xc9ac28, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x834f3f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x834f41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x834f43` | **CBRANCH** | `` | `(ram, 0x834f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x834f47` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | Integer subtraction |
| 22 | `0x834f47` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x834f47` | **CAST** | `(unique, 0x10000053, 4)` | `(ram, 0xc9ac28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x834f4e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 25 | `0x834f51` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 26 | `0x834f53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x834f53` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x834f56` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | Integer subtraction |
| 29 | `0x834f56` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 30 | `0x834f56` | **CAST** | `(unique, 0x1000004b, 4)` | `(ram, 0xc9ac28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x834f5d` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 32 | `0x834f60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x834f60` | **COPY** | `(ram, 0xc9ac28, 4)` | `(ram, 0xc9ac28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |