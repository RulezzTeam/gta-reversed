# P-code Listing: `FUN_007f58d0`

> **Function:** `FUN_007f58d0` | **Entry:** `0x7f58d0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f5940` | `0x7f5940` | — | [method.md](../FUN_007f5940_0x7f5940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f58d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f58da` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10000, 4)` | Bitwise AND |
| 2 | `0x7f58da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7f58e1` | **CBRANCH** | `` | `(ram, 0x7f5929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f58e1` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f58e9` | **INT_NOTEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7f58eb` | **CBRANCH** | `` | `(ram, 0x7f5929, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f58eb` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f58eb` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f58eb` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f58eb` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f58eb` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7f58ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7f58ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7f58f0` | **LOAD** | `(unique, 0x10000087, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7f58f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7f58f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7f58f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7f58f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7f58f8` | **CBRANCH** | `` | `(ram, 0x7f591f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7f58ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000067, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7f5904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7f5911` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 23 | `0x7f5911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7f5911` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000063, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 25 | `0x7f5911` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x1000006b, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f5911` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(unique, 0x10000063, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f5911` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(unique, 0x1000003f, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f5911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7f5914` | **LOAD** | `(unique, 0x1000008f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7f5914` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f5914` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7f5917` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7f5919` | **CBRANCH** | `` | `(ram, 0x7f591f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7f591b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7f591d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 36 | `0x7f591d` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f591d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f591d` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7f591f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x7f591f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000003a, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f591f` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(unique, 0x1000006b, 4), (ram, 0xc97b8c, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f591f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(unique, 0x10000063, 4), (ram, 0xc97c28, 4), (ram, 0xc97c...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7f591f` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(unique, 0x1000003f, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7f5921` | **CBRANCH** | `` | `(ram, 0x7f5931, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7f5921` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7f5929` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7f5929` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7f5929` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7f592c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5940, 8)` | Direct function call |
| 50 | `0x7f592c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 51 | `0x7f592c` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f592c` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 53 | `0x7f592c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f592c` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 55 | `0x7f592c` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f592c` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7f5933` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7f5936` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x7f5936` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f5936` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 61 | `0x7f5936` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |