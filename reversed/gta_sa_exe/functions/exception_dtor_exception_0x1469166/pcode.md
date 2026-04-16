# P-code Listing: `~exception`

> **Function:** `~exception` | **Entry:** `0x1469166` | **Total ops:** 13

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
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x1469166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000019, 4)` | Load value from memory address |
| 2 | `0x1469166` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x1469166` | **CAST** | `(unique, 0x10000019, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x146916a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4), (unique, 0x10...` | Store value to memory address |
| 5 | `0x146916a` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x4210d8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x146916a` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1469170` | **CBRANCH** | `` | `(ram, 0x146917b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1469172` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1469172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000021, 4)` | Load value from memory address |
| 10 | `0x1469172` | **CAST** | `(unique, 0x10000021, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1469175` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x146917b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |