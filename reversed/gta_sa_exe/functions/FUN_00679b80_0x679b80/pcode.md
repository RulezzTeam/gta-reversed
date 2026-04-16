# P-code Listing: `FUN_00679b80`

> **Function:** `FUN_00679b80` | **Entry:** `0x679b80` | **Total ops:** 473

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679b80` | **COPY** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003c4, 4)` | Direct copy/assignment of a value |
| 1 | `0x679b80` | **CAST** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x679b92` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003c8, 4), (const, 0x18, 4)` | Integer addition |
| 3 | `0x679b92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x679b92` | **CAST** | `(unique, 0x100003c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x679b92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x679b98` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x679b9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 8 | `0x679b9c` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x679b9c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x679ba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x679ba8` | **CBRANCH** | `` | `(ram, 0x679bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x679bb6` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x679bb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x679bb6` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccc, 4)` | Floating-point multiplication |
| 15 | `0x679bb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x679bb9` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x3e2e147b, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x679bbf` | **BRANCH** | `` | `(ram, 0x679be8, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x679bc1` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003d0, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x679bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x679bc1` | **CAST** | `(unique, 0x100003d0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x679bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x679bc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 23 | `0x679bc7` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x679bc7` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x679bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x679bd1` | **CBRANCH** | `` | `(ram, 0x679bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x679bdf` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x679bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x679bdf` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 30 | `0x679bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x679be2` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a4, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x679bec` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1), (ram, 0x96916c, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x679bec` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x679bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000094, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x679bf3` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x679bf7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 37 | `0x679bf7` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x679bf7` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x679bfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x679bfe` | **CBRANCH** | `` | `(ram, 0x679c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x679c00` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 42 | `0x679c00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x679c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x679c03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x679c05` | **CBRANCH** | `` | `(ram, 0x679c11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x679c0d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41080000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x679c11` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003b8, 4), (const, 0x480, 4)` | Integer addition |
| 48 | `0x679c11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x679c11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x679c11` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x679c11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x679c17` | **CBRANCH** | `` | `(ram, 0x679c3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x679c1b` | **CALL** | `(unique, 0x100003e8, 10)` | `(ram, 0x559af0, 8), (const, 0x2, 4)` | Direct function call |
| 54 | `0x679c1b` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x679c1b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x679c1b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x679c20` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 58 | `0x679c20` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x679c26` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 60 | `0x679c2a` | **CALL** | `(unique, 0x100003f2, 10)` | `(ram, 0x559af0, 8), (const, 0x2, 4)` | Direct function call |
| 61 | `0x679c2a` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x679c2a` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x679c2a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003f2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x679c2f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 65 | `0x679c2f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x679c36` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 67 | `0x679c3a` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x679c3a` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x679c3a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x679c3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x679c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96916c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x679c41` | **CBRANCH** | `` | `(ram, 0x679c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x679c45` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 74 | `0x679c45` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x679c45` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x679c4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x679c4c` | **CBRANCH** | `` | `(ram, 0x679c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x679c52` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x679c5c` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1), (ram, 0x96916c, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x679c5c` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x679c5c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x679c63` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x679c6f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x679c7b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x679c8f` | **CALL** | `` | `(ram, 0x5429f0, 8), (const, 0x0, 4), (const, 0x0, 4), (st...` | Direct function call |
| 86 | `0x679c8f` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x679c8f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x679c8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x679c8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x679c8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x679c94` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 92 | `0x679c94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x679c94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x679c97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x679c99` | **CBRANCH** | `` | `(ram, 0x679ca3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x679c9b` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x100003b8, 4), (const, 0x44, 4)` | Integer addition |
| 97 | `0x679c9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x679c9b` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x679c9b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x679c9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x679c9e` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x100003b8, 4), (const, 0x48, 4)` | Integer addition |
| 102 | `0x679c9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x679c9e` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x679c9e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x679c9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x679ca1` | **BRANCH** | `` | `(ram, 0x679d16, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x679ca3` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x100003b8, 4), (const, 0x48, 4)` | Integer addition |
| 108 | `0x679ca3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x679ca3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x679ca6` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x100003b8, 4), (const, 0x44, 4)` | Integer addition |
| 111 | `0x679ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x679ca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x679cab` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x679caf` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x679cb1` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000138, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x679cb7` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | Floating-point multiplication |
| | | | | | |
| 117 | `0x679cc1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000011c, 4), (unique, 0x10000128, 4)` | Floating-point less-than |
| | | | | | |
| 118 | `0x679cc6` | **CBRANCH** | `` | `(ram, 0x679cd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x679cc8` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(unique, 0x100003b8, 4), (const, 0x568, 4)` | Integer addition |
| 120 | `0x679cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x679cc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x679cc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x679cce` | **CBRANCH** | `` | `(ram, 0x679d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x679cd0` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 125 | `0x679cd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x679cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x679cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x679cd3` | **CBRANCH** | `` | `(ram, 0x679d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x679cd5` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x100003b8, 4), (const, 0x558, 4)` | Integer addition |
| 130 | `0x679cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x679cd5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 132 | `0x679cd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x679cdb` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x100003b8, 4), (const, 0x568, 4)` | Integer addition |
| 134 | `0x679cdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x679cdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x679ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x679ce3` | **CALLOTHER** | `(unique, 0x10000418, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 138 | `0x679ce3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000418, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x679ce5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 140 | `0x679ce5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x679ce9` | **CBRANCH** | `` | `(ram, 0x679d02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x679ceb` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 143 | `0x679ceb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x679ceb` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 145 | `0x679ceb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 146 | `0x679ceb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x679cee` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x100003b8, 4), (const, 0x44, 4)` | Integer addition |
| 148 | `0x679cee` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 149 | `0x679cee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 150 | `0x679cee` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x679cee` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x679cee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x679cf1` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x100003b8, 4), (const, 0x558, 4)` | Integer addition |
| 154 | `0x679cf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x679cf1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 156 | `0x679cf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x679cf7` | **CALLOTHER** | `(unique, 0x10000440, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 158 | `0x679cf7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000440, 10)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x679cf9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 160 | `0x679cf9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x679cfd` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 162 | `0x679cfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x679cfd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 164 | `0x679cfd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 165 | `0x679cfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x679d00` | **BRANCH** | `` | `(ram, 0x679d13, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x679d02` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 168 | `0x679d04` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x100003b8, 4), (const, 0x44, 4)` | Integer addition |
| 169 | `0x679d04` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 170 | `0x679d04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 171 | `0x679d04` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x679d04` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x679d04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x679d07` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x100003b8, 4), (const, 0x558, 4)` | Integer addition |
| 175 | `0x679d07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x679d07` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 177 | `0x679d07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x679d0d` | **CALLOTHER** | `(unique, 0x1000042a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 179 | `0x679d0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000042a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x679d0f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 181 | `0x679d0f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x679d13` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x100003b8, 4), (const, 0x48, 4)` | Integer addition |
| 183 | `0x679d13` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 184 | `0x679d13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 185 | `0x679d13` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x679d13` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x679d13` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x679d13` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x679d13` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x679d13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x679d16` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x100003b8, 4), (const, 0x46c, 4)` | Integer addition |
| 192 | `0x679d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x679d16` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1), (ram, 0x96916c, 1...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x679d16` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x679d16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x679d1c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x679d1f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 198 | `0x679d25` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x100003b8, 4), (const, 0x46c, 4)` | Integer addition |
| 199 | `0x679d25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 200 | `0x679d25` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x679d25` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x679d25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x679d2b` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 204 | `0x679d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x679d2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x679d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x679d2e` | **CBRANCH** | `` | `(ram, 0x679d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x679d30` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 209 | `0x679d30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x679d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x679d33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x679d3a` | **CBRANCH** | `` | `(ram, 0x679d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x679d3c` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x100003b8, 4), (const, 0x18, 4)` | Integer addition |
| 214 | `0x679d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x679d3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x679d46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 217 | `0x679d46` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x679d46` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x679d46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x679d46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x679d46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x679d4e` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 223 | `0x679d4e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x679d4e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 225 | `0x679d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 226 | `0x679d4e` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x679d4e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x679d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x679d52` | **BRANCH** | `` | `(ram, 0x679d63, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x679d54` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x100003b8, 4), (const, 0x18, 4)` | Integer addition |
| 231 | `0x679d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x679d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x679d5b` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 234 | `0x679d5b` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x679d5b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x679d5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x679d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x679d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x679d63` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x100003b8, 4), (const, 0x46c, 4)` | Integer addition |
| 240 | `0x679d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x679d63` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 242 | `0x679d63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x679d63` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1), (ram, 0x96916c, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x679d63` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x679d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x679d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x679d63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x679d63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x679d6d` | **CBRANCH** | `` | `(ram, 0x67a014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x679d73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 251 | `0x679d73` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x679d73` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x679d73` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x679d73` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x679d73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x679d78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x679d7a` | **CBRANCH** | `` | `(ram, 0x67a014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x679d80` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x100003b8, 4), (const, 0x18, 4)` | Integer addition |
| 259 | `0x679d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x679d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x679d84` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x679d8c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x679d94` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x679d9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 265 | `0x679d9c` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x679d9c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x679d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x679d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x679d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x679d9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x679d9c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x679d9c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x679da3` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x100003b8, 4), (const, 0x4ac, 4)` | Integer addition |
| 274 | `0x679da3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x679da3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x679da9` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x679da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x679da9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x679dae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 280 | `0x679dae` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x679dae` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x679dae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x679dae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x679dae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x679dae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x679dae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x679dae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x679db6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 289 | `0x679db6` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x679db6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x679db6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x679db6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x679db6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x679db6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x679db6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x679db6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x679dbb` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 298 | `0x679dbe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 299 | `0x679dc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x679dc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x679dcd` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 302 | `0x679dcd` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x679dcd` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x679dcd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x679dcd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x679dcd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x679dcd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x679dcd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x679dcd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x679dd6` | **FLOAT_SUB** | `(unique, 0x100001c0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 311 | `0x679ddc` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x100003b8, 4), (const, 0x14, 4)` | Integer addition |
| 312 | `0x679ddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x679ddc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x679ddf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x679de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x679dec` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x679df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x679df2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x679df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x679df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x679e00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 322 | `0x679e0a` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x679e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x679e10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x679e17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x679e17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x679e2b` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x679e54` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x100001f0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x679e63` | **FLOAT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000214, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 330 | `0x679e72` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000023c, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 331 | `0x679e81` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x679e93` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x679eac` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x679eba` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x679ed5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x679edd` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 337 | `0x679edd` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x679edd` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000204, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000022c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001e0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x679edd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x679edd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x679edd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003bc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x679edd` | **COPY** | `(unique, 0x100003bc, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x679ee2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x679ef4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x679efb` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x100003b8, 4), (const, 0x18, 4)` | Integer addition |
| 353 | `0x679efb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x679efb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x679f01` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x679f0d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x679f1a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x679f1e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x679f22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 360 | `0x679f22` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x679f22` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x679f22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x679f22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x679f22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x679f29` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x100003b8, 4), (const, 0x4b0, 4)` | Integer addition |
| 373 | `0x679f29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 374 | `0x679f29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x679f2f` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 376 | `0x679f2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x679f2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x679f34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 379 | `0x679f34` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x679f34` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x679f34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x679f34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x679f34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x679f3c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 392 | `0x679f3c` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x679f3c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x679f3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x679f3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x679f3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x679f41` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 405 | `0x679f44` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 406 | `0x679f49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x679f4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x679f53` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 409 | `0x679f53` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x679f53` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x679f53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x679f53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x679f53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x679f5c` | **FLOAT_SUB** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 422 | `0x679f7d` | **FLOAT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x100001f0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 423 | `0x679f98` | **FLOAT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000214, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x679fbf` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x1000023c, 4), (unique, 0x100002e4, 4)` | Floating-point addition |
| | | | | | |
| 425 | `0x679fc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x679fd3` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc40400, 4), ...` | Direct function call |
| 427 | `0x679fd3` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x679fd3` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000314, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000032c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002fc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x679fd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x679fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x679fd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003c0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x679fd3` | **COPY** | `(unique, 0x100003c0, 4)` | `(unique, 0x1000023c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x679fd8` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(unique, 0x100003b8, 4), (const, 0x750, 4)` | Integer addition |
| 441 | `0x679fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 442 | `0x679fd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x679fe4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x28, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 444 | `0x679fe4` | **CBRANCH** | `` | `(ram, 0x679ff9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x679fe6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer subtraction |
| | | | | | |
| 446 | `0x679fe9` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x100003b8, 4), (const, 0x750, 4)` | Integer addition |
| 447 | `0x679fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 448 | `0x679fe9` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x679fe9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x679fe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x679ff6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 452 | `0x679ff6` | **COPY** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1)` | Direct copy/assignment of a value |
| 453 | `0x679ff6` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x679ff9` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(unique, 0x100003b8, 4), (const, 0x46c, 4)` | Integer addition |
| 455 | `0x679ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x679ff9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x679fff` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xefffffff, 4)` | Bitwise AND |
| | | | | | |
| 458 | `0x67a004` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x100003b8, 4), (const, 0x750, 4)` | Integer addition |
| 459 | `0x67a004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x67a004` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x67a004` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x67a004` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x67a00e` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x100003b8, 4), (const, 0x46c, 4)` | Integer addition |
| 464 | `0x67a00e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 465 | `0x67a00e` | **INDIRECT** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x67a00e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x67a00e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x67a014` | **MULTIEQUAL** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1), (ram, 0x96916c, 1), (ram, 0x96916c, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x67a014` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x67a01b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 471 | `0x67a01b` | **COPY** | `(ram, 0x96916c, 1)` | `(ram, 0x96916c, 1)` | Direct copy/assignment of a value |
| 472 | `0x67a01b` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |