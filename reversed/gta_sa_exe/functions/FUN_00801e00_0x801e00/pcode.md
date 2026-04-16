# P-code Listing: `FUN_00801e00`

> **Function:** `FUN_00801e00` | **Entry:** `0x801e00` | **Total ops:** 75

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801e07` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x801e0f` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x801e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x801e0f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x801e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x801e12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x801e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x801e18` | **INT_EQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004b, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x801e1a` | **CBRANCH** | `` | `(ram, 0x801e7f, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x801e1a` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x801e1a` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x801e1a` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x801e1a` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x801e1e` | **LOAD** | `(unique, 0x1000006f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x801e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x801e1e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x801e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x801e23` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x801e25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 19 | `0x801e25` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000054, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x801e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x801e29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x801e29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x801e2c` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x801e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x801e2c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x801e2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x801e2f` | **LOAD** | `(unique, 0x10000077, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4)` | Load value from memory address |
| 28 | `0x801e2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x801e31` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x801e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x801e35` | **CBRANCH** | `` | `(ram, 0x801e48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x801e37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x801e37` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x801e39` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x801e39` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000007b, 4)` | Integer addition |
| 36 | `0x801e39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x801e39` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x801e39` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 39 | `0x801e39` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x801e3d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 41 | `0x801e3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x801e40` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x801e42` | **CBRANCH** | `` | `(ram, 0x801e37, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x801e44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x801e46` | **CBRANCH** | `` | `(ram, 0x801e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x801e4e` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 47 | `0x801e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x801e4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000004b, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x801e4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x801e4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x801e5b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x801e60` | **BRANCH** | `` | `(ram, 0x801e73, 1)` | Unconditional jump to target address |
| 53 | `0x801e60` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x801e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x801e65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x801e65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x801e65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x801e65` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x801e68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004b, 4), (unique, 0x17...` | Store value to memory address |
| 60 | `0x801e68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x801e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x801e6d` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x801e6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x801e6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x801e6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x801e70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x801e70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x801e70` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 69 | `0x801e70` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x801e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 71 | `0x801e7f` | **COPY** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x801e82` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000050, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x801e89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x801e89` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |