# P-code Listing: `FUN_006e40e0`

> **Function:** `FUN_006e40e0` | **Entry:** `0x6e40e0` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e40e2` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x1a0c, 4)` | Integer addition |
| 1 | `0x6e40e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6e40e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6e40e9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6e40eb` | **INT_EQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6e40ed` | **CBRANCH** | `` | `(ram, 0x6e4152, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e40ed` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x6e40ed` | **MULTIEQUAL** | `(unique, 0x1000004e, 4)` | `(register, 0x1c, 4), (unique, 0x1000004e, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6e40ed` | **MULTIEQUAL** | `(unique, 0x10000053, 2)` | `(ram, 0xbb4a70, 2), (unique, 0x10000053, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6e40ed` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x6e40ed` | **COPY** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000069, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6e40f0` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000004a, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x6e40f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6e40f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6e40f3` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x6e40f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6e40f3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 17 | `0x6e40f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x6e40f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6e40fa` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x1000004a, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x6e40fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6e40fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6e40fd` | **CBRANCH** | `` | `(ram, 0x6e414c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e40fd` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6e40ff` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000004a, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x6e40ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6e40ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6e4102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x6e4104` | **CBRANCH** | `` | `(ram, 0x6e414c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e4104` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6e410c` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x1000004a, 4)` | Direct function call |
| 31 | `0x6e410c` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000053, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6e4117` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x1000004a, 4)` | Direct function call |
| 33 | `0x6e4117` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x6e411c` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000004a, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x6e411c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6e411c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6e4120` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 38 | `0x6e4120` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6e4125` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x1000004a, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x6e4125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6e4125` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6e412b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x6e412d` | **CBRANCH** | `` | `(ram, 0x6e4135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6e412f` | **LOAD** | `(unique, 0x10000089, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 45 | `0x6e412f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6e4133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 47 | `0x6e4133` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x6e4133` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6e4135` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x6e4139` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x1000004a, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x6e4139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x6e4139` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e4139` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6e4140` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 55 | `0x6e4147` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x6e414a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 57 | `0x6e414a` | **CBRANCH** | `` | `(ram, 0x6e4152, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6e414a` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6e4152` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 60 | `0x6e4152` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 61 | `0x6e4152` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000004e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6e4157` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x6e4157` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 64 | `0x6e4157` | **COPY** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000053, 2)` | Direct copy/assignment of a value |
| 65 | `0x6e4157` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |