# P-code Listing: `FUN_0057e4d0`

> **Function:** `FUN_0057e4d0` | **Entry:** `0x57e4d0` | **Total ops:** 408

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541490` | `0x541490` | — | [method.md](../FUN_00541490_0x541490/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0057c400` | `0x57c400` | — | [method.md](../FUN_0057c400_0x57c400/method.md) | No |
| `FUN_0057c420` | `0x57c420` | — | [method.md](../FUN_0057c420_0x57c420/method.md) | No |
| `FUN_0057c440` | `0x57c440` | — | [method.md](../FUN_0057c440_0x57c440/method.md) | No |
| `FUN_0057c460` | `0x57c460` | — | [method.md](../FUN_0057c460_0x57c460/method.md) | No |
| `FUN_0052d1e0` | `0x52d1e0` | — | [method.md](../FUN_0052d1e0_0x52d1e0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0057db20` | `0x57db20` | — | [method.md](../FUN_0057db20_0x57db20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57e4d5` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 1 | `0x57e4d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57e4d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57e4dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x57e4df` | **CBRANCH** | `` | `(ram, 0x57e6bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57e4e5` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 6 | `0x57e4e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x57e4e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x57e4e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x57e4eb` | **CBRANCH** | `` | `(ram, 0x57e4f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x57e4ed` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 11 | `0x57e4ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x57e4ed` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57e4ed` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x57e4ed` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x57e4ed` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57e4ed` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57e4ed` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57e4ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x57e4f3` | **BRANCH** | `` | `(ram, 0x57e6bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x57e4f8` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 21 | `0x57e4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x57e4f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x57e502` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x541490, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 24 | `0x57e502` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57e502` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57e502` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57e502` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57e502` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57e502` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x57e508` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 31 | `0x57e508` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x57e508` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57e508` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57e508` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57e508` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57e508` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57e508` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57e508` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x57e50e` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 40 | `0x57e50e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x57e50e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57e50e` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57e50e` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57e50e` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57e50e` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57e50e` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57e50e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x57e514` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0x1ae4, 4)` | Integer addition |
| 49 | `0x57e514` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x57e514` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57e514` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x57e514` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x57e514` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x57e514` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57e514` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x57e514` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x57e51a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 58 | `0x57e51a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57e51a` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57e51a` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57e51a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x57e51a` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57e51a` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x57e527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73418, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x57e529` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x57e52e` | **CBRANCH** | `` | `(ram, 0x57e547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x57e530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x57e536` | **CBRANCH** | `` | `(ram, 0x57e547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x57e538` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 70 | `0x57e538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 71 | `0x57e538` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57e538` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57e538` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57e538` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57e538` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57e538` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57e538` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x57e542` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x57e548` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 80 | `0x57e548` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57e548` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57e548` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57e548` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57e548` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57e548` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x57e555` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73419, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x57e557` | **CBRANCH** | `` | `(ram, 0x57e56c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x57e559` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x57e55f` | **CBRANCH** | `` | `(ram, 0x57e56c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x57e561` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 91 | `0x57e561` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 92 | `0x57e561` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57e561` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x57e561` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57e561` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57e561` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57e561` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x57e561` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x57e567` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x57e56d` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 101 | `0x57e56d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57e56d` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x57e56d` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57e56d` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57e56d` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57e56d` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x57e57a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x57e57c` | **CBRANCH** | `` | `(ram, 0x57e592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x57e57e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x57e584` | **CBRANCH** | `` | `(ram, 0x57e592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x57e586` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 112 | `0x57e586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 113 | `0x57e586` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57e586` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57e586` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57e586` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57e586` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57e586` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57e586` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x57e590` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x57e593` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 122 | `0x57e593` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57e593` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57e593` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57e593` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57e593` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57e593` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x57e59d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c400, 8)` | Direct function call |
| 129 | `0x57e59d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57e59d` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57e59d` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57e59d` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57e59d` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57e59d` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x57e5a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x57e5a4` | **CBRANCH** | `` | `(ram, 0x57e5b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x57e5a6` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 138 | `0x57e5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 139 | `0x57e5a6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57e5a6` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57e5a6` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57e5a6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57e5a6` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57e5a6` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57e5a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x57e5b0` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x57e5b3` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 148 | `0x57e5b3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57e5b3` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57e5b3` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57e5b3` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57e5b3` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57e5b3` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x57e5bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c420, 8)` | Direct function call |
| 155 | `0x57e5bd` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57e5bd` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57e5bd` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57e5bd` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57e5bd` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57e5bd` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x57e5c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x57e5c4` | **CBRANCH** | `` | `(ram, 0x57e5d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x57e5c6` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 164 | `0x57e5c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 4)` | Store value to memory address |
| 165 | `0x57e5c6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x57e5c6` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57e5c6` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57e5c6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57e5c6` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57e5c6` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57e5c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x57e5d0` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x57e5d3` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 174 | `0x57e5d3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57e5d3` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57e5d3` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57e5d3` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57e5d3` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57e5d3` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x57e5dd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c440, 8)` | Direct function call |
| 181 | `0x57e5dd` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57e5dd` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57e5dd` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57e5dd` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57e5dd` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57e5dd` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x57e5e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x57e5e4` | **CBRANCH** | `` | `(ram, 0x57e5f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x57e5e6` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 190 | `0x57e5e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 191 | `0x57e5e6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57e5e6` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57e5e6` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57e5e6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x57e5e6` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x57e5e6` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x57e5e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x57e5f0` | **BRANCH** | `` | `(ram, 0x57e610, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x57e5f3` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 200 | `0x57e5f3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57e5f3` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57e5f3` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57e5f3` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x57e5f3` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x57e5f3` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x57e5fd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c460, 8)` | Direct function call |
| 207 | `0x57e5fd` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57e5fd` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x57e5fd` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x57e5fd` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x57e5fd` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57e5fd` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x57e602` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x57e604` | **CBRANCH** | `` | `(ram, 0x57e610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x57e606` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 216 | `0x57e606` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 217 | `0x57e606` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57e606` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57e606` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57e606` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57e606` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57e606` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57e606` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1), (ram, 0xb73419, 1...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (ram, 0xb7341a, 1), (ram, 0xb7341a, 1...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (ram, 0xb7342d, 1), (ram, 0xb7342d, 1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x57e610` | **MULTIEQUAL** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (ram, 0xb7342e, 1), (ram, 0xb7342e, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x57e615` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52d1e0, 8)` | Direct function call |
| 231 | `0x57e615` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x57e615` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57e615` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57e615` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57e615` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57e615` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x57e61a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x57e61c` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x4, 4), (const, 0x1ae4, 4)` | Integer addition |
| 239 | `0x57e61c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 240 | `0x57e61c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57e61c` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x57e61c` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x57e61c` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x57e61c` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57e61c` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57e61c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x57e622` | **CBRANCH** | `` | `(ram, 0x57e628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 248 | `0x57e622` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x57e624` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x57e628` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x1ae0, 4)` | Integer addition |
| 251 | `0x57e628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 252 | `0x57e628` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x57e628` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x57e62e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x57e630` | **CBRANCH** | `` | `(ram, 0x57e637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x57e632` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x57e637` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 258 | `0x57e637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x57e637` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x57e637` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x57e63d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x57e63f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x57e645` | **CBRANCH** | `` | `(ram, 0x57e649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x57e647` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x57e649` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x1b14, 4)` | Integer addition |
| 266 | `0x57e649` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x57e649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 268 | `0x57e649` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x57e649` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x57e64f` | **CBRANCH** | `` | `(ram, 0x57e6a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x57e651` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x1b0a, 4)` | Integer addition |
| 272 | `0x57e651` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x57e651` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 274 | `0x57e651` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x57e657` | **CBRANCH** | `` | `(ram, 0x57e680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x57e666` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| 277 | `0x57e666` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57e666` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57e666` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57e666` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57e666` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57e666` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x57e66b` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x1b14, 4)` | Integer addition |
| 284 | `0x57e66b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 285 | `0x57e66b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x57e66b` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x57e66b` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x57e66b` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x57e66b` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x57e66b` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x57e66b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x57e671` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x1b0b, 4)` | Integer addition |
| 293 | `0x57e671` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 294 | `0x57e671` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x57e671` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x57e671` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x57e671` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x57e671` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57e671` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57e671` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x57e678` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x1b0a, 4)` | Integer addition |
| 302 | `0x57e678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x57e678` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57e678` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57e678` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57e678` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57e678` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x57e678` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x57e678` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x57e67e` | **BRANCH** | `` | `(ram, 0x57e6ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x57e680` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x57e686` | **CBRANCH** | `` | `(ram, 0x57e690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x57e688` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x57e68a` | **CBRANCH** | `` | `(ram, 0x57e690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x57e68c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x57e68e` | **CBRANCH** | `` | `(ram, 0x57e698, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x57e693` | **CALL** | `` | `(ram, 0x57db20, 8), (register, 0x1c, 4)` | Direct function call |
| 318 | `0x57e693` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57e693` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x57e693` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x57e693` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x57e693` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57e693` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x57e698` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x1b15, 4)` | Integer addition |
| 325 | `0x57e698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 326 | `0x57e698` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57e698` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x57e698` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x57e698` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x57e698` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x57e698` | **MULTIEQUAL** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (ram, 0xb7341a, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x57e698` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x57e698` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x57e698` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x57e698` | **MULTIEQUAL** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (ram, 0xb7342d, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x57e698` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57e698` | **MULTIEQUAL** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (ram, 0xb7342e, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x57e698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x57e69f` | **BRANCH** | `` | `(ram, 0x57e6ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x57e6a1` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 341 | `0x57e6a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x57e6a1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x57e6a1` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x57e6a1` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x57e6a1` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x57e6a1` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x57e6a1` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x57e6a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x57e6a7` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 350 | `0x57e6a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x57e6a7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57e6a7` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x57e6a7` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x57e6a7` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x57e6a7` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57e6a7` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57e6a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x57e6ad` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 359 | `0x57e6ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 360 | `0x57e6ad` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57e6ad` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x57e6ad` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x57e6ad` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x57e6ad` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x57e6ad` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x57e6ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x57e6b4` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 368 | `0x57e6b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 369 | `0x57e6b4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x57e6b4` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x57e6b4` | **INDIRECT** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x57e6b4` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x57e6b4` | **INDIRECT** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57e6b4` | **INDIRECT** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57e6b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x57e6bb` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 377 | `0x57e6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x57e6bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 379 | `0x57e6bb` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x57e6bb` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1), (ram, 0xb73419, 1...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x57e6bb` | **MULTIEQUAL** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1), (ram, 0xb7341a, 1), (ram, 0xb7341a, 1...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x57e6bb` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x57e6bb` | **MULTIEQUAL** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1), (ram, 0xb7342d, 1), (ram, 0xb7342d, 1...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x57e6bb` | **MULTIEQUAL** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1), (ram, 0xb7342e, 1), (ram, 0xb7342e, 1...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x57e6bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x57e6c1` | **CBRANCH** | `` | `(ram, 0x57e6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x57e6c3` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 388 | `0x57e6c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x57e6c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 390 | `0x57e6c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x57e6c9` | **CBRANCH** | `` | `(ram, 0x57e6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x57e6cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x57e6d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 394 | `0x57e6d0` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 395 | `0x57e6d0` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 396 | `0x57e6d0` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 397 | `0x57e6d0` | **COPY** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1)` | Direct copy/assignment of a value |
| 398 | `0x57e6d0` | **COPY** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1)` | Direct copy/assignment of a value |
| 399 | `0x57e6d0` | **COPY** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x57e6d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x57e6d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 402 | `0x57e6d6` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 403 | `0x57e6d6` | **COPY** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| 404 | `0x57e6d6` | **COPY** | `(ram, 0xb7341a, 1)` | `(ram, 0xb7341a, 1)` | Direct copy/assignment of a value |
| 405 | `0x57e6d6` | **COPY** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1)` | Direct copy/assignment of a value |
| 406 | `0x57e6d6` | **COPY** | `(ram, 0xb7342d, 1)` | `(ram, 0xb7342d, 1)` | Direct copy/assignment of a value |
| 407 | `0x57e6d6` | **COPY** | `(ram, 0xb7342e, 1)` | `(ram, 0xb7342e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |