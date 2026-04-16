# P-code Listing: `exception`

> **Function:** `exception` | **Entry:** `0x822de5` | **Total ops:** 35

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
| int | int | — |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4), (unique, 0x10...` | Store value to memory address |
| 1 | `0x822ded` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x887e80, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x822ded` | **CAST** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x822df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x822df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000042, 4)` | Load value from memory address |
| 5 | `0x822df3` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x822df6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x822df8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x822df8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000046, 4), (unique, 0x17...` | Store value to memory address |
| 9 | `0x822df8` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x822dfb` | **CBRANCH** | `` | `(ram, 0x822e22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x822dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x822dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000052, 4)` | Load value from memory address |
| 13 | `0x822dfd` | **CAST** | `(unique, 0x10000052, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x822e00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 15 | `0x822e05` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x822e07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x822e0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x822e10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x822e10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000056, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x822e10` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x822e13` | **CBRANCH** | `` | `(ram, 0x822e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x822e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x822e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 24 | `0x822e15` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x822e19` | **CALL** | `` | `(ram, 0x826590, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x822e20` | **BRANCH** | `` | `(ram, 0x822e28, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x822e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x822e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4)` | Load value from memory address |
| 29 | `0x822e22` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x822e25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x822e25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (unique, 0x17...` | Store value to memory address |
| 32 | `0x822e25` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x822e29` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x822e2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |