# P-code Listing: `FUN_007de900`

> **Function:** `FUN_007de900` | **Entry:** `0x7de900` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dfa90` | `0x7dfa90` | — | [method.md](../FUN_007dfa90_0x7dfa90/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007dd7b0` | `0x7dd7b0` | — | [method.md](../FUN_007dd7b0_0x7dd7b0/method.md) | No |
| `FUN_007d0960` | `0x7d0960` | — | [method.md](../FUN_007d0960_0x7d0960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7de900` | **COPY** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7de90b` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 2 | `0x7de90b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x7de90b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7de911` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 5 | `0x7de911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 6 | `0x7de911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7de914` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x7de915` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 9 | `0x7de915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 10 | `0x7de915` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7de918` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4), (const, 0x74, 4)` | Integer addition |
| 12 | `0x7de918` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7de918` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x7de91e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dfa90, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 15 | `0x7de91e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7de91e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7de926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7de928` | **CBRANCH** | `` | `(ram, 0x7de945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7de92a` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000116, 4), (const, 0x8c, 4)` | Integer addition |
| 20 | `0x7de92a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7de92a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7de930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7de932` | **CBRANCH** | `` | `(ram, 0x7de937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7de937` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x8defd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7de93c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x7de93d` | **CALL** | `` | `(ram, 0x7d34f0, 8), (unique, 0x10000116, 4), (stack, 0xff...` | Direct function call |
| 27 | `0x7de93d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7de93d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7de945` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000116, 4), (const, 0x84, 4)` | Integer addition |
| 30 | `0x7de945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x7de945` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7de945` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7de945` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7de94b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7de94d` | **CBRANCH** | `` | `(ram, 0x7dea1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7de953` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000116, 4), (const, 0xb0, 4)` | Integer addition |
| 37 | `0x7de953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x7de953` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7de959` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x10000116, 4), (const, 0xac, 4)` | Integer addition |
| 40 | `0x7de959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7de959` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7de966` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7de966` | **INT_RIGHT** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000136, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7de966` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7de96c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x7de97a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7de97a` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0x0, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| 48 | `0x7de97a` | **INT_RIGHT** | `(unique, 0x10000102, 4)` | `(unique, 0x1000013a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7de97a` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7de97e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000106, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x7de97e` | **PIECE** | `(stack, 0x4, 3)` | `(register, 0x4, 1), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 52 | `0x7de97e` | **INT_RIGHT** | `(unique, 0x10000106, 4)` | `(unique, 0x1000013e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x7de97e` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7de982` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x7de982` | **PIECE** | `(stack, 0x4, 4)` | `(register, 0xc, 1), (stack, 0x4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 56 | `0x7de986` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000116, 4), (unique, 0x7...` | Direct function call |
| 57 | `0x7de986` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7de986` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x7de993` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000116, 4), (unique, 0x1...` | Direct function call |
| 60 | `0x7de993` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7de993` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7de993` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x7de999` | **CALL** | `` | `(ram, 0x7d2e10, 8), (unique, 0x10000116, 4)` | Direct function call |
| 64 | `0x7de999` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7de999` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x7de9a6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000116, 4), (unique, 0x1...` | Direct function call |
| 67 | `0x7de9a6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7de9a6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7de9a6` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x7de9ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x7de9b0` | **CBRANCH** | `` | `(ram, 0x7de9c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7de9b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7de9b4` | **CBRANCH** | `` | `(ram, 0x7de9c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7de9b9` | **CALL** | `` | `(ram, 0x7d2e30, 8), (unique, 0x10000116, 4), (unique, 0x1...` | Direct function call |
| 75 | `0x7de9b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7de9b9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7de9c1` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000116, 4), (unique, 0x1...` | Direct function call |
| 78 | `0x7de9c1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7de9c1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x7de9c9` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x10000116, 4), (const, 0x110, 4)` | Integer addition |
| 81 | `0x7de9c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x7de9c9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7de9c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7de9db` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x7de9db` | **INT_RIGHT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000146, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x7de9db` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7de9df` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000010e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x7de9df` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 89 | `0x7de9df` | **INT_RIGHT** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000014a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7de9df` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7de9e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7de9ee` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000112, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 93 | `0x7de9ee` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x4, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 94 | `0x7de9ee` | **INT_RIGHT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000014e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x7de9ee` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7de9f2` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x7de9f2` | **PIECE** | `(stack, 0x8, 4)` | `(register, 0x0, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0x7de9f6` | **CALL** | `` | `(ram, 0x7d2be0, 8), (unique, 0x10000116, 4), (unique, 0x7...` | Direct function call |
| 99 | `0x7de9f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7de9f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x7de9fb` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x10000116, 4), (const, 0x68, 4)` | Integer addition |
| 102 | `0x7de9fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7de9fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7de9fe` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000116, 4), (const, 0xb0, 4)` | Integer addition |
| 105 | `0x7de9fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x7de9fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7dea07` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 108 | `0x7dea09` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000116, 4), (const, 0x68, 4)` | Integer addition |
| 109 | `0x7dea09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 110 | `0x7dea09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7dea0c` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000116, 4), (const, 0xac, 4)` | Integer addition |
| 112 | `0x7dea0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x7dea0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7dea12` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x10000116, 4), (const, 0x80, 4)` | Integer addition |
| 115 | `0x7dea12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 116 | `0x7dea12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7dea18` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000116, 4), (const, 0x84, 4)` | Integer addition |
| 118 | `0x7dea18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 119 | `0x7dea18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7dea1e` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000116, 4), (const, 0x78, 4)` | Integer addition |
| 121 | `0x7dea1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7dea1e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7dea1e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7dea1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7dea21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7dea23` | **CBRANCH** | `` | `(ram, 0x7de918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7dea29` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000116, 4), (const, 0xe8, 4)` | Integer addition |
| 128 | `0x7dea29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x7dea29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7dea2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x7dea31` | **CBRANCH** | `` | `(ram, 0x7dea45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7dea33` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x10000116, 4), (const, 0xec, 4)` | Integer addition |
| 133 | `0x7dea33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x7dea33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7dea39` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000116, 4), (const, 0xec, 4)` | Integer addition |
| 136 | `0x7dea39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 137 | `0x7dea39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7dea3f` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000116, 4), (const, 0xe8, 4)` | Integer addition |
| 139 | `0x7dea3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x7dea3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7dea46` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (unique, 0x10000116, 4)` | Direct function call |
| 142 | `0x7dea46` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7dea46` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x7dea4b` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000116, 4), (const, 0x154, 4)` | Integer addition |
| 145 | `0x7dea4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x7dea4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7dea51` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x10000116, 4), (const, 0x150, 4)` | Integer addition |
| 148 | `0x7dea51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x7dea51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7dea5a` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x7dea5b` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x10000116, 4), (const, 0x154, 4)` | Integer addition |
| 152 | `0x7dea5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 153 | `0x7dea5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7dea65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x7dea67` | **CBRANCH** | `` | `(ram, 0x7dea76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7dea69` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 157 | `0x7dea6b` | **CBRANCH** | `` | `(ram, 0x7dea76, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7dea6e` | **CALL** | `` | `(ram, 0x7d0960, 8), (unique, 0x10000116, 4)` | Direct function call |
| 159 | `0x7dea6e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7dea6e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x7dea77` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |