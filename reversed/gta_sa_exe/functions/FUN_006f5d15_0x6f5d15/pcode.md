# P-code Listing: `FUN_006f5d15`

> **Function:** `FUN_006f5d15` | **Entry:** `0x6f5d15` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00406e85` | `0x406e85` | — | [method.md](../FUN_00406e85_0x406e85/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x6f5d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6f5d05` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6f5d05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6f5d05` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6f5d08` | **CBRANCH** | `` | `(ram, 0x6f5d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f5d10` | **CALL** | `` | `(ram, 0x406e85, 8)` | Direct function call |
| 7 | `0x6f5d10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x6f5d10` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f5d10` | **COPY** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2)` | Direct copy/assignment of a value |
| 10 | `0x6f5d10` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f5d10` | **COPY** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2)` | Direct copy/assignment of a value |
| 12 | `0x6f5d10` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f5d10` | **COPY** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6f5d15` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x6f5d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6f5d1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x6f5d1b` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f5d1b` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f5d1b` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6f5d1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6f5d1e` | **CBRANCH** | `` | `(ram, 0x6f5d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6f5d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6f5d20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6f5d23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6f5d23` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x6f5d25` | **CBRANCH** | `` | `(ram, 0x6f5d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6f5d27` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 28 | `0x6f5d27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x6f5d2c` | **CBRANCH** | `` | `(ram, 0x6f5d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6f5d2e` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (const, 0x22, 4)` | Integer addition |
| 31 | `0x6f5d2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6f5d2e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6f5d2e` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 34 | `0x6f5d2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6f5d32` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6c8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x6f5d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6f5d3b` | **CBRANCH** | `` | `(ram, 0x6f5d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6f5d3d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x6f5d44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x6f5d46` | **CBRANCH** | `` | `(ram, 0x6f5d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6f5d48` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x6f5d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x6f5d51` | **CBRANCH** | `` | `(ram, 0x6f5d6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6f5d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x6f5d59` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 46 | `0x6f5d59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6f5d59` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x6f5d59` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6f5d59` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6f5d59` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6f5d59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6f5d5e` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 53 | `0x6f5d5e` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6f5d5e` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6f5d5e` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x6f5d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x6f5d63` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6f5d63` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6f5d63` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6f5d63` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6f5d63` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6f5d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x6f5d6a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6f5d6a` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6f5d6a` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6f5d6a` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6f5d6c` | **CBRANCH** | `` | `(ram, 0x6f5d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6f5d71` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x6f5d71` | **COPY** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2)` | Direct copy/assignment of a value |
| 70 | `0x6f5d71` | **COPY** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2)` | Direct copy/assignment of a value |
| 71 | `0x6f5d71` | **COPY** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |