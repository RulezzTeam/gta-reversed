# P-code Listing: `FUN_00714650`

> **Function:** `FUN_00714650` | **Entry:** `0x714650` | **Total ops:** 582

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00713060` | `0x713060` | — | [method.md](../FUN_00713060_0x713060/method.md) | No |
| `FUN_00722150` | `0x722150` | — | [method.md](../FUN_00722150_0x722150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71465d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x714660` | **CBRANCH** | `` | `(ram, 0x71467b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x714662` | **INT_ADD** | `(unique, 0x10000fa3, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x714662` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x714665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x71466b` | **INT_ADD** | `(unique, 0x10000fa7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x71466b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x71466b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x714679` | **BRANCH** | `` | `(ram, 0x714695, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x71467b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 10 | `0x714681` | **CALLOTHER** | `(unique, 0x10000f8f, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11 | `0x714681` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f8f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x714683` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 13 | `0x714685` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x714689` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f038, 4)` | P-code operation |
| | | | | | |
| 15 | `0x71468f` | **CALLOTHER** | `(unique, 0x10000f99, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 16 | `0x71468f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f99, 10)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x714691` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 18 | `0x714695` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x714695` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7146a1` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 21 | `0x7146a1` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7146a1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7146a1` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7146a1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7146a1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7146a1` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7146a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7146ae` | **FLOAT_NEG** | `(unique, 0x1000007a, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 35 | `0x7146ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7146c0` | **INT_ADD** | `(unique, 0x10000fab, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x7146c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7146c3` | **CBRANCH** | `` | `(ram, 0x7146ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7146c5` | **PTRSUB** | `(unique, 0x10000faf, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7146c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000faf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7146ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x7146cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7146d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7146d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7146d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7146d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x714776` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x714776` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x714776` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x714776` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x714776` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x714776` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x714776` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x714776` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x714776` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x714776` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x714776` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x714776` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x714776` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x714776` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x71479f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x71479f` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71479f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71479f` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71479f` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71479f` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71479f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71479f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71479f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71479f` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71479f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71479f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71479f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71479f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x7147cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 76 | `0x7147cc` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7147cc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7147cc` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7147cc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7147cc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7147cc` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7147cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x7147e2` | **INT_ADD** | `(unique, 0x10000fb3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 90 | `0x7147e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7147e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x7147e2` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7147e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7147e2` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7147e2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7147e2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7147e2` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7147e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7147e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7147ee` | **INT_ADD** | `(unique, 0x10000fb7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 107 | `0x7147ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7147ee` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x7147ee` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7147ee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7147ee` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7147ee` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7147ee` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7147ee` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7147ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7147ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7147f9` | **INT_ADD** | `(unique, 0x10000fbb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x7147f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x7147f9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 126 | `0x7147f9` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7147f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7147f9` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7147f9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7147f9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7147f9` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7147f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7147f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x714805` | **INT_ADD** | `(unique, 0x10000fbf, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 141 | `0x714805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x714805` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x714805` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x714805` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x714805` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x714805` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x714805` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x714805` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x714805` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x714805` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x714805` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x714805` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x714805` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x714805` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x714805` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x714805` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x714812` | **INT_ADD** | `(unique, 0x10000fc3, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 158 | `0x714812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x714812` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 160 | `0x714812` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x714812` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x714812` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x714812` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x714812` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x714812` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x714812` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x714812` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x714812` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x714812` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x714812` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x714812` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x714812` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x714812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x71481e` | **INT_ADD** | `(unique, 0x10000fc7, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 175 | `0x71481e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x71481e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 177 | `0x71481e` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71481e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71481e` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71481e` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71481e` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71481e` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71481e` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71481e` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71481e` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71481e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71481e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71481e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x71481e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x71481e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x71482a` | **INT_ADD** | `(unique, 0x10000fcb, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 192 | `0x71482a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x71482a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 194 | `0x71482a` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71482a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x71482a` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71482a` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71482a` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x71482a` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71482a` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71482a` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71482a` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71482a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71482a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x71482a` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71482a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71482a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x714837` | **INT_ADD** | `(unique, 0x10000fcf, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 209 | `0x714837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x714837` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 211 | `0x714837` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x714837` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x714837` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x714837` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x714837` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x714837` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x714837` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x714837` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x714837` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x714837` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x714837` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x714837` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x714837` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x714837` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x71483a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| | | | | | |
| 226 | `0x714841` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fb33333, 4)` | P-code operation |
| 227 | `0x714841` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x71484a` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x714850` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x714856` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 231 | `0x71485e` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0x1000007a, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x71486a` | **FLOAT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x714872` | **FLOAT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000126, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x714884` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(unique, 0x1000025a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x71488e` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x1000024a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x7148a4` | **FLOAT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x1000030a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x7148b0` | **FLOAT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000332, 4)` | Floating-point addition |
| | | | | | |
| 238 | `0x7148bc` | **FLOAT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 239 | `0x7148c8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 240 | `0x7148cc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x7148ce` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 242 | `0x7148d6` | **FLOAT_SUB** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000126, 4)` | Floating-point subtraction |
| | | | | | |
| 243 | `0x7148e8` | **FLOAT_MULT** | `(unique, 0x1000038e, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x7148f4` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x10000212, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x714908` | **FLOAT_ADD** | `(unique, 0x1000039a, 4)` | `(unique, 0x1000038e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 246 | `0x714914` | **FLOAT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x10000232, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 247 | `0x71491c` | **FLOAT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 248 | `0x71492c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 249 | `0x71492c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 250 | `0x714934` | **FLOAT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x10000126, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 251 | `0x714940` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 252 | `0x714952` | **FLOAT_MULT** | `(unique, 0x1000042a, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x714962` | **FLOAT_MULT** | `(unique, 0x100003da, 4)` | `(unique, 0x100003b2, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x714968` | **SUBPIECE** | `(ram, 0xb7c4ce, 1)` | `(ram, 0xb7c4ce, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x714968` | **COPY** | `(unique, 0x10000f84, 1)` | `(ram, 0xb7c4ce, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x714980` | **SUBPIECE** | `(ram, 0xb7c4cc, 1)` | `(ram, 0xb7c4cc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 257 | `0x71498c` | **FLOAT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x1000042a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 258 | `0x714990` | **SUBPIECE** | `(ram, 0xb7c4ca, 1)` | `(ram, 0xb7c4ca, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 259 | `0x71499f` | **FLOAT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x100003da, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 260 | `0x7149a8` | **FLOAT_ADD** | `(unique, 0x10000416, 4)` | `(unique, 0x17200, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 261 | `0x7149cc` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 262 | `0x7149cc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 263 | `0x7149d9` | **FLOAT_SUB** | `(unique, 0x1000045a, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000126, 4)` | Floating-point subtraction |
| | | | | | |
| 264 | `0x7149e0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 265 | `0x7149fb` | **FLOAT_MULT** | `(unique, 0x100004d2, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 266 | `0x714a19` | **FLOAT_MULT** | `(unique, 0x1000047a, 4)` | `(unique, 0x1000045a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x714a42` | **FLOAT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004d2, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 268 | `0x714a56` | **FLOAT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x1000047a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 269 | `0x714a61` | **FLOAT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x17200, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x714abe` | **CALL** | `(unique, 0x10000fd3, 10)` | `(ram, 0x713060, 8), (unique, 0x100004ea, 4), (unique, 0x1...` | Direct function call |
| 271 | `0x714abe` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x714abe` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x714abe` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x714abe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x714abe` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x714abe` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x714abe` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x714abe` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x714abe` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x714abe` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x714abe` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x714abe` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x714abe` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x714abe` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x714abe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x714abe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000fd3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x714acb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 288 | `0x714ad5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 289 | `0x714ad5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 290 | `0x714add` | **FLOAT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 291 | `0x714ae3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 292 | `0x714ae9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 293 | `0x714af5` | **FLOAT_SUB** | `(unique, 0x10000546, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 294 | `0x714aff` | **FLOAT_MULT** | `(unique, 0x10000586, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x714b0b` | **FLOAT_MULT** | `(unique, 0x10000536, 4)` | `(unique, 0x1000050e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x714b15` | **FLOAT_MULT** | `(unique, 0x1000055e, 4)` | `(unique, 0x10000546, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x714b1f` | **FLOAT_ADD** | `(unique, 0x10000592, 4)` | `(unique, 0x10000586, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 298 | `0x714b2b` | **FLOAT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x10000536, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 299 | `0x714b33` | **FLOAT_ADD** | `(unique, 0x10000572, 4)` | `(unique, 0x1000055e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 300 | `0x714b3f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 301 | `0x714b43` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 302 | `0x714b43` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 303 | `0x714b4b` | **FLOAT_SUB** | `(unique, 0x100005aa, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 304 | `0x714b51` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 305 | `0x714b63` | **FLOAT_MULT** | `(unique, 0x1000061a, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x714b6f` | **FLOAT_MULT** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005aa, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x714b83` | **FLOAT_ADD** | `(unique, 0x10000626, 4)` | `(unique, 0x1000061a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x714b87` | **SUBPIECE** | `(ram, 0xb7c4cc, 1)` | `(ram, 0xb7c4cc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 309 | `0x714b9c` | **FLOAT_ADD** | `(unique, 0x10000632, 4)` | `(unique, 0x100005ca, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x714ba4` | **FLOAT_ADD** | `(unique, 0x10000606, 4)` | `(unique, 0x17200, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x714ba9` | **SUBPIECE** | `(ram, 0xb7c4ca, 1)` | `(ram, 0xb7c4ca, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 312 | `0x714bbe` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 313 | `0x714bbe` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 314 | `0x714bc2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 315 | `0x714bc6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 316 | `0x714bc6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 317 | `0x714bd5` | **FLOAT_MULT** | `(unique, 0x1000064a, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x714be1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 319 | `0x714be1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x714be9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 321 | `0x714bf0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 322 | `0x714bf0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x714bfa` | **FLOAT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000064a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x714c09` | **FLOAT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 325 | `0x714c11` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 326 | `0x714c11` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 327 | `0x714c15` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 328 | `0x714c1d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 329 | `0x714c21` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 330 | `0x714c23` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 331 | `0x714c27` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| | | | | | |
| 332 | `0x714c2b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 333 | `0x714c39` | **FLOAT_MULT** | `(unique, 0x100006ae, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x714c45` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 335 | `0x714c45` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x714c4b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 337 | `0x714c5c` | **FLOAT_ADD** | `(unique, 0x100006ba, 4)` | `(unique, 0x100006ae, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 338 | `0x714c6b` | **FLOAT_ADD** | `(unique, 0x100006c6, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 339 | `0x714c73` | **FLOAT_ADD** | `(unique, 0x1000069e, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x714cec` | **CALL** | `(unique, 0x10000fdd, 10)` | `(ram, 0x713060, 8), (unique, 0x100006ba, 4), (unique, 0x1...` | Direct function call |
| 341 | `0x714cec` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x714cec` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1120, 10), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x714cec` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x714cec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x714cec` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x714cec` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x714cec` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x714cec` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x714cec` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x714cec` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x714cec` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x714cec` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x714cec` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x714cec` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x714cec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x714cec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000fdd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x714cf9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 358 | `0x714d03` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 359 | `0x714d03` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 360 | `0x714d0b` | **FLOAT_ADD** | `(unique, 0x100006ea, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 361 | `0x714d11` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 362 | `0x714d17` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 363 | `0x714d23` | **FLOAT_SUB** | `(unique, 0x10000722, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 364 | `0x714d2d` | **FLOAT_MULT** | `(unique, 0x10000766, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 365 | `0x714d39` | **FLOAT_MULT** | `(unique, 0x10000712, 4)` | `(unique, 0x100006ea, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x714d43` | **FLOAT_MULT** | `(unique, 0x1000073a, 4)` | `(unique, 0x10000722, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 367 | `0x714d4d` | **FLOAT_ADD** | `(unique, 0x10000772, 4)` | `(unique, 0x10000766, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 368 | `0x714d59` | **FLOAT_ADD** | `(unique, 0x1000077e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000712, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x714d65` | **FLOAT_ADD** | `(unique, 0x10000752, 4)` | `(unique, 0x17200, 4), (unique, 0x1000073a, 4)` | Floating-point addition |
| | | | | | |
| 370 | `0x714d71` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 371 | `0x714d75` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 372 | `0x714d75` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 373 | `0x714d7d` | **FLOAT_SUB** | `(unique, 0x1000078a, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 374 | `0x714d83` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 375 | `0x714d97` | **FLOAT_MULT** | `(unique, 0x100007fe, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x714da3` | **FLOAT_MULT** | `(unique, 0x100007aa, 4)` | `(unique, 0x1000078a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x714db7` | **FLOAT_ADD** | `(unique, 0x1000080a, 4)` | `(unique, 0x100007fe, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 378 | `0x714dc3` | **FLOAT_ADD** | `(unique, 0x10000816, 4)` | `(unique, 0x17200, 4), (unique, 0x100007aa, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x714dcf` | **FLOAT_ADD** | `(unique, 0x100007ea, 4)` | `(unique, 0x17200, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x714ddb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 381 | `0x714ddf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 382 | `0x714ddf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 383 | `0x714de7` | **FLOAT_ADD** | `(unique, 0x10000822, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 384 | `0x714ded` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 385 | `0x714df3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 386 | `0x714dff` | **FLOAT_SUB** | `(unique, 0x1000085a, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 387 | `0x714e09` | **FLOAT_MULT** | `(unique, 0x1000089e, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x714e15` | **FLOAT_MULT** | `(unique, 0x1000084a, 4)` | `(unique, 0x10000822, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x714e1f` | **FLOAT_MULT** | `(unique, 0x10000872, 4)` | `(unique, 0x1000085a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x714e29` | **FLOAT_ADD** | `(unique, 0x100008aa, 4)` | `(unique, 0x1000089e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 391 | `0x714e35` | **FLOAT_ADD** | `(unique, 0x100008b6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000084a, 4)` | Floating-point addition |
| | | | | | |
| 392 | `0x714e41` | **FLOAT_ADD** | `(unique, 0x1000088a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000872, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x714e4d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 394 | `0x714e51` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 395 | `0x714e51` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 396 | `0x714e59` | **FLOAT_SUB** | `(unique, 0x100008c2, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 397 | `0x714e5f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 398 | `0x714e71` | **FLOAT_MULT** | `(unique, 0x10000936, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x714e7d` | **FLOAT_MULT** | `(unique, 0x100008e2, 4)` | `(unique, 0x100008c2, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x714e83` | **PIECE** | `(unique, 0x10000f5b, 2)` | `(stack, 0xffffffffffffffa7, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 401 | `0x714e83` | **PIECE** | `(unique, 0x10000f5d, 3)` | `(stack, 0xffffffffffffffa8, 1), (unique, 0x10000f5b, 2)` | Concatenate two values into a larger one |
| 402 | `0x714e83` | **PIECE** | `(unique, 0x10000f57, 4)` | `(stack, 0xffffffffffffffa9, 1), (unique, 0x10000f5d, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 403 | `0x714e87` | **PIECE** | `(unique, 0x10000f52, 2)` | `(register, 0x0, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 404 | `0x714e87` | **PIECE** | `(unique, 0x10000f54, 3)` | `(stack, 0xffffffffffffffa7, 1), (unique, 0x10000f52, 2)` | Concatenate two values into a larger one |
| 405 | `0x714e87` | **PIECE** | `(unique, 0x10000f4e, 4)` | `(stack, 0xffffffffffffffa8, 1), (unique, 0x10000f54, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 406 | `0x714e8b` | **PIECE** | `(unique, 0x10000f49, 2)` | `(register, 0x0, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 407 | `0x714e8b` | **PIECE** | `(unique, 0x10000f4b, 3)` | `(register, 0x0, 1), (unique, 0x10000f49, 2)` | Concatenate two values into a larger one |
| 408 | `0x714e8b` | **PIECE** | `(unique, 0x10000f45, 4)` | `(stack, 0xffffffffffffffa7, 1), (unique, 0x10000f4b, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 409 | `0x714e91` | **SUBPIECE** | `(ram, 0xb7c4cc, 1)` | `(ram, 0xb7c4cc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 410 | `0x714e9a` | **SUBPIECE** | `(ram, 0xb7c4ca, 1)` | `(ram, 0xb7c4ca, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 411 | `0x714ec4` | **FLOAT_ADD** | `(unique, 0x1000095a, 4)` | `(unique, 0x10000936, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x714ee1` | **FLOAT_ADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x17200, 4), (unique, 0x100008e2, 4)` | Floating-point addition |
| | | | | | |
| 413 | `0x714f30` | **FLOAT_ADD** | `(unique, 0x10000922, 4)` | `(unique, 0x17200, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x714f4f` | **CALL** | `(unique, 0x10000fe7, 10)` | `(ram, 0x713060, 8), (unique, 0x1000095a, 4), (unique, 0x1...` | Direct function call |
| 415 | `0x714f4f` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x714f4f` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1120, 10), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x714f4f` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x714f4f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x714f4f` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x714f4f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x714f4f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x714f4f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x714f4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x714f4f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000fe7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x714f56` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1120, 10)` | P-code operation |
| | | | | | |
| 432 | `0x714f62` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 433 | `0x714f66` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 434 | `0x714f6a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 435 | `0x714f6c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 436 | `0x714f74` | **FLOAT_NEG** | `(unique, 0x10000986, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 437 | `0x714f8c` | **FLOAT_ADD** | `(unique, 0x100009f6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 438 | `0x714f94` | **FLOAT_ADD** | `(unique, 0x10000a12, 4)` | `(unique, 0x10000986, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x714fbc` | **FLOAT_MULT** | `(unique, 0x10000a5a, 4)` | `(unique, 0x100009f6, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x714fc6` | **FLOAT_MULT** | `(unique, 0x10000a82, 4)` | `(unique, 0x10000a12, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x714fdc` | **FLOAT_ADD** | `(unique, 0x10000a72, 4)` | `(unique, 0x10000a5a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x714fe8` | **FLOAT_ADD** | `(unique, 0x10000a8e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000a82, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x714ff4` | **FLOAT_ADD** | `(unique, 0x10000a9a, 4)` | `(unique, 0x17200, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 444 | `0x715004` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 445 | `0x715010` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 446 | `0x715016` | **FLOAT_SUB** | `(unique, 0x10000aa6, 4)` | `(unique, 0x10000986, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 447 | `0x715024` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 448 | `0x71503a` | **FLOAT_MULT** | `(unique, 0x10000aee, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x715044` | **FLOAT_MULT** | `(unique, 0x10000b16, 4)` | `(unique, 0x10000aa6, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x71505a` | **FLOAT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x10000aee, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 451 | `0x715066` | **FLOAT_ADD** | `(unique, 0x10000b22, 4)` | `(unique, 0x17200, 4), (unique, 0x10000b16, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x715072` | **FLOAT_ADD** | `(unique, 0x10000b2e, 4)` | `(unique, 0x17200, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x71507e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 454 | `0x715082` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 455 | `0x715082` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 456 | `0x71508a` | **FLOAT_ADD** | `(unique, 0x10000b3a, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 457 | `0x715094` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 458 | `0x7150a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 459 | `0x7150b5` | **FLOAT_ADD** | `(unique, 0x10000b5a, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 460 | `0x7150bf` | **FLOAT_MULT** | `(unique, 0x10000b7e, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x7150c9` | **FLOAT_MULT** | `(unique, 0x10000ba6, 4)` | `(unique, 0x10000b3a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x7150de` | **FLOAT_MULT** | `(unique, 0x10000b6e, 4)` | `(unique, 0x10000b5a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x7150e9` | **FLOAT_ADD** | `(unique, 0x10000b96, 4)` | `(unique, 0x10000b7e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 464 | `0x715101` | **FLOAT_ADD** | `(unique, 0x10000bba, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ba6, 4)` | Floating-point addition |
| | | | | | |
| 465 | `0x71510d` | **FLOAT_ADD** | `(unique, 0x10000bc6, 4)` | `(unique, 0x17200, 4), (unique, 0x10000b6e, 4)` | Floating-point addition |
| | | | | | |
| 466 | `0x71511d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 467 | `0x715124` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 468 | `0x715124` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1120, 10)` | Floating-point subtraction |
| | | | | | |
| 469 | `0x71512c` | **FLOAT_SUB** | `(unique, 0x10000be2, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 470 | `0x715135` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 471 | `0x715154` | **FLOAT_MULT** | `(unique, 0x10000c1e, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x715161` | **FLOAT_MULT** | `(unique, 0x10000c46, 4)` | `(unique, 0x10000be2, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x71517d` | **FLOAT_ADD** | `(unique, 0x10000c36, 4)` | `(unique, 0x10000c1e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 474 | `0x715189` | **FLOAT_ADD** | `(unique, 0x10000c52, 4)` | `(unique, 0x17200, 4), (unique, 0x10000c46, 4)` | Floating-point addition |
| | | | | | |
| 475 | `0x715198` | **FLOAT_ADD** | `(unique, 0x10000c5e, 4)` | `(unique, 0x17200, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 476 | `0x715213` | **CALL** | `(unique, 0x10000ff1, 10)` | `(ram, 0x713060, 8), (unique, 0x10000c36, 4), (unique, 0x1...` | Direct function call |
| 477 | `0x715213` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x715213` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x715213` | **INDIRECT** | `(register, 0x1130, 10)` | `(unique, 0x10000f85, 10), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x715213` | **INDIRECT** | `(register, 0x1140, 10)` | `(register, 0x1120, 10), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x715213` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x715213` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x715213` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x715213` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x715213` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x715213` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x715213` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x715213` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x715213` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x715213` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x715213` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x715213` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x715213` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x715213` | **COPY** | `(unique, 0x10000f85, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 495 | `0x715213` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ff1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x715220` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1130, 10)` | P-code operation |
| | | | | | |
| 497 | `0x715235` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 498 | `0x715239` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1140, 10)` | Floating-point addition |
| | | | | | |
| 499 | `0x71523f` | **FLOAT_ADD** | `(unique, 0x10000c7e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 500 | `0x71524d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 501 | `0x715263` | **FLOAT_MULT** | `(unique, 0x10000cc6, 4)` | `(unique, 0xa900, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x71526d` | **FLOAT_MULT** | `(unique, 0x10000cee, 4)` | `(unique, 0x10000c7e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 503 | `0x715283` | **FLOAT_ADD** | `(unique, 0x10000cde, 4)` | `(unique, 0x10000cc6, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 504 | `0x71528f` | **FLOAT_ADD** | `(unique, 0x10000cfa, 4)` | `(unique, 0x17200, 4), (unique, 0x10000cee, 4)` | Floating-point addition |
| | | | | | |
| 505 | `0x71529b` | **FLOAT_ADD** | `(unique, 0x10000d06, 4)` | `(unique, 0x17200, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| | | | | | |
| 506 | `0x7152a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1140, 10)` | P-code operation |
| | | | | | |
| 507 | `0x7152ab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1130, 10)` | P-code operation |
| | | | | | |
| 508 | `0x7152b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 509 | `0x7152bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 510 | `0x7152c3` | **FLOAT_SUB** | `(unique, 0x10000d12, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 511 | `0x7152cb` | **FLOAT_SUB** | `(unique, 0x10000d2e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 512 | `0x7152eb` | **FLOAT_MULT** | `(unique, 0x10000dae, 4)` | `(unique, 0x10000d12, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 513 | `0x7152f7` | **FLOAT_MULT** | `(unique, 0x10000d56, 4)` | `(unique, 0x10000d2e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 514 | `0x71530b` | **FLOAT_ADD** | `(unique, 0x10000dba, 4)` | `(unique, 0x10000dae, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 515 | `0x715317` | **FLOAT_ADD** | `(unique, 0x10000dc6, 4)` | `(unique, 0x17200, 4), (unique, 0x10000d56, 4)` | Floating-point addition |
| | | | | | |
| 516 | `0x715323` | **FLOAT_ADD** | `(unique, 0x10000d9a, 4)` | `(unique, 0x17200, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| | | | | | |
| 517 | `0x71532f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1130, 10)` | P-code operation |
| | | | | | |
| 518 | `0x715333` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 519 | `0x715333` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1140, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 520 | `0x71533b` | **FLOAT_ADD** | `(unique, 0x10000dd2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 521 | `0x715345` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1120, 10)` | P-code operation |
| | | | | | |
| 522 | `0x715351` | **FLOAT_SUB** | `(unique, 0x10000e16, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| | | | | | |
| 523 | `0x71535d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 524 | `0x71535d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x715363` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 526 | `0x715367` | **FLOAT_MULT** | `(unique, 0x10000df2, 4)` | `(unique, 0x10000dd2, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 527 | `0x715371` | **FLOAT_MULT** | `(unique, 0x10000e22, 4)` | `(unique, 0x10000e16, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x71537b` | **FLOAT_ADD** | `(unique, 0x10000e4a, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 529 | `0x715387` | **FLOAT_ADD** | `(unique, 0x10000e06, 4)` | `(unique, 0x17200, 4), (unique, 0x10000df2, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x715391` | **FLOAT_ADD** | `(unique, 0x10000e3a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000e22, 4)` | Floating-point addition |
| | | | | | |
| 531 | `0x71539d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1140, 10)` | P-code operation |
| | | | | | |
| 532 | `0x7153a1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1130, 10)` | P-code operation |
| | | | | | |
| 533 | `0x7153a9` | **FLOAT_SUB** | `(unique, 0x10000e56, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 534 | `0x7153b5` | **FLOAT_SUB** | `(unique, 0x10000e6a, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 535 | `0x7153dc` | **FLOAT_MULT** | `(unique, 0x10000ee6, 4)` | `(unique, 0x10000e56, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 536 | `0x7153f3` | **FLOAT_MULT** | `(unique, 0x10000e8a, 4)` | `(unique, 0x10000e6a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 537 | `0x71542e` | **FLOAT_ADD** | `(unique, 0x10000f0a, 4)` | `(unique, 0x10000ee6, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 538 | `0x71544f` | **FLOAT_ADD** | `(unique, 0x10000f16, 4)` | `(unique, 0x17200, 4), (unique, 0x10000e8a, 4)` | Floating-point addition |
| | | | | | |
| 539 | `0x71547a` | **FLOAT_ADD** | `(unique, 0x10000eca, 4)` | `(unique, 0x17200, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| | | | | | |
| 540 | `0x715499` | **CALL** | `` | `(ram, 0x713060, 8), (unique, 0x10000f0a, 4), (unique, 0x1...` | Direct function call |
| 541 | `0x715499` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x715499` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x715499` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x715499` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x715499` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x715499` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x715499` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x715499` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x715499` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x715499` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x715499` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x715499` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x715499` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x7154a8` | **CALL** | `` | `(ram, 0x722150, 8)` | Direct function call |
| 555 | `0x7154a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 556 | `0x7154a8` | **INDIRECT** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7154a8` | **COPY** | `(ram, 0xb6f038, 4)` | `(ram, 0xb6f038, 4)` | Direct copy/assignment of a value |
| 558 | `0x7154a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7154a8` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 560 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7154a8` | **COPY** | `(ram, 0xb7c4c4, 1)` | `(ram, 0xb7c4c4, 1)` | Direct copy/assignment of a value |
| 562 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7154a8` | **COPY** | `(ram, 0xb7c4c6, 1)` | `(ram, 0xb7c4c6, 1)` | Direct copy/assignment of a value |
| 564 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7154a8` | **COPY** | `(ram, 0xb7c4c8, 1)` | `(ram, 0xb7c4c8, 1)` | Direct copy/assignment of a value |
| 566 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7154a8` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 568 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7154a8` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 570 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7154a8` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 572 | `0x7154a8` | **INDIRECT** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7154a8` | **COPY** | `(ram, 0xb7cb10, 4)` | `(ram, 0xb7cb10, 4)` | Direct copy/assignment of a value |
| 574 | `0x7154a8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7154a8` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 576 | `0x7154a8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7154a8` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 578 | `0x7154a8` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7154a8` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 580 | `0x7154a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7154a8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |