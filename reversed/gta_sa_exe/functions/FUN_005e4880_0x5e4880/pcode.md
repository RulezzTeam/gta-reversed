# P-code Listing: `FUN_005e4880`

> **Function:** `FUN_005e4880` | **Entry:** `0x5e4880` | **Total ops:** 197

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00532ae0` | `0x532ae0` | — | [method.md](../FUN_00532ae0_0x532ae0/method.md) | No |
| `FUN_004d6720` | `0x4d6720` | — | [method.md](../FUN_004d6720_0x4d6720/method.md) | No |
| `FUN_004d64a0` | `0x4d64a0` | — | [method.md](../FUN_004d64a0_0x4d64a0/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |
| `FUN_00610210` | `0x610210` | — | [method.md](../FUN_00610210_0x610210/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_004c6d90` | `0x4c6d90` | — | [method.md](../FUN_004c6d90_0x4c6d90/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e4883` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x5e4883` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5e4883` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Bitwise OR |
| 3 | `0x5e4883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 4 | `0x5e4883` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e4883` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5e4883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e4890` | **CALL** | `` | `(ram, 0x532ae0, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x5e4890` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5e4890` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5e4895` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x5e4895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5e4895` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5e4899` | **CALL** | `` | `(ram, 0x4d6720, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x5e4899` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5e4899` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5e489e` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x5e489e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5e489e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5e48a1` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| | | | | | |
| 20 | `0x5e48a9` | **CALL** | `` | `(ram, 0x4d64a0, 8), (unique, 0x17200, 4), (unique, 0x6800...` | Direct function call |
| 21 | `0x5e48a9` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5e48a9` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5e48ae` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 24 | `0x5e48ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5e48ae` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5e48ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5e48b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x5e48b2` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e48b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5e48b9` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 31 | `0x5e48b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5e48b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5e48c1` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x5e48c4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc0bbec, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5e48c6` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 36 | `0x5e48c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x5e48c6` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e48c6` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5e48c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e48cc` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x5e48cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5e48cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5e48cf` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 44 | `0x5e48cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5e48cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e48d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5e48da` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x560, 4)` | Integer addition |
| 48 | `0x5e48da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x5e48da` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5e48da` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5e48da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5e48e0` | **CBRANCH** | `` | `(ram, 0x5e48e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5e48e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x5e48e5` | **CBRANCH** | `` | `(ram, 0x5e48eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5e48e7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5e48e9` | **BRANCH** | `` | `(ram, 0x5e4903, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x5e48eb` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 58 | `0x5e48eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x5e48eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 60 | `0x5e48eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5e48f2` | **CBRANCH** | `` | `(ram, 0x5e4901, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5e48f4` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 63 | `0x5e48f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x5e48f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5e48fa` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer addition |
| 66 | `0x5e48fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5e48fa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x5e48fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5e48ff` | **BRANCH** | `` | `(ram, 0x5e4903, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x5e4901` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5e4903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x5e4909` | **CALL** | `` | `(ram, 0x600b50, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 73 | `0x5e4909` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e4909` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5e490e` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 76 | `0x5e490e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5e490e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x5e490e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5e4915` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x610210, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 80 | `0x5e4915` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e4915` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5e491d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x5e491f` | **CBRANCH** | `` | `(ram, 0x5e4943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x5e4921` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 85 | `0x5e4921` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5e4921` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x5e4921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5e4928` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x610210, 8), (register, 0x8, 4), (const, 0x6, 4)` | Direct function call |
| 89 | `0x5e4928` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e4928` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5e4930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x5e4932` | **CBRANCH** | `` | `(ram, 0x5e4943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5e4934` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 94 | `0x5e4934` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e4934` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5e493f` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Signed integer remainder / modulo |
| 97 | `0x5e493f` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 98 | `0x5e4941` | **BRANCH** | `` | `(ram, 0x5e4953, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5e4943` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 100 | `0x5e4943` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e4943` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5e4943` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e4943` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x5e494e` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 105 | `0x5e4950` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000e2, 2), (const, 0x14, 2)` | Integer addition |
| 106 | `0x5e4950` | **SUBPIECE** | `(unique, 0x100000e2, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 107 | `0x5e4953` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 108 | `0x5e4953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 109 | `0x5e4953` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5e4953` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e4953` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5e4953` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5e4953` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5e4953` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5e495a` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 116 | `0x5e495a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e495a` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x5e4978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 119 | `0x5e4978` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e4978` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5e4980` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 122 | `0x5e4980` | **CBRANCH** | `` | `(ram, 0x5e498b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5e4982` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x756, 4)` | Integer addition |
| 124 | `0x5e4982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x190, 2)` | Store value to memory address |
| 125 | `0x5e4982` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e4982` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e4982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5e498b` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 129 | `0x5e498b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5e498b` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5e498b` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5e498b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5e498e` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 134 | `0x5e498e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x5e498e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5e4995` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 137 | `0x5e4995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x5e4995` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5e4995` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5e4995` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5e499b` | **CALL** | `` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 142 | `0x5e499b` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5e499b` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x5e49a0` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 145 | `0x5e49a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x5e49a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5e49a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x5e49ac` | **CBRANCH** | `` | `(ram, 0x5e49bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x5e49ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x5e49b1` | **CBRANCH** | `` | `(ram, 0x5e49bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x5e49b3` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 152 | `0x5e49b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x5e49b3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 154 | `0x5e49b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x5e49b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5e49bd` | **CBRANCH** | `` | `(ram, 0x5e49c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5e49bf` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 158 | `0x5e49bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x5e49bf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 160 | `0x5e49bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 161 | `0x5e49bf` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5e49bf` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5e49bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5e49c6` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 165 | `0x5e49c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5e49c6` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5e49c6` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5e49c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5e49cf` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(ram, 0xb5f878, 4), (unique, 0x17200, 4)` | Integer addition |
| 170 | `0x5e49cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 171 | `0x5e49cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5e49d2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| | | | | | |
| 173 | `0x5e49d8` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 174 | `0x5e49d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Store value to memory address |
| 175 | `0x5e49d8` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5e49d8` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e49d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5e49db` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 179 | `0x5e49db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x5e49db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5e49de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5e49e0` | **CBRANCH** | `` | `(ram, 0x5e49ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5e49e2` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 184 | `0x5e49e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5e49e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5e49e8` | **CALL** | `` | `(ram, 0x4c6d90, 8), (unique, 0x17200, 4)` | Direct function call |
| 187 | `0x5e49e8` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5e49e8` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x5e49ed` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5e49ed` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x5e49ef` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| 192 | `0x5e49ef` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e49ef` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5e49f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 195 | `0x5e49f6` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 196 | `0x5e49f6` | **COPY** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |