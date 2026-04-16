# P-code Listing: `FUN_0046ff20`

> **Function:** `FUN_0046ff20` | **Entry:** `0x46ff20` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0046cd80` | `0x46cd80` | — | [method.md](../FUN_0046cd80_0x46cd80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ff30` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x46ff32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x46ff32` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x46ff34` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x46ff38` | **COPY** | `(unique, 0x1000005d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x46ff3c` | **CBRANCH** | `` | `(ram, 0x46ff5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x46ff3e` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 7 | `0x46ff3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x46ff3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x46ff44` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 10 | `0x46ff44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x46ff49` | **CBRANCH** | `` | `(ram, 0x46ffe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x46ff4f` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 13 | `0x46ff4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x46ff54` | **CBRANCH** | `` | `(ram, 0x46ff6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x46ff5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x46ff5f` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 17 | `0x46ff5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x46ff5f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x300000, 4)` | Bitwise AND |
| 19 | `0x46ff5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x46ff5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x46ff69` | **CBRANCH** | `` | `(ram, 0x46ffe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x46ff70` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x46ff70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x46ff70` | **MULTIEQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000005b, 1), (unique, 0x1000005d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x46ff76` | **CBRANCH** | `` | `(ram, 0x46ffdf, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x46ff78` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x46ff7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x46ff7e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 29 | `0x46ff81` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 30 | `0x46ff81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x46ff81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| 32 | `0x46ff81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x46ff84` | **CBRANCH** | `` | `(ram, 0x46ffd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x46ff86` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x46ff86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x46ff86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x46ff8a` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 38 | `0x46ff8a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x46ff8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 40 | `0x46ff8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x46ff8e` | **CBRANCH** | `` | `(ram, 0x46ffd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x46ff90` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 43 | `0x46ff95` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x6c00, 4), (const, 0xe, 4)` | Integer addition |
| 44 | `0x46ff95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x46ff95` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x46ff95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x46ffb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 48 | `0x46ffb9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000076, 4)` | Signed integer less-than (<) |
| 49 | `0x46ffb9` | **CBRANCH** | `` | `(ram, 0x46ffd0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 50 | `0x46ffb9` | **CAST** | `(unique, 0x10000076, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x46ffc6` | **COPY** | `(unique, 0x1000005c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x46ffcb` | **CALL** | `` | `(ram, 0x46cd80, 8), (stack, 0xfffffffffffffffc, 4), (stac...` | Direct function call |
| | | | | | |
| 53 | `0x46ffd0` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x46ffd0` | **MULTIEQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005a, 1), (unique, 0x1000005a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x46ffd4` | **INT_ADD** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 56 | `0x46ffd6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x46, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 57 | `0x46ffd9` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x46ffd9` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x46ffdd` | **CBRANCH** | `` | `(ram, 0x46ff70, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x46ffe6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x46ffe6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x46ffe6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x46ffe6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |