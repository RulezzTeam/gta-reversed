# P-code Listing: `FUN_0053a270`

> **Function:** `FUN_0053a270` | **Entry:** `0x53a270` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005393f0` | `0x5393f0` | — | [method.md](../FUN_005393f0_0x5393f0/method.md) | No |
| `FUN_006c22c0` | `0x6c22c0` | — | [method.md](../FUN_006c22c0_0x6c22c0/method.md) | No |
| `FUN_006c22a0` | `0x6c22a0` | — | [method.md](../FUN_006c22a0_0x6c22a0/method.md) | No |
| `FUN_00539e50` | `0x539e50` | — | [method.md](../FUN_00539e50_0x539e50/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00539360` | `0x539360` | — | [method.md](../FUN_00539360_0x539360/method.md) | No |
| `FUN_00483720` | `0x483720` | — | [method.md](../FUN_00483720_0x483720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte * | byte | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a27a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x53a282` | **CBRANCH** | `` | `(ram, 0x53a2ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53a284` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 3 | `0x53a284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x53a284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x53a287` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x53a289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x53a28b` | **CBRANCH** | `` | `(ram, 0x53a2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x53a28d` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x8, 4), (const, 0x730, 4)` | Integer addition |
| 9 | `0x53a28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x53a28d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x53a293` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x53a295` | **CBRANCH** | `` | `(ram, 0x53a2ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x53a297` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 14 | `0x53a297` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 15 | `0x53a297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 16 | `0x53a297` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x53a2a0` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 18 | `0x53a2a0` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53a2a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53a2a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53a2a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x53a2a5` | **BRANCH** | `` | `(ram, 0x53a2ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x53a2a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x53a2a9` | **CBRANCH** | `` | `(ram, 0x53a2ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x53a2ab` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x8, 4), (const, 0x490, 4)` | Integer addition |
| 26 | `0x53a2ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x53a2ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x53a2b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x53a2b3` | **CBRANCH** | `` | `(ram, 0x53a2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x53a2b5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 31 | `0x53a2b5` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 32 | `0x53a2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 33 | `0x53a2b5` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x53a2be` | **CALL** | `` | `(ram, 0x5393f0, 8)` | Direct function call |
| 35 | `0x53a2be` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53a2be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53a2be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53a2be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x53a2c3` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x8, 4), (const, 0x590, 4)` | Integer addition |
| 40 | `0x53a2c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x53a2c3` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x53a2c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x53a2c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x53a2c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x53a2c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x53a2c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x53a2cb` | **CBRANCH** | `` | `(ram, 0x53a2ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x53a2d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c22c0, 8)` | Direct function call |
| 49 | `0x53a2d5` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53a2d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53a2d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53a2d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x53a2da` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xe0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x53a2df` | **CBRANCH** | `` | `(ram, 0x53a2ed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x53a2e8` | **CALL** | `` | `(ram, 0x6c22a0, 8), (const, 0xd7, 4)` | Direct function call |
| 56 | `0x53a2e8` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53a2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53a2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53a2e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x53a2ed` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x53a2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x53a2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x53a2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x53a2f1` | **CALL** | `(unique, 0x10000114, 4)` | `(ram, 0x539e50, 8), (const, 0x1, 4)` | Direct function call |
| 65 | `0x53a2f1` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53a2f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53a2f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x53a2f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x53a2fa` | **CBRANCH** | `` | `(ram, 0x53a308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x53a2fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x53a305` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x53a305` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x53a308` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x53a30a` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise OR |
| | | | | | |
| 77 | `0x53a30d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 78 | `0x53a30d` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x53a318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x53a31a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x53a31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000118, 4), (unique, 0x17...` | Store value to memory address |
| 82 | `0x53a31d` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53a31d` | **CAST** | `(unique, 0x10000118, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x53a31f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x53a31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x53a322` | **INT_AND** | `(unique, 0x100000b2, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 87 | `0x53a324` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x53a324` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011c, 4), (unique, 0x17...` | Store value to memory address |
| 89 | `0x53a324` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53a324` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x53a327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x53a327` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x53a32a` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x100000b2, 1), (const, 0x17, 1)` | Bitwise OR |
| | | | | | |
| 94 | `0x53a32c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 1)` | Store value to memory address |
| 95 | `0x53a32c` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x53a32e` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x14, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x53a333` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x53a333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000120, 4), (unique, 0x17...` | Store value to memory address |
| 99 | `0x53a333` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53a333` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x53a33e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xb728e0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 102 | `0x53a33e` | **CBRANCH** | `` | `(ram, 0x53a342, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 103 | `0x53a33e` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x53a340` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x53a342` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x53a342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000124, 4)` | Load value from memory address |
| 107 | `0x53a342` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x53a342` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x53a345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x53a347` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x53a34a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x53a34a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 113 | `0x53a34a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x53a34a` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x53a34d` | **CBRANCH** | `` | `(ram, 0x53a355, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x53a350` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 117 | `0x53a350` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53a350` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x53a350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53a350` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x53a355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x53a355` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x53a355` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x53a355` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x53a355` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x53a357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000128, 4), (stack, 0x8, 4)` | Store value to memory address |
| 127 | `0x53a357` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53a357` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x53a359` | **CBRANCH** | `` | `(ram, 0x53a363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x53a35e` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 131 | `0x53a35e` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53a35e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x53a35e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x53a35e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x53a363` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x53a363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 137 | `0x53a363` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x53a363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x53a363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x53a363` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x53a363` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x53a366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x53a368` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x53a36b` | **CBRANCH** | `` | `(ram, 0x53a373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x53a36e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 146 | `0x53a36e` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53a36e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53a36e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53a36e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x53a373` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x53a373` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x53a373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x53a373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x53a373` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x53a375` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 156 | `0x53a379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x53a379` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x53a379` | **PTRADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x53a379` | **PTRADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x53a379` | **PTRADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x53a379` | **PTRADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x53a379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x53a379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x53a379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 165 | `0x53a37f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x53a37f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000130, 4), (unique, 0x10...` | Store value to memory address |
| 167 | `0x53a37f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x53a37f` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x53a382` | **CBRANCH** | `` | `(ram, 0x53a411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x53a388` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 171 | `0x53a388` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x53a388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x53a38b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 174 | `0x53a38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x53a38f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x53a397` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x53a39f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x53a3a7` | **CBRANCH** | `` | `(ram, 0x53a3db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x53a3a9` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 180 | `0x53a3a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x53a3a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x53a3ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x53a3ae` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0x8, 4), (const, 0x730, 4)` | Integer addition |
| 184 | `0x53a3ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 185 | `0x53a3ae` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53a3ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x53a3b4` | **CBRANCH** | `` | `(ram, 0x53a3bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x53a3b6` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 189 | `0x53a3b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x53a3b9` | **BRANCH** | `` | `(ram, 0x53a3be, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x53a3bb` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x53a3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x53a3be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 194 | `0x53a3be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x53a3c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x53a3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x53a3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x53a3cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x53a3d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x53a3d9` | **BRANCH** | `` | `(ram, 0x53a414, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x53a3db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x53a3dd` | **CBRANCH** | `` | `(ram, 0x53a41b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x53a3df` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 204 | `0x53a3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x53a3df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x53a3e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x53a3e4` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x8, 4), (const, 0x490, 4)` | Integer addition |
| 208 | `0x53a3e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 209 | `0x53a3e4` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x53a3e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x53a3ea` | **CBRANCH** | `` | `(ram, 0x53a3f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x53a3ec` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 213 | `0x53a3ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x53a3ef` | **BRANCH** | `` | `(ram, 0x53a3f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x53a3f1` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x53a3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x53a3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 218 | `0x53a3f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x53a3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x53a3fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x53a401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x53a401` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x53a406` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x53a40f` | **BRANCH** | `` | `(ram, 0x53a414, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x53a414` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x53a414` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x53a414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x53a414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x53a414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x53a416` | **CALL** | `` | `(ram, 0x539360, 8), (stack, 0xffffffffffffffd8, 4), (cons...` | Direct function call |
| 231 | `0x53a416` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x53a416` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x53a416` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x53a416` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x53a41b` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000158, 4), (register, 0x4, 4)` | Integer subtraction |
| 236 | `0x53a41b` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x53a41b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x53a41b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x53a41b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x53a41b` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x53a426` | **INT_SDIV** | `(unique, 0x100000b4, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 242 | `0x53a433` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x483720, 8), (unique, 0x100000b4, 4), (const, 0x5, 4)` | Direct function call |
| 243 | `0x53a433` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x53a433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x53a433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53a433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x53a442` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x53a442` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |