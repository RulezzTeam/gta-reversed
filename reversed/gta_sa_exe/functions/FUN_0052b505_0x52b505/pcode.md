# P-code Listing: `FUN_0052b505`

> **Function:** `FUN_0052b505` | **Entry:** `0x52b505` | **Total ops:** 296

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00600ff0` | `0x600ff0` | — | [method.md](../FUN_00600ff0_0x600ff0/method.md) | No |
| `FUN_0050bab0` | `0x50bab0` | — | [method.md](../FUN_0050bab0_0x50bab0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540530` | `0x540530` | — | [method.md](../FUN_00540530_0x540530/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int * | int | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52b505` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 1 | `0x52b505` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2 | `0x52b505` | **SUBPIECE** | `(stack, 0x12, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x52b505` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x52b50c` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 5 | `0x52b50c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x52b50c` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x52b50c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x52b50c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x52b50c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x52b510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11 | `0x52b510` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x52b513` | **CBRANCH** | `` | `(ram, 0x52b53b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x52b515` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 14 | `0x52b515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x52b515` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x52b51b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x52b51b` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x52b51b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x52b51b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x52b51d` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 21 | `0x52b51d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x52b51d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x52b51d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x52b521` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x52b52e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 26 | `0x52b52e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 27 | `0x52b536` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 28 | `0x52b536` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x52b536` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x52b536` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x52b53b` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 32 | `0x52b53b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x52b53b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x52b53b` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x52b53b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x52b53b` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x52b53b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x52b53f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x52b545` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 40 | `0x52b545` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 41 | `0x52b545` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x52b545` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x52b54d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x52b551` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x52b553` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 46 | `0x52b553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x52b553` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x52b559` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 49 | `0x52b559` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x52b559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x52b55c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 52 | `0x52b55f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x52b562` | **CBRANCH** | `` | `(ram, 0x52b58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x52b564` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x52b568` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x52b56a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x52b56e` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x52b570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x52b574` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x52b576` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x52b57a` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x52b57c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x52b580` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x52b582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x52b586` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x52b588` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x52b58c` | **CBRANCH** | `` | `(ram, 0x52b5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x52b590` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 69 | `0x52b590` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x52b590` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x52b590` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x52b595` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 73 | `0x52b595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x52b595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x52b598` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 76 | `0x52b598` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x52b59e` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 78 | `0x52b5a4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 79 | `0x52b5a4` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x52b5a4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x52b5a4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x52b5a6` | **BRANCH** | `` | `(ram, 0x52b5f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x52b5aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 84 | `0x52b5aa` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x52b5aa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x52b5aa` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x52b5af` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 88 | `0x52b5af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x52b5af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x52b5b5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 91 | `0x52b5b7` | **CBRANCH** | `` | `(ram, 0x52b5f9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x52b5bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 93 | `0x52b5bb` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x52b5bb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x52b5bb` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x52b5c0` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 97 | `0x52b5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x52b5c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x52b5c3` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 100 | `0x52b5c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x52b5c6` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x52b5ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x14, 4)` | Store value to memory address |
| 103 | `0x52b5ce` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x52b5ce` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x52b5ce` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x52b5d0` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 107 | `0x52b5d0` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x52b5d0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x52b5d0` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x52b5e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ff0, 8), (const, 0x0, 4)` | Direct function call |
| 111 | `0x52b5e2` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x52b5e2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x52b5e2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x52b5e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x52b5e9` | **CBRANCH** | `` | `(ram, 0x52b5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x52b5eb` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x52b5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x52b5eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x52b5ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x52b5f0` | **CBRANCH** | `` | `(ram, 0x52b5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x52b5f2` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 122 | `0x52b5f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x52b5f2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 124 | `0x52b5f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 125 | `0x52b5f2` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x52b5f2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x52b5f2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x52b5f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x52b5f9` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 130 | `0x52b5f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x52b5f9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x52b5f9` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1), (ram, 0x8cc380, 1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x52b5f9` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x52b5f9` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x52b5f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x52b5fd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x52b603` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 138 | `0x52b603` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 139 | `0x52b603` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 140 | `0x52b603` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 141 | `0x52b603` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x52b60c` | **CBRANCH** | `` | `(ram, 0x52b636, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x52b610` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 144 | `0x52b610` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x52b610` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x52b610` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x52b615` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cc380, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 148 | `0x52b61c` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 149 | `0x52b61c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x52b61c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x52b61f` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 152 | `0x52b61f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x52b622` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Left bit shift |
| | | | | | |
| 154 | `0x52b625` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 155 | `0x52b627` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x52b632` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 157 | `0x52b634` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 4)` | Store value to memory address |
| 158 | `0x52b634` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52b634` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x52b634` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x52b636` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x52b636` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x52b636` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x52b63a` | **COPY** | `(unique, 0x10000119, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x52b63c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x12, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x52b643` | **CBRANCH** | `` | `(ram, 0x52b680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x52b645` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 168 | `0x52b645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x52b645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 170 | `0x52b645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x52b64b` | **CBRANCH** | `` | `(ram, 0x52b680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x52b64f` | **CALL** | `` | `(ram, 0x50bab0, 8)` | Direct function call |
| 173 | `0x52b64f` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x52b64f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x52b64f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x52b654` | **COPY** | `(unique, 0x10000118, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x52b658` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x18, 4), (const, 0x1a, 4)` | Integer addition |
| 178 | `0x52b658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 179 | `0x52b658` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x52b658` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x52b658` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x52b658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x52b65b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 184 | `0x52b65b` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x52b65b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x52b65b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x52b663` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x52b665` | **CBRANCH** | `` | `(ram, 0x52b680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x52b667` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x52b667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x52b667` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x52b66a` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 193 | `0x52b66a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x52b66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x52b66d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 196 | `0x52b66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x52b66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x52b672` | **CALL** | `(unique, 0x10000180, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 199 | `0x52b672` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x52b672` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x52b672` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x52b672` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000180, 10)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x52b677` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x18, 4), (const, 0x120, 4)` | Integer addition |
| 204 | `0x52b677` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 205 | `0x52b677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 206 | `0x52b677` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x52b677` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x52b677` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x52b677` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x52b680` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 211 | `0x52b680` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x52b680` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x52b680` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1), (ram, 0x8cc380, 1...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x52b680` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x52b680` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x52b680` | **MULTIEQUAL** | `(unique, 0x10000117, 1)` | `(unique, 0x10000119, 1), (unique, 0x10000119, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x52b680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x52b684` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 219 | `0x52b68a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 220 | `0x52b68a` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 221 | `0x52b68a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 222 | `0x52b68a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x52b699` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 224 | `0x52b69c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x94, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x52b69e` | **CBRANCH** | `` | `(ram, 0x52b6b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x52b6a2` | **CBRANCH** | `` | `(ram, 0x52b6b0, 1), (unique, 0x10000117, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x52b6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x52b6a8` | **CBRANCH** | `` | `(ram, 0x52b6b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x52b6aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x52b6ae` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x52b6b2` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 232 | `0x52b6b2` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x52b6b2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x52b6b2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x52b6bc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540530, 8)` | Direct function call |
| 236 | `0x52b6bc` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x52b6bc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x52b6bc` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x52b6c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x52b6c3` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x52b6c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x52b6cc` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x52b6ce` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 244 | `0x52b6ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x52b6ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 246 | `0x52b6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x52b6d2` | **CBRANCH** | `` | `(ram, 0x52b6dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x52b6d4` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 249 | `0x52b6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x52b6d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 251 | `0x52b6d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x52b6da` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x52b6dc` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x18, 4), (const, 0x3d, 4)` | Integer addition |
| 254 | `0x52b6dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x52b6dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x52b6df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x52b6e1` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x52b6e3` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 259 | `0x52b6e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x52b6e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 261 | `0x52b6e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x52b6e9` | **CBRANCH** | `` | `(ram, 0x52b708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x52b6eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x52b6f2` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x52b6f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 266 | `0x52b6f6` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x52b6f6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x52b6f6` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x52b6fe` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 270 | `0x52b6fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x52b6fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 272 | `0x52b6fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x52b706` | **CBRANCH** | `` | `(ram, 0x52b71b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x52b708` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x52b708` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x52b708` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x52b716` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x20, 4), (const, 0x0, 4), (c...` | Direct function call |
| 278 | `0x52b716` | **INDIRECT** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x52b716` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x52b716` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x52b71b` | **MULTIEQUAL** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1), (ram, 0x8cc380, 1), (ram, 0x8cc380, 1...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x52b71b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x52b71b` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x52b725` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 285 | `0x52b725` | **COPY** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1)` | Direct copy/assignment of a value |
| 286 | `0x52b725` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 287 | `0x52b725` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 288 | `0x52b725` | **COPY** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1)` | Direct copy/assignment of a value |
| 289 | `0x52b725` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 290 | `0x52b725` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 291 | `0x52b725` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 292 | `0x52b725` | **COPY** | `(ram, 0x8cc380, 1)` | `(ram, 0x8cc380, 1)` | Direct copy/assignment of a value |
| 293 | `0x52b725` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 294 | `0x52b725` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 295 | `0x52b725` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |