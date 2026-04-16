# P-code Listing: `FUN_004f92cf`

> **Function:** `FUN_004f92cf` | **Entry:** `0x4f92cf` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f92cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8)` | Direct function call |
| 1 | `0x4f92cf` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4f92cf` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4f92cf` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4f92cf` | **COPY** | `(unique, 0x1000008c, 4)` | `(ram, 0x8cc30c, 4)` | Direct copy/assignment of a value |
| 5 | `0x4f92cf` | **COPY** | `(unique, 0x10000090, 4)` | `(ram, 0xb6b9ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4f92d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4f92d6` | **CBRANCH** | `` | `(ram, 0x4f93ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f92ea` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc2c80000, 4), (ram, 0x8cc30c, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x4f92ed` | **CBRANCH** | `` | `(ram, 0x4f93a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f92f9` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x18, 4), (const, 0xb2, 4)` | Integer addition |
| 11 | `0x4f92f9` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4f92f9` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x4f92f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 14 | `0x4f92f9` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4f92f9` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4f92f9` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4f92f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f9300` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4), (const, 0xb2, 4)` | Integer addition |
| 19 | `0x4f9300` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x4f9300` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4f9307` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000090, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x4f9316` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0x8cbd94, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x4f9316` | **CBRANCH** | `` | `(ram, 0x4f93ab, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4f9320` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4), (const, 0xb2, 4)` | Integer addition |
| 25 | `0x4f9320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x4f9320` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f9320` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f9320` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f9320` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f9329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0xc, 4), (const, 0xf, 4)` | Direct function call |
| 31 | `0x4f9329` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4f9329` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4f9329` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4f932e` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x4f932e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4f932e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f9331` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x4f9331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4f9331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f9337` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4f9339` | **CBRANCH** | `` | `(ram, 0x4f9340, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4f933b` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x4f933b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4f933e` | **BRANCH** | `` | `(ram, 0x4f9343, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x4f9340` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x4f9340` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f9343` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x4f9347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x4f9368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4f9368` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4f936b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4f936b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4f9373` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4f937d` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x6, 4), (register, 0x0, 4), ...` | Direct function call |
| 55 | `0x4f937d` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4f937d` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4f937d` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4f9388` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 59 | `0x4f9388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3dccccc...` | Store value to memory address |
| 60 | `0x4f9388` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f9388` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f9388` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f9388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4f938f` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x4f938f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 66 | `0x4f938f` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f938f` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4f938f` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4f938f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f9396` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x4f9396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8e, 4)` | Store value to memory address |
| 72 | `0x4f9396` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f9396` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f9396` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f9396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4f939d` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 77 | `0x4f939d` | **INDIRECT** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f939d` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4f939d` | **INDIRECT** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4f93a6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x4f93a6` | **COPY** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2)` | Direct copy/assignment of a value |
| 82 | `0x4f93a6` | **COPY** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4)` | Direct copy/assignment of a value |
| 83 | `0x4f93a6` | **COPY** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4f93ab` | **MULTIEQUAL** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2), (ram, 0x8cbd94, 2), (ram, 0x8cbd94, 2)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4f93ab` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4f93ab` | **MULTIEQUAL** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4), (ram, 0xb6b9ec, 4), (ram, 0xb6b9ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x4f93af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 88 | `0x4f93af` | **COPY** | `(ram, 0x8cbd94, 2)` | `(ram, 0x8cbd94, 2)` | Direct copy/assignment of a value |
| 89 | `0x4f93af` | **COPY** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4)` | Direct copy/assignment of a value |
| 90 | `0x4f93af` | **COPY** | `(ram, 0xb6b9ec, 4)` | `(ram, 0xb6b9ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |