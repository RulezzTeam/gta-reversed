# P-code Listing: `FUN_005e6080`

> **Function:** `FUN_005e6080` | **Entry:** `0x5e6080` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0073aeb0` | `0x73aeb0` | — | [method.md](../FUN_0073aeb0_0x73aeb0/method.md) | No |
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |
| `FUN_005df170` | `0x5df170` | — | [method.md](../FUN_005df170_0x5df170/method.md) | No |
| `FUN_0073a380` | `0x73a380` | — | [method.md](../FUN_0073a380_0x73a380/method.md) | No |
| `FUN_0073b4a0` | `0x73b4a0` | — | [method.md](../FUN_0073b4a0_0x73b4a0/method.md) | No |
| `FUN_005e5ed0` | `0x5e5ed0` | — | [method.md](../FUN_005e5ed0_0x5e5ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e608e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5e6093` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5e6093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5e6093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e6098` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x5e609b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5e609e` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x6c00, 4), (const, 0x5a0, 4)` | Integer addition |
| 7 | `0x5e609e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5e609e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e60ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5e60b3` | **CBRANCH** | `` | `(ram, 0x5e611c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e60b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e60b8` | **CBRANCH** | `` | `(ram, 0x5e60c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e60bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5e60c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x5e60c4` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x6c00, 4), (const, 0x5ac, 4)` | Integer addition |
| 16 | `0x5e60c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x5e60c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5e60ce` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5e60d7` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x6c00, 4), (const, 0x5ac, 4)` | Integer addition |
| 20 | `0x5e60d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 21 | `0x5e60d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5e60dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1869e, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 23 | `0x5e60dd` | **CBRANCH** | `` | `(ram, 0x5e60e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5e60df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5e60e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5e60e7` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x6c00, 4), (const, 0x5ac, 4)` | Integer addition |
| 27 | `0x5e60e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x5e60e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5e60ed` | **CALL** | `` | `(ram, 0x73aeb0, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 30 | `0x5e60f2` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x6c00, 4), (const, 0x5a4, 4)` | Integer addition |
| 31 | `0x5e60f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5e60f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5e60f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5e60f9` | **CBRANCH** | `` | `(ram, 0x5e61d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5e60ff` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x6c00, 4), (const, 0x5ac, 4)` | Integer addition |
| 36 | `0x5e60ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5e60ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e6107` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 39 | `0x5e6107` | **CBRANCH** | `` | `(ram, 0x5e61cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5e610d` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x6c00, 4), (const, 0x5a4, 4)` | Integer addition |
| 41 | `0x5e610d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5e610d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5e6117` | **BRANCH** | `` | `(ram, 0x5e61cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5e611c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5e611e` | **CBRANCH** | `` | `(ram, 0x5e6189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5e6120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5e6123` | **CBRANCH** | `` | `(ram, 0x5e612f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5e6125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x5e6128` | **CBRANCH** | `` | `(ram, 0x5e612f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5e612a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5e612d` | **CBRANCH** | `` | `(ram, 0x5e613f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5e6133` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x6c00, 4), (const, 0x5ac, 4)` | Integer addition |
| 53 | `0x5e6133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x5e6133` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5e6139` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 56 | `0x5e613f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5e6142` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 58 | `0x5e6147` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x5e6147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5e6147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5e6150` | **CALL** | `` | `(ram, 0x5e3990, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 62 | `0x5e6158` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 63 | `0x5e615d` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x5e615d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5e615d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5e6168` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (const, 0x2d, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 67 | `0x5e6171` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x5e6171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5e6171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5e6177` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x5e6179` | **CBRANCH** | `` | `(ram, 0x5e6182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5e617d` | **CALL** | `` | `(ram, 0x5df170, 8)` | Direct function call |
| | | | | | |
| 73 | `0x5e6184` | **CALL** | `` | `(ram, 0x73a380, 8)` | Direct function call |
| | | | | | |
| 74 | `0x5e6189` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x5e6192` | **CALL** | `` | `(ram, 0x73b4a0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 76 | `0x5e6197` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 77 | `0x5e6197` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x5e6197` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x5e6197` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5e619e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x5e61a2` | **CBRANCH** | `` | `(ram, 0x5e61cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5e61a4` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 83 | `0x5e61a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x5e61a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5e61aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x5e61aa` | **INT_AND** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x5e61ad` | **CBRANCH** | `` | `(ram, 0x5e61cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5e61af` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x5e61b2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 90 | `0x5e61b2` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 91 | `0x5e61b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 92 | `0x5e61b2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5e61bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 94 | `0x5e61c1` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 95 | `0x5e61c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5e61c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5e61ca` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 98 | `0x5e61cf` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x6c00, 4), (const, 0x5a4, 4)` | Integer addition |
| 99 | `0x5e61cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x5e61cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 101 | `0x5e61cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5e61d6` | **CBRANCH** | `` | `(ram, 0x5e61e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5e61d8` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x6c00, 4), (const, 0x5a4, 4)` | Integer addition |
| 104 | `0x5e61d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x5e61d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5e61e2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 107 | `0x5e61e2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5e61eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x5e61eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |