# P-code Listing: `FUN_007ab7dc`

> **Function:** `FUN_007ab7dc` | **Entry:** `0x7ab7dc` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ab769` | `0x7ab769` | — | [method.md](../FUN_007ab769_0x7ab769/method.md) | No |
| `FUN_007aa81b` | `0x7aa81b` | — | [method.md](../FUN_007aa81b_0x7aa81b/method.md) | No |
| `FUN_007aa55b` | `0x7aa55b` | — | [method.md](../FUN_007aa55b_0x7aa55b/method.md) | No |
| `FUN_007b4b58` | `0x7b4b58` | — | [method.md](../FUN_007b4b58_0x7b4b58/method.md) | No |
| `FUN_007b4298` | `0x7b4298` | — | [method.md](../FUN_007b4298_0x7b4298/method.md) | No |
| `FUN_007b4a64` | `0x7b4a64` | — | [method.md](../FUN_007b4a64_0x7b4a64/method.md) | No |
| `FUN_007af452` | `0x7af452` | — | [method.md](../FUN_007af452_0x7af452/method.md) | No |
| `FUN_007aaa1f` | `0x7aaa1f` | — | [method.md](../FUN_007aaa1f_0x7aaa1f/method.md) | No |
| `FUN_007b4c54` | `0x7b4c54` | — | [method.md](../FUN_007b4c54_0x7b4c54/method.md) | No |
| `FUN_007b4c4c` | `0x7b4c4c` | — | [method.md](../FUN_007b4c4c_0x7b4c4c/method.md) | No |
| `FUN_007b4c44` | `0x7b4c44` | — | [method.md](../FUN_007b4c44_0x7b4c44/method.md) | No |
| `FUN_007b4c3c` | `0x7b4c3c` | — | [method.md](../FUN_007b4c3c_0x7b4c3c/method.md) | No |
| `FUN_007b4c34` | `0x7b4c34` | — | [method.md](../FUN_007b4c34_0x7b4c34/method.md) | No |
| `FUN_007b4bba` | `0x7b4bba` | — | [method.md](../FUN_007b4bba_0x7b4bba/method.md) | No |
| `FUN_007b4c5c` | `0x7b4c5c` | — | [method.md](../FUN_007b4c5c_0x7b4c5c/method.md) | No |
| `FUN_007b4d26` | `0x7b4d26` | — | [method.md](../FUN_007b4d26_0x7b4d26/method.md) | No |
| `FUN_007b4495` | `0x7b4495` | — | [method.md](../FUN_007b4495_0x7b4495/method.md) | No |
| `FUN_007b4383` | `0x7b4383` | — | [method.md](../FUN_007b4383_0x7b4383/method.md) | No |
| `FUN_007b4d1e` | `0x7b4d1e` | — | [method.md](../FUN_007b4d1e_0x7b4d1e/method.md) | No |
| `FUN_007b4d0e` | `0x7b4d0e` | — | [method.md](../FUN_007b4d0e_0x7b4d0e/method.md) | No |
| `FUN_007b4c6c` | `0x7b4c6c` | — | [method.md](../FUN_007b4c6c_0x7b4c6c/method.md) | No |
| `FUN_007b4c64` | `0x7b4c64` | — | [method.md](../FUN_007b4c64_0x7b4c64/method.md) | No |
| `FUN_007b4668` | `0x7b4668` | — | [method.md](../FUN_007b4668_0x7b4668/method.md) | No |
| `FUN_007b4533` | `0x7b4533` | — | [method.md](../FUN_007b4533_0x7b4533/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ab7e2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ab7e4` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x7ab7e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ab7e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ab7e7` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7ab7e7` | **CBRANCH** | `` | `(ram, 0x7aba17, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7ab7f7` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x7ab7f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ab7f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7ab7f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ab7fa` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 11 | `0x7ab7fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 12 | `0x7ab7fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7ab800` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x7ab800` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x7ab800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x7ab800` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7ab803` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 18 | `0x7ab803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x7ab803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7ab809` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 21 | `0x7ab809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7ab809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7ab80c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7ab80e` | **CBRANCH** | `` | `(ram, 0x7ab81f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7ab810` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x7ab810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7ab810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 28 | `0x7ab810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7ab814` | **CBRANCH** | `` | `(ram, 0x7ab81f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7ab816` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 31 | `0x7ab819` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 32 | `0x7ab819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x7ab819` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ab821` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ab769, 8)` | Direct function call |
| | | | | | |
| 35 | `0x7ab826` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x7ab828` | **CBRANCH** | `` | `(ram, 0x7aba19, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7ab82e` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 38 | `0x7ab82e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7ab82e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7ab834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7ab836` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x7ab83b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x7ab83d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x25000001, 4)` | Unsigned integer less-than (<) |
| 44 | `0x7ab83d` | **CBRANCH** | `` | `(ram, 0x7ab959, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7ab843` | **CBRANCH** | `` | `(ram, 0x7ab94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7ab84e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x15000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x7ab850` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x15000001, 4)` | Unsigned integer less-than (<) |
| 48 | `0x7ab850` | **CBRANCH** | `` | `(ram, 0x7ab8d7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7ab856` | **CBRANCH** | `` | `(ram, 0x7ab8cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7ab858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x7ab85a` | **CBRANCH** | `` | `(ram, 0x7ab8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7ab85c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7ab861` | **CBRANCH** | `` | `(ram, 0x7ab8b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7ab863` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7ab868` | **CBRANCH** | `` | `(ram, 0x7ab8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7ab86a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x12000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7ab86f` | **CBRANCH** | `` | `(ram, 0x7ab89b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7ab871` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x13000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7ab876` | **CBRANCH** | `` | `(ram, 0x7ab88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7ab878` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x14000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7ab87d` | **CBRANCH** | `` | `(ram, 0x7aba1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7ab885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aa81b, 8)` | Direct function call |
| | | | | | |
| 63 | `0x7ab88a` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x7ab891` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aa55b, 8)` | Direct function call |
| | | | | | |
| 65 | `0x7ab896` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x7ab89d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4b58, 8)` | Direct function call |
| | | | | | |
| 67 | `0x7ab8a2` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x7ab8a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4298, 8)` | Direct function call |
| | | | | | |
| 69 | `0x7ab8ae` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x7ab8b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4a64, 8)` | Direct function call |
| | | | | | |
| 71 | `0x7ab8ba` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x7ab8c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af452, 8)` | Direct function call |
| | | | | | |
| 73 | `0x7ab8c6` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x7ab8cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aaa1f, 8)` | Direct function call |
| | | | | | |
| 75 | `0x7ab8d2` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x7ab8d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x16000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x7ab8dc` | **CBRANCH** | `` | `(ram, 0x7ab941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7ab8de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x7ab8e3` | **CBRANCH** | `` | `(ram, 0x7ab935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7ab8e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x7ab8ea` | **CBRANCH** | `` | `(ram, 0x7ab929, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7ab8ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x7ab8f1` | **CBRANCH** | `` | `(ram, 0x7ab91d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7ab8f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x7ab8f8` | **CBRANCH** | `` | `(ram, 0x7ab911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7ab8fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7ab8ff` | **CBRANCH** | `` | `(ram, 0x7aba1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7ab907` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c54, 8)` | Direct function call |
| | | | | | |
| 89 | `0x7ab90c` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x7ab913` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c4c, 8)` | Direct function call |
| | | | | | |
| 91 | `0x7ab918` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x7ab91f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c44, 8)` | Direct function call |
| | | | | | |
| 93 | `0x7ab924` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x7ab92b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c3c, 8)` | Direct function call |
| | | | | | |
| 95 | `0x7ab930` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x7ab937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c34, 8)` | Direct function call |
| | | | | | |
| 97 | `0x7ab93c` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x7ab943` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4bba, 8)` | Direct function call |
| | | | | | |
| 99 | `0x7ab948` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x7ab94f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c5c, 8)` | Direct function call |
| | | | | | |
| 101 | `0x7ab954` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7ab959` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x7ab95b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0xf4000001, 4)` | Unsigned integer less-than (<) |
| 104 | `0x7ab95b` | **CBRANCH** | `` | `(ram, 0x7ab9c3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7ab95d` | **CBRANCH** | `` | `(ram, 0x7ab98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7ab95f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7ab964` | **CBRANCH** | `` | `(ram, 0x7ab9ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7ab966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x33000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x7ab96b` | **CBRANCH** | `` | `(ram, 0x7ab9b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7ab96d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x7ab972` | **CBRANCH** | `` | `(ram, 0x7ab9a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7ab974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x7ab979` | **CBRANCH** | `` | `(ram, 0x7ab99f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7ab97b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf2000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x7ab980` | **CBRANCH** | `` | `(ram, 0x7ab996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7ab982` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf3000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x7ab987` | **CBRANCH** | `` | `(ram, 0x7aba1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7ab98f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d26, 8)` | Direct function call |
| | | | | | |
| 119 | `0x7ab994` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x7ab998` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4495, 8)` | Direct function call |
| | | | | | |
| 121 | `0x7ab99d` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x7ab9a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4383, 8)` | Direct function call |
| | | | | | |
| 123 | `0x7ab9a6` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x7ab9aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d1e, 8)` | Direct function call |
| | | | | | |
| 125 | `0x7ab9af` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x7ab9b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d0e, 8)` | Direct function call |
| | | | | | |
| 127 | `0x7ab9b8` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x7ab9bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c6c, 8)` | Direct function call |
| | | | | | |
| 129 | `0x7ab9c1` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x7ab9c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf5000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x7ab9c8` | **CBRANCH** | `` | `(ram, 0x7ab9ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x7ab9ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf6000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x7ab9cf` | **CBRANCH** | `` | `(ram, 0x7ab9ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7ab9d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7ab9d6` | **CBRANCH** | `` | `(ram, 0x7ab9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7ab9d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf8000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x7ab9dd` | **CBRANCH** | `` | `(ram, 0x7ab9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7ab9df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf9000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x7ab9e4` | **CBRANCH** | `` | `(ram, 0x7ab9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7ab9e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfb000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x7ab9eb` | **CBRANCH** | `` | `(ram, 0x7aba1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7ab9ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c64, 8)` | Direct function call |
| | | | | | |
| 143 | `0x7ab9f4` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x7ab9f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4668, 8)` | Direct function call |
| | | | | | |
| 145 | `0x7ab9fd` | **BRANCH** | `` | `(ram, 0x7aba06, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x7aba01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4533, 8)` | Direct function call |
| | | | | | |
| 147 | `0x7aba06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x80004001, 4)` | Integer equality comparison (==) |
| 148 | `0x7aba06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x7aba0b` | **CBRANCH** | `` | `(ram, 0x7aba1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7aba0d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x7aba0e` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 152 | `0x7aba0e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7aba0e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 154 | `0x7aba0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7aba11` | **CBRANCH** | `` | `(ram, 0x7ab7f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7aba19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x7aba19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004001, 4)` | Direct copy/assignment of a value |
| 158 | `0x7aba19` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x7aba1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 160 | `0x7aba1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x7aba1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x7aba32` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |