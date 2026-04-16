# P-code Listing: `FUN_004dc860`

> **Function:** `FUN_004dc860` | **Entry:** `0x4dc860` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef570` | `0x4ef570` | — | [method.md](../FUN_004ef570_0x4ef570/method.md) | No |
| `FUN_004efcd0` | `0x4efcd0` | — | [method.md](../FUN_004efcd0_0x4efcd0/method.md) | No |
| `FUN_004dc6d0` | `0x4dc6d0` | — | [method.md](../FUN_004dc6d0_0x4dc6d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc860` | **COPY** | `(unique, 0x10000145, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4dc884` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x4dc892` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 3 | `0x4dc892` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4dc897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4dc89a` | **CBRANCH** | `` | `(ram, 0x4dc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4dc8a8` | **CALL** | `` | `(ram, 0x4efcd0, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 7 | `0x4dc8a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4dc8ad` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 9 | `0x4dc8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4dc8ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4dc8b4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x12c, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4dc8bf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (unique, 0x10000145, 4)` | Unsigned integer less-than (<) |
| 13 | `0x4dc8bf` | **CBRANCH** | `` | `(ram, 0x4dc8d2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4dc8cd` | **CALL** | `` | `(ram, 0x4dc6d0, 8), (const, 0x2, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 15 | `0x4dc8cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4dc8e3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 17 | `0x4dc8e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4dc8e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4dc8eb` | **CBRANCH** | `` | `(ram, 0x4dc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4dc8fc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x9f, 4), (register, 0x4, 4)` | Direct function call |
| 21 | `0x4dc8fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4dc901` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4dc904` | **CBRANCH** | `` | `(ram, 0x4dc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4dc912` | **CALL** | `` | `(ram, 0x4efcd0, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 25 | `0x4dc912` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4dc91f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4dc926` | **BRANCH** | `` | `(ram, 0x4dc9c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x4dc932` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 29 | `0x4dc932` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4dc937` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4dc93a` | **CBRANCH** | `` | `(ram, 0x4dc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4dc940` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 33 | `0x4dc940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4dc940` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4dc947` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x12c, 4)` | Integer addition |
| | | | | | |
| 36 | `0x4dc953` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (unique, 0x10000145, 4)` | Unsigned integer less-than (<) |
| 37 | `0x4dc953` | **CBRANCH** | `` | `(ram, 0x4dc966, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4dc961` | **CALL** | `` | `(ram, 0x4dc6d0, 8), (const, 0x2, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 39 | `0x4dc961` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x4dc96b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4dc972` | **CALL** | `` | `(ram, 0x4dc6d0, 8), (const, 0x0, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 42 | `0x4dc972` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4dc97d` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 44 | `0x4dc97d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 45 | `0x4dc97d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4dc97d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4dc983` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x4dc983` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4dc98d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 50 | `0x4dc98d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4dc992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4dc995` | **CBRANCH** | `` | `(ram, 0x4dc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4dc9a2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0xa1, 4), (register, 0x4, 4)` | Direct function call |
| 54 | `0x4dc9a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4dc9a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x4dc9aa` | **CBRANCH** | `` | `(ram, 0x4dc9d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4dc9b4` | **CALL** | `` | `(ram, 0x4efcd0, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 58 | `0x4dc9b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4dc9c1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f4a3d71, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4dc9c8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4dc9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x4dc9cd` | **CALL** | `` | `(ram, 0x4dc6d0, 8), (const, 0x2, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 63 | `0x4dc9cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4dc9d2` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 65 | `0x4dc9d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 66 | `0x4dc9d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4dc9d2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4dc9d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4dc9d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4dc9da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x4dc9da` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |