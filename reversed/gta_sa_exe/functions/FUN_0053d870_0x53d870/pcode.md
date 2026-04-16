# P-code Listing: `FUN_0053d870`

> **Function:** `FUN_0053d870` | **Entry:** `0x53d870` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074fda0` | `0x74fda0` | — | [method.md](../FUN_0074fda0_0x74fda0/method.md) | No |
| `FUN_007c6820` | `0x7c6820` | — | [method.md](../FUN_007c6820_0x7c6820/method.md) | No |
| `FUN_007ccca0` | `0x7ccca0` | — | [method.md](../FUN_007ccca0_0x7ccca0/method.md) | No |
| `FUN_007c4600` | `0x7c4600` | — | [method.md](../FUN_007c4600_0x7c4600/method.md) | No |
| `FUN_0072fab0` | `0x72fab0` | — | [method.md](../FUN_0072fab0_0x72fab0/method.md) | No |
| `FUN_00732e30` | `0x732e30` | — | [method.md](../FUN_00732e30_0x732e30/method.md) | No |
| `FUN_004d6150` | `0x4d6150` | — | [method.md](../FUN_004d6150_0x4d6150/method.md) | No |
| `FUN_00731650` | `0x731650` | — | [method.md](../FUN_00731650_0x731650/method.md) | No |
| `FUN_00810aa0` | `0x810aa0` | — | [method.md](../FUN_00810aa0_0x810aa0/method.md) | No |
| `FUN_007cb940` | `0x7cb940` | — | [method.md](../FUN_007cb940_0x7cb940/method.md) | No |
| `FUN_005d7ef0` | `0x5d7ef0` | — | [method.md](../FUN_005d7ef0_0x5d7ef0/method.md) | No |
| `FUN_005d5b00` | `0x5d5b00` | — | [method.md](../FUN_005d5b00_0x5d5b00/method.md) | No |
| `FUN_00748f70` | `0x748f70` | — | [method.md](../FUN_00748f70_0x748f70/method.md) | No |
| `FUN_0059d100` | `0x59d100` | — | [method.md](../FUN_0059d100_0x59d100/method.md) | No |
| `thunk_FUN_015671d0` | `0x41b310` | — | [method.md](../thunk_FUN_015671d0_0x41b310/method.md) | No |
| `FUN_006fa970` | `0x6fa970` | — | [method.md](../FUN_006fa970_0x6fa970/method.md) | No |
| `FUN_0072fbd0` | `0x72fbd0` | — | [method.md](../FUN_0072fbd0_0x72fbd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d870` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74fda0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x53d875` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x53d877` | **CBRANCH** | `` | `(ram, 0x53d87c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x53d879` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x53d87b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 5 | `0x53d87c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c6820, 8)` | Direct function call |
| | | | | | |
| 6 | `0x53d881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x53d883` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x53d885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ccca0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x53d88a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x53d88c` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x53d88e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c4600, 8)` | Direct function call |
| | | | | | |
| 12 | `0x53d893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x53d895` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x53d897` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72fab0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x53d89c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x53d89e` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x53d8a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732e30, 8)` | Direct function call |
| | | | | | |
| 18 | `0x53d8a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x53d8a7` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x53d8a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6150, 8)` | Direct function call |
| | | | | | |
| 21 | `0x53d8ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x53d8b0` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x53d8b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x731650, 8)` | Direct function call |
| | | | | | |
| 24 | `0x53d8b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x53d8b9` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x53d8bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x810aa0, 8)` | Direct function call |
| | | | | | |
| 27 | `0x53d8c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x53d8c2` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x53d8c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cb940, 8)` | Direct function call |
| | | | | | |
| 30 | `0x53d8c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x53d8cb` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x53d8cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d7ef0, 8)` | Direct function call |
| | | | | | |
| 33 | `0x53d8d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x53d8d4` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x53d8d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d5b00, 8)` | Direct function call |
| | | | | | |
| 36 | `0x53d8db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x53d8dd` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x53d8df` | **CALL** | `` | `(ram, 0x748f70, 8)` | Direct function call |
| | | | | | |
| 39 | `0x53d8e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59d100, 8)` | Direct function call |
| | | | | | |
| 40 | `0x53d8e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x53d8eb` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x53d8ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41b310, 8)` | Direct function call |
| | | | | | |
| 43 | `0x53d8f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x53d8f4` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x53d8f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6fa970, 8)` | Direct function call |
| | | | | | |
| 46 | `0x53d8fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x53d8fd` | **CBRANCH** | `` | `(ram, 0x53d879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x53d903` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72fbd0, 8)` | Direct function call |
| | | | | | |
| 49 | `0x53d908` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x53d90c` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x53d90e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |