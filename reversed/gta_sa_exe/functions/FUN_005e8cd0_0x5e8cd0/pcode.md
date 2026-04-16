_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e8cd0`

> **Function:** `FUN_005e8cd0` | **Entry:** `0x5e8cd0` | **Total ops:** 1365

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e2ee0` | `0x4e2ee0` | — | [method.md](../FUN_004e2ee0_0x4e2ee0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa890` | `0x4aa890` | — | [method.md](../FUN_004aa890_0x4aa890/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00571a90` | `0x571a90` | — | [method.md](../FUN_00571a90_0x571a90/method.md) | No |
| `FUN_00732b20` | `0x732b20` | — | [method.md](../FUN_00732b20_0x732b20/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_005e1fa0` | `0x5e1fa0` | — | [method.md](../FUN_005e1fa0_0x5e1fa0/method.md) | No |
| `FUN_006073a0` | `0x6073a0` | — | [method.md](../FUN_006073a0_0x6073a0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_005433b0` | `0x5433b0` | — | [method.md](../FUN_005433b0_0x5433b0/method.md) | No |
| `FUN_005485e0` | `0x5485e0` | — | [method.md](../FUN_005485e0_0x5485e0/method.md) | No |
| `FUN_005e8910` | `0x5e8910` | — | [method.md](../FUN_005e8910_0x5e8910/method.md) | No |
| `FUN_005e57f0` | `0x5e57f0` | — | [method.md](../FUN_005e57f0_0x5e57f0/method.md) | No |
| `FUN_00608260` | `0x608260` | — | [method.md](../FUN_00608260_0x608260/method.md) | No |
| `FUN_005e4c50` | `0x5e4c50` | — | [method.md](../FUN_005e4c50_0x5e4c50/method.md) | No |
| `FUN_005e1b10` | `0x5e1b10` | — | [method.md](../FUN_005e1b10_0x5e1b10/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |
| `FUN_00611570` | `0x611570` | — | [method.md](../FUN_00611570_0x611570/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_004e6ae0` | `0x4e6ae0` | — | [method.md](../FUN_004e6ae0_0x4e6ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| byte | byte | — |
| short | short | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e8cdf` | **CALL** | `` | `(ram, 0x4e2ee0, 8)` | Direct function call |
| 1 | `0x5e8cdf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5e8cdf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5e8cdf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5e8cdf` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e8cdf` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5e8cdf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5e8cdf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5e8cdf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5e8ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x5e8ce4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5e8cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e8cec` | **CBRANCH** | `` | `(ram, 0x5e8cf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e8cee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5e8cf1` | **CBRANCH** | `` | `(ram, 0x5e8de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e8cf7` | **LOAD** | `(unique, 0x10000635, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x5e8cf7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5e8cf7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5e8cf7` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000635, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 19 | `0x5e8d01` | **INT_MULT** | `(unique, 0x1000047c, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer multiplication |
| 20 | `0x5e8d01` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(unique, 0x1000047c, 4), (const, 0x168, 4)` | Integer addition |
| 21 | `0x5e8d01` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000480, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5e8d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 23 | `0x5e8d08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x5e8d0b` | **CBRANCH** | `` | `(ram, 0x5e8de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5e8d11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000064d, 4)` | Load value from memory address |
| 26 | `0x5e8d11` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 27 | `0x5e8d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x5e8d11` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5e8d11` | **CAST** | `(unique, 0x1000064d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e8d18` | **CBRANCH** | `` | `(ram, 0x5e8dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5e8d1e` | **LOAD** | `(unique, 0x10000639, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5e8d1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5e8d1e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000639, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 34 | `0x5e8d21` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x5e8d23` | **CBRANCH** | `` | `(ram, 0x5e8dcd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5e8d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5e8d29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5e8d2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x5e8d2c` | **INT_AND** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x5e8d2f` | **CBRANCH** | `` | `(ram, 0x5e8d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e8d37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 42 | `0x5e8d37` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5e8d37` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5e8d37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5e8d37` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5e8d37` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5e8d37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5e8d37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5e8d37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5e8d3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5e8d3e` | **CBRANCH** | `` | `(ram, 0x5e8dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5e8d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5e8d44` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5e8d44` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5e8d44` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5e8d44` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5e8d44` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5e8d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5e8d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5e8d44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5e8d44` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x13d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5e8d4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x5e8d4c` | **CBRANCH** | `` | `(ram, 0x5e8dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5e8d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5e8d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5e8d51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5e8d53` | **CBRANCH** | `` | `(ram, 0x5e8de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5e8d59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5e8d59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5e8d5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x5e8d5d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5e8d5d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5e8d5d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5e8d5d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e8d5d` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x5e8d67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x18, 4)` | Direct function call |
| 77 | `0x5e8d67` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e8d67` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e8d67` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e8d67` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e8d67` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5e8d6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 83 | `0x5e8d6f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e8d6f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e8d6f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e8d6f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e8d6f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5e8d79` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x5e8d7c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 90 | `0x5e8d7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x5e8d8e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5e8d96` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5e8d9e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5e8da6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000464, 4), (unique, 0x7...` | Direct function call |
| 95 | `0x5e8da6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5e8da6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5e8da6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5e8da6` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5e8da6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5e8da6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e8da6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5e8da6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e8da6` | **COPY** | `(unique, 0x10000464, 4)` | `(const, 0x85aa44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5e8dab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x5e8dad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 106 | `0x5e8dad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5e8dad` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e8dad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e8dad` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e8dad` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e8dad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5e8db0` | **CBRANCH** | `` | `(ram, 0x5e8de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5e8db6` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 114 | `0x5e8db6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e8db6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e8db6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e8db6` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5e8db6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5e8db6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5e8db6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e8db6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x5e8dbe` | **CALL** | `` | `(ram, 0x4aa890, 8)` | Direct function call |
| 123 | `0x5e8dbe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e8dbe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e8dbe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e8dbe` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e8dbe` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e8dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5e8dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5e8dbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x5e8dc6` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 132 | `0x5e8dc6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5e8dc6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5e8dc6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5e8dc6` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5e8dc6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5e8dc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5e8dc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5e8dc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5e8dcb` | **BRANCH** | `` | `(ram, 0x5e8de6, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x5e8dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x5e8dcd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5e8dcd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5e8dcd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5e8dcd` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5e8dcd` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5e8dcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5e8dcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5e8dcd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5e8dcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x5e8dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x5e8dd2` | **CBRANCH** | `` | `(ram, 0x5e8de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5e8dda` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x17200, 4)` | Direct function call |
| 154 | `0x5e8dda` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e8dda` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e8dda` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e8dda` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5e8dda` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5e8dda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5e8dda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5e8dda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5e8ddf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x5e8ddf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5e8ddf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5e8ddf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e8ddf` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e8ddf` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e8ddf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5e8de6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x5e8de6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 171 | `0x5e8de6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x5e8de6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5e8de6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5e8de6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5e8de6` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5e8de6` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5e8de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5e8de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5e8de6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5e8de6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x5e8df0` | **CBRANCH** | `` | `(ram, 0x5e9529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5e8df6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x5e8df6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x5e8dfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000168, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x5e8dfc` | **INT_AND** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 186 | `0x5e8dff` | **CBRANCH** | `` | `(ram, 0x5e8e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x5e8e06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x5e8e08` | **CBRANCH** | `` | `(ram, 0x5e9529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x5e8e0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x5e8e15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 191 | `0x5e8e15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e8e15` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e8e15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e8e15` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e8e15` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e8e15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e8e15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e8e15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x5e8e1a` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 200 | `0x5e8e1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x5e8e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5e8e28` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x446d8000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 203 | `0x5e8e2b` | **CBRANCH** | `` | `(ram, 0x5e9529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5e8e31` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5e8e31` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5e8e31` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5e8e31` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5e8e31` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5e8e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5e8e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5e8e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x5e8e39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000655, 4)` | Load value from memory address |
| 213 | `0x5e8e39` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x5e8e39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x5e8e39` | **CAST** | `(unique, 0x10000655, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5e8e3c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 217 | `0x5e8e3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000184, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x5e8e3e` | **INT_AND** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 219 | `0x5e8e40` | **CBRANCH** | `` | `(ram, 0x5e8e49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x5e8e44` | **CALL** | `` | `(ram, 0x571a90, 8)` | Direct function call |
| 221 | `0x5e8e44` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e8e44` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5e8e44` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5e8e44` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5e8e44` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e8e44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5e8e44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5e8e44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x5e8e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x5e8e49` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5e8e49` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5e8e49` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5e8e49` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5e8e49` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5e8e49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5e8e49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5e8e49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5e8e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x5e8e4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 240 | `0x5e8e4d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5e8e4d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e8e4d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5e8e4d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5e8e4d` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5e8e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5e8e4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5e8e4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x5e8e52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000659, 4)` | Load value from memory address |
| 249 | `0x5e8e52` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x5e8e52` | **CAST** | `(unique, 0x10000659, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5e8e5b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 252 | `0x5e8e5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x5e8e5e` | **CBRANCH** | `` | `(ram, 0x5e8e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x5e8e60` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 255 | `0x5e8e60` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 256 | `0x5e8e63` | **CBRANCH** | `` | `(ram, 0x5e8e7f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x5e8e65` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x5e8e67` | **BRANCH** | `` | `(ram, 0x5e8e7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x5e8e6e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 260 | `0x5e8e6e` | **CBRANCH** | `` | `(ram, 0x5e8e7f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x5e8e70` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 262 | `0x5e8e78` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 263 | `0x5e8e78` | **CBRANCH** | `` | `(ram, 0x5e8e7f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x5e8e7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x5e8e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x5e8e7f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5e8e7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5e8e84` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 269 | `0x5e8e84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5e8e84` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5e8e84` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5e8e84` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5e8e84` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5e8e84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e8e84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5e8e84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5e8e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x5e8e89` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5e8e92` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000065d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 280 | `0x5e8e92` | **CAST** | `(unique, 0x1000065d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5e8e99` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x5e8e9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000661, 4)` | Load value from memory address |
| 283 | `0x5e8e9f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 284 | `0x5e8e9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x5e8e9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5e8e9f` | **CAST** | `(unique, 0x10000661, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x5e8ea6` | **CBRANCH** | `` | `(ram, 0x5e8eb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x5e8ea8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 289 | `0x5e8ea8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x5e8eae` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x5e8eb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x5e8eb4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x5e8eba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x5e8ebc` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x5e8ec2` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 296 | `0x5e8ec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x5e8ec8` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5e8ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x5e8ece` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x47c34fff, 4)` | Integer equality comparison (==) |
| 300 | `0x5e8ece` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x5e8ed4` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x5e8ed9` | **CALL** | `(unique, 0x10000665, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 303 | `0x5e8ed9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5e8ed9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5e8ed9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5e8ed9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5e8ed9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5e8ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5e8ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5e8ed9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5e8ed9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000665, 10)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5e8ede` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 313 | `0x5e8ede` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 314 | `0x5e8ee9` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x5e8eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x5e8eeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x5e8ef1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x5e8ef3` | **CBRANCH** | `` | `(ram, 0x5e8f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5e8ef5` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 320 | `0x5e8ef5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x5e8ef5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 322 | `0x5e8ef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5e8ef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 324 | `0x5e8ef9` | **PTRSUB** | `(unique, 0x10000468, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x5e8ef9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000468, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x5e8f00` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x10000673, 4), (const, 0x22, 4)` | Integer addition |
| 327 | `0x5e8f00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x5e8f00` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 329 | `0x5e8f00` | **CAST** | `(unique, 0x10000673, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 330 | `0x5e8f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x5e8f04` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 332 | `0x5e8f04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x5e8f04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x5e8f07` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 335 | `0x5e8f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x5e8f07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x5e8f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 338 | `0x5e8f0a` | **PTRSUB** | `(unique, 0x1000046c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x5e8f0a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046c, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x5e8f11` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 341 | `0x5e8f11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x5e8f11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x5e8f14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x5e8f14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x5e8f26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 346 | `0x5e8f26` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5e8f26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5e8f26` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5e8f26` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5e8f26` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5e8f26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5e8f26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5e8f26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5e8f26` | **PTRSUB** | `(unique, 0x10000470, 4)` | `(const, 0x0, 4), (const, 0xc092a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x5e8f2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x5e8f30` | **CBRANCH** | `` | `(ram, 0x5e8f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x5e8f32` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x5e8f32` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 359 | `0x5e8f32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 360 | `0x5e8f32` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5e8f32` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5e8f32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5e8f32` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5e8f32` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5e8f32` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x5e8f3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 367 | `0x5e8f3c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5e8f3c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5e8f3c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5e8f3c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e8f3c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e8f3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x5e8f46` | **BRANCH** | `` | `(ram, 0x5e8f54, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x5e8f48` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 375 | `0x5e8f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 376 | `0x5e8f4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5e8f4e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5e8f4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5e8f4e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e8f4e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e8f4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x5e8f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x5e8f54` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5e8f54` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5e8f54` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5e8f54` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5e8f54` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5e8f54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5e8f54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5e8f54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5e8f54` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x5e8f5a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 393 | `0x5e8f5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x5e8f60` | **CBRANCH** | `` | `(ram, 0x5e8f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x5e8f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x5e8f62` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x5e8f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x5e8f68` | **INT_AND** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 399 | `0x5e8f6b` | **CBRANCH** | `` | `(ram, 0x5e8f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x5e8f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x5e8f6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x5e8f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x5e8f72` | **CBRANCH** | `` | `(ram, 0x5e8f79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x5e8f74` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 405 | `0x5e8f74` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x5e8f77` | **BRANCH** | `` | `(ram, 0x5e8f7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x5e8f79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x5e8f7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x5e8f7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5e8f7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x5e8f7f` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000068b, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 412 | `0x5e8f7f` | **CAST** | `(unique, 0x1000068b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x5e8f85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 414 | `0x5e8f85` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e0, 4), (unique, 0x1000068f, 4)` | Floating-point less-than |
| 415 | `0x5e8f85` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 416 | `0x5e8f85` | **CAST** | `(unique, 0x1000068f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x5e8f90` | **CBRANCH** | `` | `(ram, 0x5e8f9e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x5e8f92` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| | | | | | |
| 419 | `0x5e8f98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 420 | `0x5e8f98` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5e8f98` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5e8f98` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5e8f98` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5e8f98` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5e8f98` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x5e8f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x5e8f9e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5e8f9e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5e8f9e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5e8f9e` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5e8f9e` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5e8f9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x5e8fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x5e8fa4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x5e8faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x5e8faa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x5e8fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x5e8fad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x5e8fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x5e8fb3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x5e8fb9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffefffd, 4)` | Bitwise AND |
| | | | | | |
| 442 | `0x5e8fbe` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| | | | | | |
| 443 | `0x5e8fc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 444 | `0x5e8fc4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5e8fc4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5e8fc4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5e8fc4` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5e8fc4` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5e8fc4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x5e8fcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 451 | `0x5e8fcc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5e8fcc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5e8fcc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5e8fcc` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5e8fcc` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5e8fcc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x5e8fd2` | **LOAD** | `(unique, 0x1000063d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 458 | `0x5e8fd2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x141, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x5e8fd2` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000063d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 460 | `0x5e8fd9` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 461 | `0x5e8fdf` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ffffffe, 4)` | Bitwise AND |
| | | | | | |
| 462 | `0x5e8fe5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffefbeff, 4)` | Bitwise AND |
| | | | | | |
| 463 | `0x5e8fee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 464 | `0x5e8fee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5e8fee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5e8fee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5e8fee` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5e8fee` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5e8fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x5e8ff5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 471 | `0x5e8ff5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5e8ff5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5e8ff5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5e8ff5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5e8ff5` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5e8ff5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x5e8ffb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 478 | `0x5e8ffb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5e8ffb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5e8ffb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5e8ffb` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5e8ffb` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5e8ffb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x5e9001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x47c34ff...` | Store value to memory address |
| 485 | `0x5e9001` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5e9001` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5e9001` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5e9001` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5e9001` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5e9001` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x162, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x5e9007` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 492 | `0x5e9007` | **CBRANCH** | `` | `(ram, 0x5e9054, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x5e900f` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x10000693, 4), (const, 0x506, 4)` | Integer addition |
| 494 | `0x5e900f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 495 | `0x5e900f` | **CAST** | `(unique, 0x10000693, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 496 | `0x5e900f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x5e901c` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 498 | `0x5e9027` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 499 | `0x5e9027` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5e9027` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5e9027` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5e9027` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5e9027` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5e9027` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5e9027` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5e9027` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x5e902c` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 508 | `0x5e902f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 509 | `0x5e9034` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000069b, 4), (unique, 0x1000069f, 4)` | Unsigned integer less-than (<) |
| 510 | `0x5e9034` | **CBRANCH** | `` | `(ram, 0x5e9049, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5e9034` | **CAST** | `(unique, 0x1000069b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 512 | `0x5e9034` | **CAST** | `(unique, 0x1000069f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x5e9036` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 514 | `0x5e9036` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5e9036` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5e9036` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5e9036` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5e9036` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5e9036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5e9036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5e9036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x5e903b` | **INT_MULT** | `(unique, 0x10000210, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer multiplication |
| | | | | | |
| 523 | `0x5e903e` | **INT_SUB** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (unique, 0x10000210, 2)` | Integer subtraction |
| | | | | | |
| 524 | `0x5e9040` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a7, 4), (register, 0x...` | Store value to memory address |
| 525 | `0x5e9040` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5e9040` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5e9040` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5e9040` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5e9040` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5e9040` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x141, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x5e9040` | **CAST** | `(unique, 0x100006a7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x5e9047` | **BRANCH** | `` | `(ram, 0x5e9054, 1)` | Unconditional jump to target address |
| | | | | | |
| 533 | `0x5e904b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a3, 4), (const, 0x0, 2)` | Store value to memory address |
| 534 | `0x5e904b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5e904b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5e904b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5e904b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5e904b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5e904b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x141, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x5e904b` | **CAST** | `(unique, 0x100006a3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x5e9054` | **LOAD** | `(unique, 0x10000641, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 542 | `0x5e9054` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5e9054` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5e9054` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5e9054` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5e9054` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5e9054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5e9054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5e9054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5e9054` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x5e9054` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000641, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 552 | `0x5e905e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 553 | `0x5e905e` | **CBRANCH** | `` | `(ram, 0x5e90ab, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x5e9066` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x100006ab, 4), (const, 0x50a, 4)` | Integer addition |
| 555 | `0x5e9066` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 556 | `0x5e9066` | **CAST** | `(unique, 0x100006ab, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 557 | `0x5e9066` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x5e9073` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 559 | `0x5e907e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 560 | `0x5e907e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5e907e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5e907e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5e907e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5e907e` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5e907e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5e907e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5e907e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x5e9083` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 569 | `0x5e9086` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 570 | `0x5e908b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100006b3, 4), (unique, 0x100006b7, 4)` | Unsigned integer less-than (<) |
| 571 | `0x5e908b` | **CBRANCH** | `` | `(ram, 0x5e90a0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x5e908b` | **CAST** | `(unique, 0x100006b3, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 573 | `0x5e908b` | **CAST** | `(unique, 0x100006b7, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x5e908d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 575 | `0x5e908d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5e908d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e908d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e908d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5e908d` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5e908d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5e908d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5e908d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x5e9092` | **INT_MULT** | `(unique, 0x1000023c, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer multiplication |
| | | | | | |
| 584 | `0x5e9095` | **INT_SUB** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (unique, 0x1000023c, 2)` | Integer subtraction |
| | | | | | |
| 585 | `0x5e9097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006bf, 4), (register, 0x...` | Store value to memory address |
| 586 | `0x5e9097` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5e9097` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5e9097` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5e9097` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5e9097` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5e9097` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5e9097` | **CAST** | `(unique, 0x100006bf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x5e909e` | **BRANCH** | `` | `(ram, 0x5e90ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 594 | `0x5e90a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006bb, 4), (const, 0x0, 2)` | Store value to memory address |
| 595 | `0x5e90a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5e90a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5e90a2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5e90a2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5e90a2` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5e90a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x142, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 601 | `0x5e90a2` | **CAST** | `(unique, 0x100006bb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x5e90ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006c3, 4)` | Load value from memory address |
| 603 | `0x5e90ab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 604 | `0x5e90ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 605 | `0x5e90ab` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5e90ab` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5e90ab` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5e90ab` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5e90ab` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5e90ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5e90ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5e90ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5e90ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 614 | `0x5e90ab` | **CAST** | `(unique, 0x100006c3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x5e90b2` | **CBRANCH** | `` | `(ram, 0x5e90c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x5e90b8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffd7ffff, 4)` | Bitwise AND |
| | | | | | |
| 617 | `0x5e90bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 618 | `0x5e90bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e90bd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5e90bd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5e90bd` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e90bd` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5e90bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x5e90c3` | **LOAD** | `(unique, 0x10000645, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x5e90c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 626 | `0x5e90c3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5e90c3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5e90c3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5e90c3` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5e90c3` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5e90c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 632 | `0x5e90c3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000645, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 633 | `0x5e90ca` | **CBRANCH** | `` | `(ram, 0x5e910d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x5e90ce` | **CALL** | `(unique, 0x100006c7, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 635 | `0x5e90ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5e90ce` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5e90ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5e90ce` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5e90ce` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5e90ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5e90ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5e90ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5e90ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x5e90d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 645 | `0x5e90d8` | **CBRANCH** | `` | `(ram, 0x5e910d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x5e90dc` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 647 | `0x5e90dc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5e90dc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5e90dc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5e90dc` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5e90dc` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5e90dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5e90dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5e90dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x5e90fa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6a10, 8), (register, 0x4, 4)` | Direct function call |
| 656 | `0x5e90fa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5e90fa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5e90fa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5e90fa` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5e90fa` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5e90fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5e90fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5e90fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x5e90ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 665 | `0x5e9101` | **CBRANCH** | `` | `(ram, 0x5e910d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x5e9103` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 667 | `0x5e9103` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 668 | `0x5e9103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 669 | `0x5e9103` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5e9103` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5e9103` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5e9103` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5e9103` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5e9103` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x11e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x5e910d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5e910d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5e910d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5e910d` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5e910d` | **MULTIEQUAL** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (ram, 0xc40400, 4), (ram, 0xc40400, 4...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5e910d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5e910d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5e910d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x5e910f` | **CALL** | `` | `(ram, 0x5e1fa0, 8)` | Direct function call |
| 684 | `0x5e910f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5e910f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5e910f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5e910f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5e910f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5e910f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5e910f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5e910f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 692 | `0x5e9114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 693 | `0x5e9114` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x120, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x5e911a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 695 | `0x5e9121` | **CBRANCH** | `` | `(ram, 0x5e9152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x5e9123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x5e9123` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 698 | `0x5e9123` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 699 | `0x5e9123` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x5e9126` | **CBRANCH** | `` | `(ram, 0x5e9140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x5e9128` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (const, 0x8e, 4)` | Integer addition |
| 702 | `0x5e9128` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 703 | `0x5e9128` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x5e912f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x33, 1)` | Unsigned integer less-than (<) |
| 705 | `0x5e912f` | **CBRANCH** | `` | `(ram, 0x5e9140, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x5e9131` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 707 | `0x5e9131` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 708 | `0x5e9131` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x5e913a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x63, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 710 | `0x5e913a` | **CBRANCH** | `` | `(ram, 0x5e9152, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x5e913c` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 712 | `0x5e913e` | **BRANCH** | `` | `(ram, 0x5e914c, 1)` | Unconditional jump to target address |
| | | | | | |
| 713 | `0x5e9140` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 714 | `0x5e9140` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x5e9140` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x5e9148` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |

---

[Next part →](pcode_2.md)