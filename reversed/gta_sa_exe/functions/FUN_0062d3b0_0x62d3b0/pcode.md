_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0062d3b0`

> **Function:** `FUN_0062d3b0` | **Entry:** `0x62d3b0` | **Total ops:** 1107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `thunk_FUN_004011cd` | `0x6d5cf0` | — | [method.md](../thunk_FUN_004011cd_0x6d5cf0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006d3080` | `0x6d3080` | — | [method.md](../FUN_006d3080_0x6d3080/method.md) | No |
| `FUN_005e5ed0` | `0x5e5ed0` | — | [method.md](../FUN_005e5ed0_0x5e5ed0/method.md) | No |
| `FUN_00621960` | `0x621960` | — | [method.md](../FUN_00621960_0x621960/method.md) | No |
| `FUN_00627600` | `0x627600` | — | [method.md](../FUN_00627600_0x627600/method.md) | No |
| `FUN_00627b20` | `0x627b20` | — | [method.md](../FUN_00627b20_0x627b20/method.md) | No |
| `FUN_00627cc0` | `0x627cc0` | — | [method.md](../FUN_00627cc0_0x627cc0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_00628350` | `0x628350` | — | [method.md](../FUN_00628350_0x628350/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_00540180` | `0x540180` | — | [method.md](../FUN_00540180_0x540180/method.md) | No |
| `FUN_0073db40` | `0x73db40` | — | [method.md](../FUN_0073db40_0x73db40/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| short | short | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62d3b0` | **COPY** | `(unique, 0x100004b7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x62d3b5` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 2 | `0x62d3b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x62d3b5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x62d3b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x62d3bc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x62d3c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 7 | `0x62d3c3` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 8 | `0x62d3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9 | `0x62d3c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x62d3cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 11 | `0x62d3cc` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x62d3cc` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x62d3cc` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x62d3cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x62d3d3` | **CALL** | `(unique, 0x100004c3, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 16 | `0x62d3d3` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x62d3d3` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x62d3d3` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x62d3d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x62d3d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x62d3db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x62d3dd` | **CBRANCH** | `` | `(ram, 0x62d3e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x62d3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x62d3df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x62d3e2` | **CBRANCH** | `` | `(ram, 0x62d9b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x62d3e8` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 27 | `0x62d3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x62d3e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x62d3ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x62d3f0` | **CBRANCH** | `` | `(ram, 0x62d400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x62d3f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d5cf0, 8), (stack, 0x4, 4)` | Direct function call |
| 32 | `0x62d3f3` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x62d3f3` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x62d3f3` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x62d3f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x62d3f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x62d3fa` | **CBRANCH** | `` | `(ram, 0x62d9b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x62d400` | **LOAD** | `(unique, 0x10000487, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x62d400` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x62d400` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x62d400` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x62d400` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x62d400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x62d400` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000487, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x62d400` | **COPY** | `(unique, 0x100004b3, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x62d403` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x62d405` | **CBRANCH** | `` | `(ram, 0x62d9b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x62d40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x62d40b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x62d40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x62d410` | **CBRANCH** | `` | `(ram, 0x62d42c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x62d41f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 53 | `0x62d41f` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x62d41f` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x62d41f` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x62d41f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x62d427` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100004b3, 4)` | Integer addition |
| | | | | | |
| 58 | `0x62d429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x62d429` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x62d429` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x62d429` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x62d429` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x62d429` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x62d42c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x62d42c` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x62d42c` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x62d42c` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x62d42c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x62d42c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x62d42f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x62d431` | **CBRANCH** | `` | `(ram, 0x62d458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x62d433` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 73 | `0x62d433` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x62d433` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 75 | `0x62d433` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x62d43a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x62d43d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 78 | `0x62d43d` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 79 | `0x62d43d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 80 | `0x62d43d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x62d446` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 82 | `0x62d446` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x62d446` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x62d446` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x62d446` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x62d44d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 87 | `0x62d44d` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x62d44d` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x62d44d` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x62d44d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x62d455` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x62d455` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x62d455` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x62d455` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x62d455` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x62d455` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x62d458` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 98 | `0x62d458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x62d458` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x62d458` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x62d458` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x62d458` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x62d458` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x62d45e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x62d45e` | **INT_AND** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x62d461` | **CBRANCH** | `` | `(ram, 0x62d9ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x62d467` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 108 | `0x62d467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x62d467` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x62d46d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x62d46f` | **CBRANCH** | `` | `(ram, 0x62d9ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x62d475` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 113 | `0x62d475` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x62d475` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x62d47b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 116 | `0x62d486` | **CBRANCH** | `` | `(ram, 0x62d9ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x62d48e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 118 | `0x62d48e` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x62d48e` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x62d48e` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x62d48e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x62d493` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x62d495` | **CBRANCH** | `` | `(ram, 0x62d4a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x62d497` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 125 | `0x62d497` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x62d497` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 127 | `0x62d497` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 128 | `0x62d497` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x62d497` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x62d497` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x62d497` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x62d497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x62d4a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x62d4a1` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x62d4a1` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x62d4a1` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x62d4a1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x62d4a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x62d4a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x62d4b1` | **CBRANCH** | `` | `(ram, 0x62d58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x62d4b7` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 142 | `0x62d4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x62d4b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x62d4bd` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 145 | `0x62d4bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x62d4bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x62d4c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x62d4c6` | **CBRANCH** | `` | `(ram, 0x62d4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x62d4c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4b, 4)` | Store value to memory address |
| 150 | `0x62d4c8` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x62d4c8` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x62d4c8` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x62d4c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x62d4c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x62d4cf` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x10000527, 4), (const, 0xa, 4)` | Integer addition |
| 156 | `0x62d4cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x62d4cf` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x62d4cf` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x62d4cf` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x62d4cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x62d4cf` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 162 | `0x62d4cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x62d4d3` | **BRANCH** | `` | `(ram, 0x62d551, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x62d4d5` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 165 | `0x62d4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x62d4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 167 | `0x62d4d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x62d4db` | **CBRANCH** | `` | `(ram, 0x62d504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x62d4dd` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x17200, 4), (const, 0x640, 4)` | Integer addition |
| 170 | `0x62d4dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x62d4dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 172 | `0x62d4dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x62d4e4` | **CBRANCH** | `` | `(ram, 0x62d4f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x62d4e6` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 175 | `0x62d4e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x62d4e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 177 | `0x62d4e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x62d4ec` | **CBRANCH** | `` | `(ram, 0x62d4f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x62d4ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4a, 4)` | Store value to memory address |
| 180 | `0x62d4ee` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x62d4ee` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x62d4ee` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x62d4ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x62d4ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x62d4f1` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (const, 0xa, 4)` | Integer addition |
| 186 | `0x62d4f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x62d4f1` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x62d4f1` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x62d4f1` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x62d4f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x62d4f1` | **CAST** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 192 | `0x62d4f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x62d4f5` | **BRANCH** | `` | `(ram, 0x62d551, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x62d4f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x49, 4)` | Store value to memory address |
| 195 | `0x62d4f7` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x62d4f7` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x62d4f7` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x62d4f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x62d4f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x62d4fe` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(unique, 0x10000517, 4), (const, 0xa, 4)` | Integer addition |
| 201 | `0x62d4fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x62d4fe` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x62d4fe` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x62d4fe` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x62d4fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x62d4fe` | **CAST** | `(unique, 0x10000517, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 207 | `0x62d4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x62d502` | **BRANCH** | `` | `(ram, 0x62d551, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x62d504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x62d506` | **CBRANCH** | `` | `(ram, 0x62d54a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x62d508` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 212 | `0x62d508` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x62d508` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 214 | `0x62d508` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x62d50e` | **CBRANCH** | `` | `(ram, 0x62d517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x62d510` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x62d515` | **BRANCH** | `` | `(ram, 0x62d536, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x62d517` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(unique, 0x17200, 4), (const, 0x468, 4)` | Integer addition |
| 219 | `0x62d517` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x62d517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 221 | `0x62d517` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x62d51d` | **CBRANCH** | `` | `(ram, 0x62d52a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x62d51f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x62d524` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x100004ff, 4), (const, 0xa, 4)` | Integer addition |
| 225 | `0x62d524` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 226 | `0x62d524` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x62d524` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x62d524` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x62d524` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x62d524` | **CAST** | `(unique, 0x100004ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 231 | `0x62d524` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x62d528` | **BRANCH** | `` | `(ram, 0x62d53a, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x62d52a` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 234 | `0x62d52a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x62d52a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 236 | `0x62d52a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x62d530` | **CBRANCH** | `` | `(ram, 0x62d54a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x62d532` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x62d536` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000507, 4), (const, 0xa, 4)` | Integer addition |
| 240 | `0x62d536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 241 | `0x62d536` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x62d536` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x62d536` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x62d536` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x62d536` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x62d536` | **CAST** | `(unique, 0x10000507, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 247 | `0x62d536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x62d53a` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x62d53a` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x62d53a` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x62d53a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x62d53a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x62d545` | **CALL** | `` | `(ram, 0x6d3080, 8), (stack, 0x4, 4)` | Direct function call |
| 254 | `0x62d545` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x62d545` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x62d545` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x62d545` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x62d54a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x48, 4)` | Store value to memory address |
| 259 | `0x62d54a` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x62d54a` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x62d54a` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x62d54a` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x62d54a` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x62d54a` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x62d54a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x62d54a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x62d54a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x62d551` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x62d551` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x62d551` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x62d551` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x62d553` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 273 | `0x62d553` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x62d553` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x62d553` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x62d553` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x62d558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x62d55a` | **CBRANCH** | `` | `(ram, 0x62d58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x62d55c` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(unique, 0x100004b7, 4), (const, 0x4f4, 4)` | Integer addition |
| 280 | `0x62d55c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x62d55c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x62d562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x62d564` | **CBRANCH** | `` | `(ram, 0x62d58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x62d566` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x100004b7, 4), (const, 0x718, 4)` | Integer addition |
| 285 | `0x62d566` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x62d566` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 287 | `0x62d566` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x62d56d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 289 | `0x62d570` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 290 | `0x62d570` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x7a00, 4), (unique, 0x100004b7, 4)` | Integer addition |
| 291 | `0x62d570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 292 | `0x62d570` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x62d57a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 294 | `0x62d57a` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x62d57a` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x62d57a` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x62d57a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x62d57f` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 299 | `0x62d57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x62d57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x62d588` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| 302 | `0x62d588` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x62d588` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x62d588` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x62d588` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x62d58d` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x62d58d` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x62d58d` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x62d58d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x62d58f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 311 | `0x62d58f` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x62d58f` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x62d58f` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x62d58f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x62d594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x62d599` | **CBRANCH** | `` | `(ram, 0x62d5a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x62d59b` | **CALL** | `` | `(ram, 0x621960, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 318 | `0x62d59b` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x62d59b` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x62d59b` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x62d59b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x62d5a0` | **BRANCH** | `` | `(ram, 0x62d5a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 323 | `0x62d5a2` | **CALL** | `` | `(ram, 0x627600, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 324 | `0x62d5a2` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x62d5a2` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x62d5a2` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x62d5a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x62d5a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x62d5a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer equality comparison (==) |
| 330 | `0x62d5a7` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x62d5a7` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x62d5a7` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x62d5a7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x62d5a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x62d5aa` | **CBRANCH** | `` | `(ram, 0x62d5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x62d5ac` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x100004b7, 4), (const, 0x58c, 4)` | Integer addition |
| 337 | `0x62d5ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x62d5ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x62d5b2` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 340 | `0x62d5b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 341 | `0x62d5b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 342 | `0x62d5b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x62d5b8` | **CBRANCH** | `` | `(ram, 0x62d5c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x62d5ba` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x17200, 4), (const, 0x7b4, 4)` | Integer addition |
| 345 | `0x62d5ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 346 | `0x62d5ba` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x62d5ba` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x62d5ba` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x62d5ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x62d5ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x62d5c1` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x62d5c1` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x62d5c1` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x62d5c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x62d5c4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x627b20, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 356 | `0x62d5c4` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x62d5c4` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x62d5c4` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x62d5c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x62d5c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x62d5cd` | **CBRANCH** | `` | `(ram, 0x62d7d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x62d5d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x62d5d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x62d5d6` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 365 | `0x62d5d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x62d5d6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 367 | `0x62d5d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 368 | `0x62d5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x62d5da` | **CBRANCH** | `` | `(ram, 0x62d612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x62d5dc` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 371 | `0x62d5dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x62d5dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x62d5e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d2e84, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 374 | `0x62d5ea` | **CBRANCH** | `` | `(ram, 0x62d612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x62d5ec` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 376 | `0x62d5ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x62d5ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x62d5ef` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 379 | `0x62d5ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x62d5ef` | **FLOAT_SUB** | `(unique, 0x10000395, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 381 | `0x62d5ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x62d5f2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000395, 4), (ram, 0x8d2e84, 4)` | Floating-point less-than |
| 383 | `0x62d5f2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000395, 4), (ram, 0x8d2e84, 4)` | Floating-point equality comparison |
| | | | | | |
| 384 | `0x62d5fa` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x62d5fd` | **CBRANCH** | `` | `(ram, 0x62d612, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x62d5ff` | **LOAD** | `(unique, 0x1000048b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x62d5ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 388 | `0x62d5ff` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000048b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 389 | `0x62d602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x62d604` | **CBRANCH** | `` | `(ram, 0x62d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x62d606` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x62d608` | **CBRANCH** | `` | `(ram, 0x62d612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x62d60d` | **CALL** | `` | `(ram, 0x627cc0, 8), (unique, 0x100004b7, 4)` | Direct function call |
| 394 | `0x62d60d` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x62d60d` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x62d60d` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x62d60d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x62d612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x62d612` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x62d612` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x62d612` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x62d612` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x62d612` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x62d615` | **INT_ADD** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 405 | `0x62d615` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x62d615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x62d618` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 408 | `0x62d618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x62d620` | **CBRANCH** | `` | `(ram, 0x62d68e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x62d622` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x1000055f, 4), (const, 0x16, 4)` | Integer addition |
| 411 | `0x62d622` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x62d622` | **CAST** | `(unique, 0x1000055f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 413 | `0x62d622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x62d627` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 415 | `0x62d627` | **CBRANCH** | `` | `(ram, 0x62d68e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x62d629` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (const, 0xf, 4)` | Integer addition |
| 417 | `0x62d629` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x62d629` | **CAST** | `(unique, 0x10000567, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 419 | `0x62d629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x62d62c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x62d62e` | **CBRANCH** | `` | `(ram, 0x62d634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x62d630` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x62d632` | **CBRANCH** | `` | `(ram, 0x62d68e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x62d634` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 425 | `0x62d634` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x62d634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x62d637` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 428 | `0x62d637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x62d637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x62d63a` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 431 | `0x62d63a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x62d63a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x62d641` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 434 | `0x62d644` | **CBRANCH** | `` | `(ram, 0x62d656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x62d646` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 436 | `0x62d646` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x62d646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x62d649` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 439 | `0x62d654` | **CBRANCH** | `` | `(ram, 0x62d68e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x62d656` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 441 | `0x62d656` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x62d656` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 443 | `0x62d656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 444 | `0x62d656` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x62d656` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x62d656` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x62d656` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x62d656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x62d66f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 450 | `0x62d66f` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x62d66f` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x62d66f` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x62d66f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x62d677` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407180, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| 455 | `0x62d677` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x62d677` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x62d677` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x62d677` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x62d67c` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x100005bf, 4), (const, 0x11, 4)` | Integer addition |
| 460 | `0x62d67c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 461 | `0x62d67c` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x62d67c` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x62d67c` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x62d67c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x62d67c` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 466 | `0x62d67c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x62d67f` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x100005c7, 4), (const, 0xf, 4)` | Integer addition |
| 468 | `0x62d67f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x62d67f` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 470 | `0x62d67f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x62d685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4), (unique, 0x17...` | Store value to memory address |
| 472 | `0x62d685` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x62d685` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x62d685` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x62d685` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x62d685` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x62d685` | **CAST** | `(unique, 0x100005cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x62d688` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(unique, 0x100005d3, 4), (const, 0xf, 4)` | Integer addition |
| 479 | `0x62d688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 480 | `0x62d688` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x62d688` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x62d688` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x62d688` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x62d688` | **CAST** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 485 | `0x62d688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x62d68c` | **BRANCH** | `` | `(ram, 0x62d703, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x62d68e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x62d690` | **CBRANCH** | `` | `(ram, 0x62d6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x62d692` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(unique, 0x1000057f, 4), (const, 0xf, 4)` | Integer addition |
| 490 | `0x62d692` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x62d692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 492 | `0x62d692` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 493 | `0x62d692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x62d696` | **CBRANCH** | `` | `(ram, 0x62d6a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x62d698` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 496 | `0x62d698` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x62d698` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 498 | `0x62d698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 499 | `0x62d698` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x62d698` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x62d698` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x62d698` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x62d698` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x62d69c` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x100005a7, 4), (const, 0xf, 4)` | Integer addition |
| 505 | `0x62d69c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x62d69c` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 507 | `0x62d69c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x62d69f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005af, 4), (unique, 0x17...` | Store value to memory address |
| 509 | `0x62d69f` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x62d69f` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x62d69f` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x62d69f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x62d69f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x62d69f` | **CAST** | `(unique, 0x100005af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x62d6a2` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x100005b3, 4), (const, 0xf, 4)` | Integer addition |
| 516 | `0x62d6a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 517 | `0x62d6a2` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x62d6a2` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x62d6a2` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x62d6a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x62d6a2` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 522 | `0x62d6a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x62d6a6` | **BRANCH** | `` | `(ram, 0x62d703, 1)` | Unconditional jump to target address |
| | | | | | |
| 524 | `0x62d6ac` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 525 | `0x62d6ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x62d6ac` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 527 | `0x62d6ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x62d6b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x62d6b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 530 | `0x62d6b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x62d6b3` | **CBRANCH** | `` | `(ram, 0x62d6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x62d6b5` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 533 | `0x62d6b5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x62d6b5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 535 | `0x62d6b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 536 | `0x62d6b5` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x62d6b5` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x62d6b5` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x62d6b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x62d6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x62d6b9` | **BRANCH** | `` | `(ram, 0x62d703, 1)` | Unconditional jump to target address |
| | | | | | |
| 542 | `0x62d6bb` | **LOAD** | `(unique, 0x1000048f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x62d6bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 544 | `0x62d6bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 545 | `0x62d6bb` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000048f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 546 | `0x62d6bf` | **CBRANCH** | `` | `(ram, 0x62d703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x62d6c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x62d6c3` | **CBRANCH** | `` | `(ram, 0x62d703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x62d6c5` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 550 | `0x62d6c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x62d6c5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 552 | `0x62d6c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x62d6c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x62d6c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 555 | `0x62d6c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x62d6cc` | **CBRANCH** | `` | `(ram, 0x62d703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x62d6ce` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 558 | `0x62d6ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x62d6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x62d6d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d2e7c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 561 | `0x62d6dc` | **CBRANCH** | `` | `(ram, 0x62d703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x62d6de` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 563 | `0x62d6de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x62d6de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x62d6e1` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 566 | `0x62d6e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x62d6e1` | **FLOAT_SUB** | `(unique, 0x100003b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 568 | `0x62d6e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x62d6e4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003b5, 4), (ram, 0x8d2e7c, 4)` | Floating-point less-than |
| 570 | `0x62d6e4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003b5, 4), (ram, 0x8d2e7c, 4)` | Floating-point equality comparison |
| | | | | | |
| 571 | `0x62d6ec` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 572 | `0x62d6ef` | **CBRANCH** | `` | `(ram, 0x62d703, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x62d6f1` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 574 | `0x62d6f1` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x62d6f1` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 576 | `0x62d6f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 577 | `0x62d6f1` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x62d6f1` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x62d6f1` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x62d6f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x62d6f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x62d6fe` | **CALL** | `` | `(ram, 0x4cea80, 8), (ram, 0x8d2e7c, 4)` | Direct function call |
| 583 | `0x62d6fe` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x62d6fe` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x62d6fe` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x62d6fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x62d703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 588 | `0x62d703` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x62d703` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x62d703` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x62d703` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x62d703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x62d706` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 594 | `0x62d706` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x62d706` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 596 | `0x62d706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x62d70a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x62d70a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 599 | `0x62d70a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x62d70d` | **CBRANCH** | `` | `(ram, 0x62d7d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x62d713` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 602 | `0x62d713` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x62d713` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x62d71e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d2e80, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 605 | `0x62d721` | **CBRANCH** | `` | `(ram, 0x62d7d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x62d727` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 607 | `0x62d727` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x62d727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x62d72a` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 610 | `0x62d72a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x62d72a` | **FLOAT_SUB** | `(unique, 0x100003d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 612 | `0x62d72a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x62d72d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003d0, 4), (ram, 0x8d2e80, 4)` | Floating-point less-than |
| 614 | `0x62d72d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003d0, 4), (ram, 0x8d2e80, 4)` | Floating-point equality comparison |
| | | | | | |
| 615 | `0x62d735` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 616 | `0x62d738` | **CBRANCH** | `` | `(ram, 0x62d7d8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x62d73e` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(unique, 0x100004b7, 4), (const, 0x718, 4)` | Integer addition |
| 618 | `0x62d73e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 619 | `0x62d73e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 620 | `0x62d73e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x62d745` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 622 | `0x62d748` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 623 | `0x62d748` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(unique, 0x7a00, 4), (unique, 0x100004b7, 4)` | Integer addition |
| 624 | `0x62d748` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 625 | `0x62d748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 626 | `0x62d748` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x62d750` | **CBRANCH** | `` | `(ram, 0x62d764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x62d752` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x100005f3, 4), (const, 0xf, 4)` | Integer addition |
| 629 | `0x62d752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x62d752` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 631 | `0x62d752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x62d756` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 633 | `0x62d756` | **CBRANCH** | `` | `(ram, 0x62d764, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x62d758` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x10000653, 4), (const, 0xf, 4)` | Integer addition |
| 635 | `0x62d758` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 636 | `0x62d758` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x62d758` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x62d758` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x62d758` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x62d758` | **CAST** | `(unique, 0x10000653, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 641 | `0x62d758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x62d75c` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(unique, 0x1000065b, 4), (const, 0x16, 4)` | Integer addition |
| 643 | `0x62d75c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7d0, 2)` | Store value to memory address |
| 644 | `0x62d75c` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x62d75c` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x62d75c` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x62d75c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x62d75c` | **CAST** | `(unique, 0x1000065b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 649 | `0x62d75c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x62d762` | **BRANCH** | `` | `(ram, 0x62d7d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x62d764` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(unique, 0x100005fb, 4), (const, 0xf, 4)` | Integer addition |
| 652 | `0x62d764` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 653 | `0x62d764` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 654 | `0x62d764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x62d767` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x62d769` | **CBRANCH** | `` | `(ram, 0x62d77b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x62d76b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 658 | `0x62d76d` | **CBRANCH** | `` | `(ram, 0x62d77b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x62d76f` | **LOAD** | `(unique, 0x10000493, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x62d76f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 661 | `0x62d76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 662 | `0x62d76f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000493, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 663 | `0x62d772` | **CBRANCH** | `` | `(ram, 0x62d7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x62d774` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x10000603, 4), (const, 0x11, 4)` | Integer addition |
| 665 | `0x62d774` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x62d774` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 667 | `0x62d774` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x62d779` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 669 | `0x62d779` | **CBRANCH** | `` | `(ram, 0x62d7b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x62d77b` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x1000060b, 4), (const, 0xb, 4)` | Integer addition |
| 671 | `0x62d77b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x62d77b` | **CAST** | `(unique, 0x1000060b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 673 | `0x62d77b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x62d77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 675 | `0x62d780` | **CBRANCH** | `` | `(ram, 0x62d7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x62d789` | **CALL** | `` | `(ram, 0x4cea80, 8), (ram, 0x8d2e7c, 4)` | Direct function call |
| 677 | `0x62d789` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x62d789` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x62d789` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x62d789` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x62d78e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x62d78e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 683 | `0x62d791` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 684 | `0x62d791` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x62d791` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 686 | `0x62d791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 687 | `0x62d791` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x62d791` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x62d791` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x62d791` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x62d791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x62d795` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x1000062f, 4), (const, 0xf, 4)` | Integer addition |
| 693 | `0x62d795` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x62d795` | **CAST** | `(unique, 0x1000062f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 695 | `0x62d795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x62d798` | **LOAD** | `(unique, 0x10000497, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x62d798` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 698 | `0x62d798` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000497, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 699 | `0x62d79b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 700 | `0x62d79b` | **CBRANCH** | `` | `(ram, 0x62d7a0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x62d79d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000637, 4), (unique, 0x17...` | Store value to memory address |
| 702 | `0x62d79d` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x62d79d` | **INDIRECT** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x62d79d` | **INDIRECT** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x62d79d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x62d79d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 707 | `0x62d79d` | **CAST** | `(unique, 0x10000637, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x62d7a0` | **LOAD** | `(unique, 0x1000049b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x62d7a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 710 | `0x62d7a0` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x62d7a0` | **MULTIEQUAL** | `(ram, 0x8d2e80, 4)` | `(ram, 0x8d2e80, 4), (ram, 0x8d2e80, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x62d7a0` | **MULTIEQUAL** | `(ram, 0x8d2e84, 4)` | `(ram, 0x8d2e84, 4), (ram, 0x8d2e84, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x62d7a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)