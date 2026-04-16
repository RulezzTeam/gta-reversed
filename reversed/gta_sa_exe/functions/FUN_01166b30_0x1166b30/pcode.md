# P-code Listing: `FUN_01166b30`

> **Function:** `FUN_01166b30` | **Entry:** `0x1166b30` | **Total ops:** 443

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166b30` | `0x1166b30` | — | [method.md](../FUN_01166b30_0x1166b30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| undefined * | undefined | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1166b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1166b38` | **INT_MULT** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x1166b3b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003ff, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 3 | `0x1166b3b` | **CAST** | `(unique, 0x100003ff, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1166b51` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x1166b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1166b5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1166b61` | **CALL** | `` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1166b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x1166b66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x1166b6b` | **CALL** | `` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 11 | `0x1166b75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x1166b75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1166b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x1166b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x1166b7d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 16 | `0x1166b80` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000041b, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 17 | `0x1166b80` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1166b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x1166b83` | **INT_AND** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x1166b85` | **CBRANCH** | `` | `(ram, 0x1166b94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1166b87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x1166b87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1166b8c` | **CALL** | `` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 24 | `0x1166b94` | **LOAD** | `(unique, 0x100003e3, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 25 | `0x1166b94` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003e3, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x1166b94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1166b97` | **CBRANCH** | `` | `(ram, 0x1166ba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1166b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x1166b99` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 30 | `0x1166b99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x1166b9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x1166ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1166ba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x1166ba5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 35 | `0x1166bb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x1166bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ef, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x1166bb1` | **INT_AND** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x1166bb7` | **CBRANCH** | `` | `(ram, 0x1166bc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1166bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x1166bb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x1166bbe` | **CALL** | `` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 42 | `0x1166bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x1166bc8` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 44 | `0x1166bcb` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000403, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x1166bcb` | **CAST** | `(unique, 0x10000403, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1166bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x1166bce` | **INT_AND** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x1166bd1` | **CBRANCH** | `` | `(ram, 0x1166bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1166bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x1166bd3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 51 | `0x1166bd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1166bd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x1166bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x1166bda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1166bdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 56 | `0x1166bea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 57 | `0x1166beb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000110, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x1166beb` | **INT_AND** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x1166bf1` | **CBRANCH** | `` | `(ram, 0x1166bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1166bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x1166bf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x1166bf6` | **BRANCH** | `` | `(ram, 0x1166c07, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x1166bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x1166bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1166bfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 66 | `0x1166c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 67 | `0x1166c07` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x1166c09` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 69 | `0x1166c0c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000046b, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x1166c0c` | **CAST** | `(unique, 0x1000046b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1166c0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x1166c0f` | **INT_AND** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x1166c12` | **CBRANCH** | `` | `(ram, 0x1166c1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1166c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x1166c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x1166c19` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 77 | `0x1166c1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x1166c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x1166c1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x1166c22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 81 | `0x1166c2c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 82 | `0x1166c2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 83 | `0x1166c30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000131, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x1166c30` | **INT_AND** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x1166c36` | **CBRANCH** | `` | `(ram, 0x1166c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x1166c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x1166c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x1166c3b` | **BRANCH** | `` | `(ram, 0x1166c4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x1166c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x1166c3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x1166c42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 92 | `0x1166c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 93 | `0x1166c4c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x1166c4e` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 95 | `0x1166c51` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000041f, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 96 | `0x1166c51` | **CAST** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x1166c54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000141, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x1166c54` | **INT_AND** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x1166c57` | **CBRANCH** | `` | `(ram, 0x1166c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x1166c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x1166c59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x1166c5f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 103 | `0x1166c63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x1166c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x1166c64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x1166c69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 107 | `0x1166c76` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 108 | `0x1166c7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 109 | `0x1166c7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x1166c7b` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x1166c81` | **CBRANCH** | `` | `(ram, 0x1166c88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x1166c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x1166c83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x1166c86` | **BRANCH** | `` | `(ram, 0x1166c97, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x1166c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x1166c88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x1166c8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 118 | `0x1166c97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 119 | `0x1166c97` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x1166c99` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 121 | `0x1166c9c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000427, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 122 | `0x1166c9c` | **CAST** | `(unique, 0x10000427, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1166c9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x1166c9f` | **INT_AND** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 125 | `0x1166ca2` | **CBRANCH** | `` | `(ram, 0x1166cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x1166ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x1166ca4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x1166ca9` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 129 | `0x1166cac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 130 | `0x1166cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x1166cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x1166cb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 133 | `0x1166cbc` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 134 | `0x1166cbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 135 | `0x1166cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x1166cc0` | **INT_AND** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x1166cc6` | **CBRANCH** | `` | `(ram, 0x1166ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x1166cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x1166cc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x1166ccb` | **BRANCH** | `` | `(ram, 0x1166cdc, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x1166ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x1166ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x1166cd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 144 | `0x1166cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 145 | `0x1166cdc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x1166cde` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 147 | `0x1166ce1` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000413, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 148 | `0x1166ce1` | **CAST** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x1166ce4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x1166ce4` | **INT_AND** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x1166ce7` | **CBRANCH** | `` | `(ram, 0x1166cf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x1166ce9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x1166ce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x1166cf0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 155 | `0x1166cf0` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 156 | `0x1166cf0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 157 | `0x1166cf3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 158 | `0x1166cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x1166cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x1166cf9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 161 | `0x1166d07` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 162 | `0x1166d07` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 163 | `0x1166d0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 164 | `0x1166d0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x1166d0b` | **INT_AND** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x1166d11` | **CBRANCH** | `` | `(ram, 0x1166d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1166d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x1166d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x1166d16` | **BRANCH** | `` | `(ram, 0x1166d27, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x1166d18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x1166d18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x1166d1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 173 | `0x1166d27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 174 | `0x1166d27` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x1166d29` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 176 | `0x1166d2c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000417, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 177 | `0x1166d2c` | **CAST** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x1166d2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 179 | `0x1166d2f` | **INT_AND** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x1166d32` | **CBRANCH** | `` | `(ram, 0x1166d3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x1166d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x1166d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x1166d3b` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 184 | `0x1166d3b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 185 | `0x1166d3b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 186 | `0x1166d3e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 187 | `0x1166d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x1166d3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x1166d44` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 190 | `0x1166d52` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 191 | `0x1166d52` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 192 | `0x1166d55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 193 | `0x1166d5a` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 194 | `0x1166d5d` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000423, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 195 | `0x1166d5d` | **CAST** | `(unique, 0x10000423, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x1166d60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x1166d60` | **INT_AND** | `(unique, 0x100001bd, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x1166d62` | **CBRANCH** | `` | `(ram, 0x1166d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1166d64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x1166d64` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 201 | `0x1166d64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x1166d67` | **BRANCH** | `` | `(ram, 0x1166d78, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x1166d69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x1166d69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x1166d6e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 206 | `0x1166d78` | **LOAD** | `(unique, 0x100003e7, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 207 | `0x1166d78` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003e7, 4), (const, 0x1, 4)` | Bitwise AND |
| 208 | `0x1166d78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x1166d78` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(unique, 0x17200, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x1166d7b` | **CBRANCH** | `` | `(ram, 0x1166d82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x1166d7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x1166d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x1166d80` | **BRANCH** | `` | `(ram, 0x1166d91, 1)` | Unconditional jump to target address |
| | | | | | |
| 214 | `0x1166d82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x1166d82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x1166d87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 217 | `0x1166d91` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x1166d96` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (register, 0x1c, 1)` | Integer subtraction |
| | | | | | |
| 219 | `0x1166d9a` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 220 | `0x1166d9a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 221 | `0x1166d9e` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x1c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 222 | `0x1166d9e` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 223 | `0x1166da1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 224 | `0x1166da5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 225 | `0x1166daa` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 226 | `0x1166dad` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000467, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 227 | `0x1166dad` | **CAST** | `(unique, 0x10000467, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x1166db0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x1166db0` | **INT_AND** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x1166db2` | **CBRANCH** | `` | `(ram, 0x1166db9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x1166db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x1166db4` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 233 | `0x1166db4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x1166db7` | **BRANCH** | `` | `(ram, 0x1166dc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x1166db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x1166db9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x1166dbe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 238 | `0x1166dc8` | **LOAD** | `(unique, 0x100003eb, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 239 | `0x1166dc8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003eb, 4), (const, 0x1, 4)` | Bitwise AND |
| 240 | `0x1166dc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x1166dc8` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(unique, 0x17200, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x1166dcb` | **CBRANCH** | `` | `(ram, 0x1166dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x1166dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x1166dcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x1166dd0` | **BRANCH** | `` | `(ram, 0x1166de1, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x1166dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x1166dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x1166dd7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 249 | `0x1166de1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x1166de6` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (register, 0x1c, 1)` | Integer subtraction |
| | | | | | |
| 251 | `0x1166dea` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 252 | `0x1166dea` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 253 | `0x1166dee` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x1c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 254 | `0x1166dee` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x1166df1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 256 | `0x1166df5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 257 | `0x1166dfa` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 258 | `0x1166dfd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000457, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 259 | `0x1166dfd` | **CAST** | `(unique, 0x10000457, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x1166e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000207, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x1166e00` | **INT_AND** | `(unique, 0x10000207, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x1166e02` | **CBRANCH** | `` | `(ram, 0x1166e09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x1166e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x1166e04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x1166e07` | **BRANCH** | `` | `(ram, 0x1166e18, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x1166e09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x1166e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x1166e0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 269 | `0x1166e18` | **LOAD** | `(unique, 0x100003ef, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 270 | `0x1166e18` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003ef, 4), (const, 0x1, 4)` | Bitwise AND |
| 271 | `0x1166e18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x1166e18` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x1166e1b` | **CBRANCH** | `` | `(ram, 0x1166e2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x1166e1d` | **LOAD** | `(unique, 0x1000045b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x1166e1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x1166e1d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x1166e21` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 278 | `0x1166e29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 279 | `0x1166e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x1166e2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x1166e2f` | **CALL** | `(unique, 0x1000045f, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 282 | `0x1166e2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x1166e38` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 284 | `0x1166e40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 285 | `0x1166e41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000234, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 286 | `0x1166e41` | **INT_AND** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 287 | `0x1166e47` | **CBRANCH** | `` | `(ram, 0x1166e4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x1166e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x1166e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x1166e4c` | **BRANCH** | `` | `(ram, 0x1166e5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x1166e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x1166e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x1166e53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 294 | `0x1166e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 295 | `0x1166e5d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x1166e5f` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 297 | `0x1166e62` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000407, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 298 | `0x1166e62` | **CAST** | `(unique, 0x10000407, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x1166e65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000244, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 300 | `0x1166e65` | **INT_AND** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 301 | `0x1166e68` | **CBRANCH** | `` | `(ram, 0x1166e74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x1166e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x1166e6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x1166e6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 305 | `0x1166e6d` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 306 | `0x1166e6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 307 | `0x1166e6d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 308 | `0x1166e6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x1166e73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 310 | `0x1166e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x1166e74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x1166e79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 313 | `0x1166e7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 314 | `0x1166e7e` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 315 | `0x1166e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 316 | `0x1166e7e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 317 | `0x1166e7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x1166e87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 319 | `0x1166e8c` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 320 | `0x1166e8f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000463, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 321 | `0x1166e8f` | **CAST** | `(unique, 0x10000463, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x1166e92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000255, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 323 | `0x1166e92` | **INT_AND** | `(unique, 0x10000255, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 324 | `0x1166e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x1166e94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x1166e97` | **CBRANCH** | `` | `(ram, 0x1166ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x1166e9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 328 | `0x1166ea3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x1166ea3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 330 | `0x1166ea3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 331 | `0x1166ea3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1166ea9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 333 | `0x1166eae` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 334 | `0x1166eb1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000043f, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 335 | `0x1166eb1` | **CAST** | `(unique, 0x1000043f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x1166eb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000266, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 337 | `0x1166eb4` | **INT_AND** | `(unique, 0x10000266, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 338 | `0x1166eb6` | **CBRANCH** | `` | `(ram, 0x1166ec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x1166eb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x1166eb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x1166ebb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 342 | `0x1166ebb` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 343 | `0x1166ebb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 344 | `0x1166ebb` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 345 | `0x1166ebb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x1166ec1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 347 | `0x1166ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x1166ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x1166ec7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 350 | `0x1166ecc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 351 | `0x1166ecc` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 352 | `0x1166ecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 353 | `0x1166ecc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 354 | `0x1166ecc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000447, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x1166ed5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 356 | `0x1166eda` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 357 | `0x1166edd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000433, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 358 | `0x1166edd` | **CAST** | `(unique, 0x10000433, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x1166ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 360 | `0x1166ee0` | **INT_AND** | `(unique, 0x10000277, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 361 | `0x1166ee2` | **CBRANCH** | `` | `(ram, 0x1166ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x1166ee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x1166ee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x1166ee7` | **BRANCH** | `` | `(ram, 0x1166ef8, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x1166ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x1166ee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x1166eee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 368 | `0x1166ef8` | **LOAD** | `(unique, 0x100003f3, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 369 | `0x1166ef8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003f3, 4), (const, 0x1, 4)` | Bitwise AND |
| 370 | `0x1166ef8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 371 | `0x1166ef8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x1166efb` | **LOAD** | `(unique, 0x10000437, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x1166efb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x1166efb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x1166efe` | **CBRANCH** | `` | `(ram, 0x1166f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x1166f02` | **CALL** | `(unique, 0x1000043b, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 377 | `0x1166f02` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x1166f0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1c, 4)` | Store value to memory address |
| 379 | `0x1166f0a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x1166f0c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x1166f11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 382 | `0x1166f16` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 383 | `0x1166f19` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000044b, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 384 | `0x1166f19` | **CAST** | `(unique, 0x1000044b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x1166f1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000294, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 386 | `0x1166f1c` | **INT_AND** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 387 | `0x1166f1e` | **CBRANCH** | `` | `(ram, 0x1166f25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x1166f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x1166f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x1166f23` | **BRANCH** | `` | `(ram, 0x1166f34, 1)` | Unconditional jump to target address |
| | | | | | |
| 391 | `0x1166f25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x1166f25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x1166f2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 394 | `0x1166f34` | **LOAD** | `(unique, 0x100003f7, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 395 | `0x1166f34` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003f7, 4), (const, 0x1, 4)` | Bitwise AND |
| 396 | `0x1166f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 397 | `0x1166f34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x1166f37` | **CBRANCH** | `` | `(ram, 0x1166f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x1166f39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x1166f39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x1166f3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 402 | `0x1166f46` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 403 | `0x1166f46` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 404 | `0x1166f46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 405 | `0x1166f46` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x1166f49` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x1166f4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 408 | `0x1166f53` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 409 | `0x1166f56` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000042b, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 410 | `0x1166f56` | **CAST** | `(unique, 0x1000042b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x1166f59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 412 | `0x1166f59` | **INT_AND** | `(unique, 0x100002b1, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 413 | `0x1166f5b` | **CBRANCH** | `` | `(ram, 0x1166f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x1166f5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x1166f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x1166f60` | **BRANCH** | `` | `(ram, 0x1166f71, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x1166f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x1166f62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x1166f67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 420 | `0x1166f71` | **LOAD** | `(unique, 0x100003fb, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 421 | `0x1166f71` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100003fb, 4), (const, 0x1, 4)` | Bitwise AND |
| 422 | `0x1166f71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x1166f71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x1166f74` | **CBRANCH** | `` | `(ram, 0x1166f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x1166f76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x1166f76` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x1166f76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x1166f79` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 429 | `0x1166f79` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 430 | `0x1166f79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 431 | `0x1166f79` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x1166f7c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x1166f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 434 | `0x1166f82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x1166f82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x1166f87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b30, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 437 | `0x1166f8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 438 | `0x1166f8f` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 439 | `0x1166f8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 440 | `0x1166f8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x1166f92` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x1166f97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |