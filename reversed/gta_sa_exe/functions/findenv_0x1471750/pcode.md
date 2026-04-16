# P-code Listing: `findenv`

> **Function:** `findenv` | **Entry:** `0x1471750` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__mbsnbicoll` | `0x1471029` | — | [method.md](../mbsnbicoll_0x1471029/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int * | int | — |
| uchar * | uchar | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1471757` | **BRANCH** | `` | `(ram, 0x147177b, 1)` | Unconditional jump to target address |
| 1 | `0x1471757` | **COPY** | `(unique, 0x1000003b, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x147175f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471029, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 3 | `0x147175f` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1471767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1471769` | **CBRANCH** | `` | `(ram, 0x1471778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x147176b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x147176d` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x147176d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x147176d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1471770` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1471772` | **CBRANCH** | `` | `(ram, 0x1471790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1471774` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1471776` | **CBRANCH** | `` | `(ram, 0x1471790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1471778` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x147177b` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x147177b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x147177b` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x147177b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x147177d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x147177f` | **CBRANCH** | `` | `(ram, 0x1471759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1471783` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | Integer subtraction |
| 22 | `0x1471783` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x1471783` | **CAST** | `(unique, 0x10000053, 4)` | `(ram, 0x4276dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x147178a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 25 | `0x147178d` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 26 | `0x147178f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x147178f` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1471792` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | Integer subtraction |
| 29 | `0x1471792` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 30 | `0x1471792` | **CAST** | `(unique, 0x1000004b, 4)` | `(ram, 0x4276dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1471799` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 32 | `0x147179c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x147179c` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |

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