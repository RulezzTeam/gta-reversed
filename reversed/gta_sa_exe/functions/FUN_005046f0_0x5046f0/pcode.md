# P-code Listing: `FUN_005046f0`

> **Function:** `FUN_005046f0` | **Entry:** `0x5046f0` | **Total ops:** 44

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
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504701` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 1 | `0x504701` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x504706` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x504708` | **CBRANCH** | `` | `(ram, 0x504733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x50470f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 5 | `0x50470f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x504714` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x504716` | **CBRANCH** | `` | `(ram, 0x5047ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x504728` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 9 | `0x504728` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x504730` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x504730` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x50473d` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x0, 4)` | Integer addition |
| 13 | `0x50473d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x50473d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x50473d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x504745` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x504745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x504745` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x504748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x50474e` | **INT2FLOAT** | `(unique, 0x1000004e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 21 | `0x504752` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000004e, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x50475a` | **CBRANCH** | `` | `(ram, 0x504761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x50475c` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 24 | `0x50475c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x50475f` | **BRANCH** | `` | `(ram, 0x504764, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x504761` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x504761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x504764` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x504783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x50478c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x50478c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x50478f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x50478f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x504798` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5047a2` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x2d, 4), (r...` | Direct function call |
| 36 | `0x5047a2` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5047aa` | **CALL** | `` | `(ram, 0x4ef820, 8), (register, 0xc, 4)` | Direct function call |
| 38 | `0x5047aa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5047b5` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 40 | `0x5047b5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5047ba` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5047bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x5047bd` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |