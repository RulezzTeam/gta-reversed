# P-code Listing: `exception`

> **Function:** `exception` | **Entry:** `0x822da8` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `exception` |
| **Qualified namespace** | `exception` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822db0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (unique, 0x10...` | Store value to memory address |
| 1 | `0x822db0` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x887e80, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x822db0` | **CAST** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x822db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x822db8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 5 | `0x822dbd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x822dbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0x822dc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x822dc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x822dc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000042, 4), (register, 0x...` | Store value to memory address |
| 10 | `0x822dc8` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x822dcb` | **CBRANCH** | `` | `(ram, 0x822dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x822dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x822dd0` | **CALL** | `` | `(ram, 0x826590, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 14 | `0x822dd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x822dd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x822dd8` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x822ddf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x822de2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |