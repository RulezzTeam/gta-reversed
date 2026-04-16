# P-code Listing: `FUN_004093b0`

> **Function:** `FUN_004093b0` | **Entry:** `0x4093b0` | **Total ops:** 65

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
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4093b0` | **COPY** | `(unique, 0x1000005e, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4093b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4093b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74498, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4093bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4093c1` | **CBRANCH** | `` | `(ram, 0x409423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4093c8` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x4093cb` | **BRANCH** | `` | `(ram, 0x4093d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x4093d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4093d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4093d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4093d0` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4093d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4093d3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x4093d3` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x4093d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x4093d3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4093d7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x4093d8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x4093db` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x4093dd` | **CBRANCH** | `` | `(ram, 0x40941c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4093df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005e, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x4093e1` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 22 | `0x4093e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4093e1` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4093e3` | **CBRANCH** | `` | `(ram, 0x40941c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4093e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4093e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4093e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4093e8` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x4093eb` | **CBRANCH** | `` | `(ram, 0x40941c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4093ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x4093ed` | **INT_AND** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x4093f0` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0x22, 4)` | Integer addition |
| 33 | `0x4093f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4093f0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4093f0` | **CAST** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 36 | `0x4093f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4093f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x4093f4` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x4093f4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4093fb` | **CBRANCH** | `` | `(ram, 0x40941c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4093fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x409401` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x409401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x409401` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x409401` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x409401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x409404` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x409404` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x409404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x409404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x409409` | **CBRANCH** | `` | `(ram, 0x409418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x40940b` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x22, 4)` | Integer addition |
| 53 | `0x40940b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x40940b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x40940b` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 56 | `0x40940b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x409410` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x4, 4)` | Direct function call |
| 58 | `0x409410` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x40941c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x40941c` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4), (ram, 0xb74498, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x40941e` | **CBRANCH** | `` | `(ram, 0x4093d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x409423` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x409425` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x409425` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |