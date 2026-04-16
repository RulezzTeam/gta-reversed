# P-code Listing: `FUN_0064ae90`

> **Function:** `FUN_0064ae90` | **Entry:** `0x64ae90` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64ae93` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x64ae93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x64ae93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64ae96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x64ae9a` | **CBRANCH** | `` | `(ram, 0x64aec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x64ae9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x64ae9f` | **CBRANCH** | `` | `(ram, 0x64aec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x64aea1` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x64aea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x64aea1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x64aea4` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x64aea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x64aea4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x64aea7` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x64aea7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x64aea7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64aeaa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 17 | `0x64aeb5` | **CBRANCH** | `` | `(ram, 0x64aebe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x64aeb7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x64aebc` | **BRANCH** | `` | `(ram, 0x64aee5, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x64aebe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x162, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x64aec3` | **BRANCH** | `` | `(ram, 0x64aee5, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x64aec5` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x64aec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x64aec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x64aec8` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x64aec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x64aec8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x64aecb` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x64aecb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x64aecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x64aece` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x15f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x64aedb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 33 | `0x64aede` | **CBRANCH** | `` | `(ram, 0x64aee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x64aee0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x64aee5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x64aeff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e3b00, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 37 | `0x64af08` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 38 | `0x64af08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x64af08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x64af13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 41 | `0x64af23` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x64af23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 43 | `0x64af23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x64af26` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x1000006c, 4), (register, 0...` | Direct function call |
| 45 | `0x64af26` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x6462f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x64af2d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |