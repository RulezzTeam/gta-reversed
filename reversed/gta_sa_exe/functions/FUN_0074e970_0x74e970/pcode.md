# P-code Listing: `FUN_0074e970`

> **Function:** `FUN_0074e970` | **Entry:** `0x74e970` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e97a` | **INT_EQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x74e97c` | **CBRANCH** | `` | `(ram, 0x74e989, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74e97c` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(unique, 0x10000042, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x74e97c` | **COPY** | `(unique, 0x10000042, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x74e97e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000035, 4)` | Load value from memory address |
| 5 | `0x74e97e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x74e980` | **CBRANCH** | `` | `(ram, 0x74e9d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x74e982` | **LOAD** | `(unique, 0x10000046, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x74e982` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x74e982` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x74e98e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc92524, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x74e990` | **CBRANCH** | `` | `(ram, 0x74e9ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x74e9a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x8, 4), (const, 0x80, 4), (c...` | Direct function call |
| 13 | `0x74e9a0` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74e9a0` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74e9a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x74e9ad` | **MULTIEQUAL** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (ram, 0xc92520, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x74e9ad` | **MULTIEQUAL** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x74e9ad` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x74e9b8` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 20 | `0x74e9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x74e9b8` | **CALLIND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (ram, 0xc92524, 4), (const, 0x3050d...` | Indirect (virtual/computed) function call |
| 22 | `0x74e9b8` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x74e9b8` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x74e9b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x74e9b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 26 | `0x74e9b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x74e9be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 28 | `0x74e9be` | **INDIRECT** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74e9be` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74e9be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x74e9c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x74e9c6` | **INDIRECT** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74e9c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74e9c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x74e9c6` | **CAST** | `(unique, 0x10000052, 4)` | `(ram, 0xc92520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x74e9d1` | **COPY** | `(ram, 0xc92520, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x74e9d1` | **COPY** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4)` | Direct copy/assignment of a value |
| 38 | `0x74e9d1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x74e9d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x74e9d2` | **COPY** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| 41 | `0x74e9d2` | **COPY** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4)` | Direct copy/assignment of a value |
| 42 | `0x74e9d2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 43 | `0x74e9d2` | **COPY** | `(ram, 0xc92520, 4)` | `(ram, 0xc92520, 4)` | Direct copy/assignment of a value |
| 44 | `0x74e9d2` | **COPY** | `(ram, 0xc92524, 4)` | `(ram, 0xc92524, 4)` | Direct copy/assignment of a value |
| 45 | `0x74e9d2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 46 | `0x74e9d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |