# P-code Listing: `FUN_005c9b80`

> **Function:** `FUN_005c9b80` | **Entry:** `0x5c9b80` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005c9a60` | `0x5c9a60` | — | [method.md](../FUN_005c9a60_0x5c9a60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9b94` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 1 | `0x5c9b94` | **CBRANCH** | `` | `(ram, 0x5c9bb8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5c9b9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c9a60, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 3 | `0x5c9ba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5c9ba8` | **CBRANCH** | `` | `(ram, 0x5c9bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5c9bab` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5c9baf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x5c9bb0` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x5c9bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5c9bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5c9bb3` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x5c9bb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5c9bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5c9bb6` | **BRANCH** | `` | `(ram, 0x5c9bbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x5c9bbc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5c9bbc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5c9bbd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x5c9bc4` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 18 | `0x5c9bc4` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 19 | `0x5c9bc4` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x5c9bcd` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 21 | `0x5c9bcd` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 22 | `0x5c9bcd` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x5c9bd3` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 24 | `0x5c9bd4` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x5c9bd6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x5c9bd6` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x10, 4), (unique, 0x6a00, 4)` | Integer addition |
| 27 | `0x5c9bd6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x5c9bd6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5c9bdd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (unique, 0x10000085, 4)` | Signed integer less-than (<) |
| 30 | `0x5c9bdd` | **CBRANCH** | `` | `(ram, 0x5c9c17, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5c9bdd` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5c9be0` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Left bit shift |
| 33 | `0x5c9be0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5c9be0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5c9be0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x14, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5c9be0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5c9be5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 38 | `0x5c9be5` | **CBRANCH** | `` | `(ram, 0x5c9bfe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5c9bec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c9a60, 8), (stack, 0x4, 4), (register, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 40 | `0x5c9bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5c9bf6` | **CBRANCH** | `` | `(ram, 0x5c9c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5c9bf8` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x5c9bf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5c9bf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5c9bfb` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x5c9bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5c9bfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5c9bfe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x5c9bfe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5c9bfe` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5c9c03` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 52 | `0x5c9c03` | **INT_SRIGHT** | `(register, 0x14, 4)` | `(register, 0x8, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 53 | `0x5c9c03` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x5c9c09` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x5c9c0c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x5c9c0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x5c9c0e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 58 | `0x5c9c0e` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 59 | `0x5c9c0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x5c9c0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5c9c12` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 62 | `0x5c9c15` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x10000095, 4)` | Signed integer less-than (<) |
| 63 | `0x5c9c15` | **CBRANCH** | `` | `(ram, 0x5c9be0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5c9c15` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5c9c17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5c9c17` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5c9c17` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x14, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5c9c17` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5c9c1a` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x5c9c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 71 | `0x5c9c1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5c9c1d` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 73 | `0x5c9c1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x5c9c1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5c9c20` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 76 | `0x5c9c20` | **CBRANCH** | `` | `(ram, 0x5c9c4b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5c9c22` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x5c9c22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5c9c22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5c9c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x5c9c27` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x5c9c27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x76, 4)` | Store value to memory address |
| 83 | `0x5c9c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5c9c2e` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 85 | `0x5c9c2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5c9c2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5c9c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x5c9c36` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x5c9c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5c9c36` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0xfff...` | Indirect (virtual/computed) function call |
| 91 | `0x5c9c36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5c9c3f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5c9c42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x5c9c46` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5c9c4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x5c9c4b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0x48, 4)` | Integer addition |
| 97 | `0x5c9c4b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x5c9c4b` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 99 | `0x5c9c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 100 | `0x5c9c4b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5c9c4f` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x10, 4), (const, 0x8c, 4)` | Integer addition |
| 102 | `0x5c9c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x5c9c4f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 104 | `0x5c9c4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5c9c55` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Integer addition |
| 106 | `0x5c9c55` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 107 | `0x5c9c55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x5c9c55` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5c9c55` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5c9c5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |