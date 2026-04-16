# P-code Listing: `FUN_00438370`

> **Function:** `FUN_00438370` | **Entry:** `0x438370` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x1000002a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x438374` | **PTRSUB** | `(unique, 0x10000006, 4)` | `(const, 0x0, 4), (const, 0x8a5b58, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x438374` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000006, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x43837b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x43837b` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x43837d` | **CBRANCH** | `` | `(ram, 0x438381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x43837f` | **CALLIND** | `` | `(unique, 0x1000002a, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x43837f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8 | `0x43837f` | **CAST** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x438381` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000001a, 4), (stack, 0x4, 4)` | Integer addition |
| 10 | `0x438381` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x438381` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0x969130, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x438381` | **CAST** | `(unique, 0x1000001a, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| 13 | `0x438381` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x438387` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x43838c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (stack, 0x4, 4)` | Integer addition |
| 16 | `0x43838c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (register, 0x...` | Store value to memory address |
| 17 | `0x43838c` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0x969130, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x43838c` | **CAST** | `(unique, 0x10000022, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| 19 | `0x43838c` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x438392` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |