# P-code Listing: `findenv`

> **Function:** `findenv` | **Entry:** `0x12ad964` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mbsnbicoll` | `0x12ad3d0` | — | [method.md](../mbsnbicoll_0x12ad3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| typedef size_t uint | typedef size_t uint | — |
| uchar * | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad96b` | **BRANCH** | `` | `(ram, 0x12ad98f, 1)` | Unconditional jump to target address |
| 1 | `0x12ad96b` | **COPY** | `(unique, 0x1000003b, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12ad973` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad3d0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 3 | `0x12ad973` | **INDIRECT** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x12ad97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x12ad97d` | **CBRANCH** | `` | `(ram, 0x12ad98c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12ad97f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x12ad981` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x12ad981` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x12ad981` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x12ad984` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x12ad986` | **CBRANCH** | `` | `(ram, 0x12ad9a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x12ad988` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x12ad98a` | **CBRANCH** | `` | `(ram, 0x12ad9a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12ad98c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x12ad98f` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x12ad98f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12ad98f` | **MULTIEQUAL** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4), (ram, 0x1422814, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12ad98f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x12ad991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x12ad993` | **CBRANCH** | `` | `(ram, 0x12ad96d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x12ad997` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | Integer subtraction |
| 22 | `0x12ad997` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x12ad997` | **CAST** | `(unique, 0x10000053, 4)` | `(ram, 0x1422814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x12ad99e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 25 | `0x12ad9a1` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 26 | `0x12ad9a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x12ad9a3` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12ad9a6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | Integer subtraction |
| 29 | `0x12ad9a6` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 30 | `0x12ad9a6` | **CAST** | `(unique, 0x1000004b, 4)` | `(ram, 0x1422814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x12ad9ad` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 32 | `0x12ad9b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x12ad9b0` | **COPY** | `(ram, 0x1422814, 4)` | `(ram, 0x1422814, 4)` | Direct copy/assignment of a value |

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