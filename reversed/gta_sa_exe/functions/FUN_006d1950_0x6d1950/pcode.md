# P-code Listing: `FUN_006d1950`

> **Function:** `FUN_006d1950` | **Entry:** `0x6d1950` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00609710` | `0x609710` | — | [method.md](../FUN_00609710_0x609710/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005df220` | `0x5df220` | — | [method.md](../FUN_005df220_0x5df220/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1955` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x6d1955` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d1955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d1958` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x6d195a` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 5 | `0x6d195c` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x6d195c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 7 | `0x6d195c` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d195c` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d195c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6d1963` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6d1965` | **CBRANCH** | `` | `(ram, 0x6d1981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6d1967` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 13 | `0x6d1967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6d1967` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6d196d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6d196f` | **CBRANCH** | `` | `(ram, 0x6d197a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6d1971` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 18 | `0x6d1971` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d1971` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6d1976` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6d1978` | **CBRANCH** | `` | `(ram, 0x6d1981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6d197a` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 23 | `0x6d197a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6d197a` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 25 | `0x6d197a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 26 | `0x6d197a` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6d197a` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6d197a` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d197a` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6d197a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6d1981` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 32 | `0x6d1981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6d1981` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6d1981` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6d1981` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d1987` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 37 | `0x6d1987` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6d198f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x6d198f` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d198f` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6d1997` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6d1999` | **CBRANCH** | `` | `(ram, 0x6d1a36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6d199f` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 44 | `0x6d199f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6d199f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6d19a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6d19a8` | **CBRANCH** | `` | `(ram, 0x6d1a04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6d19af` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x254, 2)` | Unsigned integer less-than (<) |
| 49 | `0x6d19af` | **CBRANCH** | `` | `(ram, 0x6d1a36, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6d19ba` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x257, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 51 | `0x6d19ba` | **CBRANCH** | `` | `(ram, 0x6d1a36, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6d19bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6814, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x6d19c3` | **CBRANCH** | `` | `(ram, 0x6d1a36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6d19c5` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 55 | `0x6d19c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6d19c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6d19cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x6d19cd` | **CBRANCH** | `` | `(ram, 0x6d19fd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6d19d5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609710, 8), (const, 0x19, 4), (const, 0x1, 4)` | Direct function call |
| 60 | `0x6d19d5` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6d19d5` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6d19da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x6d19de` | **CBRANCH** | `` | `(ram, 0x6d19ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6d19e6` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x19, 4), (const, 0x5, 4), (c...` | Direct function call |
| 65 | `0x6d19e6` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d19e6` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6d19eb` | **BRANCH** | `` | `(ram, 0x6d19f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x6d19f1` | **CALL** | `` | `(ram, 0x5df220, 8), (const, 0x19, 4), (const, 0x5, 4)` | Direct function call |
| 69 | `0x6d19f1` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6d19f1` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6d19f6` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 72 | `0x6d19f6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x6d19f6` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 74 | `0x6d19f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 75 | `0x6d19f6` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d19f6` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6d19f6` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d19f6` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6d19f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6d19fd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x15d, 4)` | Direct copy/assignment of a value |
| 81 | `0x6d19fd` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6d19fd` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x6d1a02` | **BRANCH** | `` | `(ram, 0x6d1a2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x6d1a04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e66d4, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x6d1a0b` | **CBRANCH** | `` | `(ram, 0x6d1a36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6d1a13` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609710, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 87 | `0x6d1a13` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6d1a13` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6d1a18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x6d1a1a` | **CBRANCH** | `` | `(ram, 0x6d1a29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6d1a24` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x2, 4), (const, 0x1, 4), (co...` | Direct function call |
| 92 | `0x6d1a24` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6d1a24` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6d1a29` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x14d, 4)` | Direct copy/assignment of a value |
| 95 | `0x6d1a29` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6d1a29` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6d1a2e` | **CALL** | `` | `(ram, 0x409c10, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 98 | `0x6d1a2e` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6d1a2e` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6d1a2e` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6d1a2e` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6d1a2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x6d1a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x6d1a36` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6d1a36` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1), (ram, 0x8e6814, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x6d1a38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x6d1a3a` | **CBRANCH** | `` | `(ram, 0x6d1a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6d1a3d` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 109 | `0x6d1a3d` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d1a3d` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x6d1a42` | **MULTIEQUAL** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (ram, 0x8e66d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6d1a42` | **MULTIEQUAL** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (ram, 0x8e6814, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x6d1a43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x6d1a43` | **INDIRECT** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d1a43` | **INDIRECT** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x6d1a4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x6d1a4b` | **COPY** | `(ram, 0x8e66d4, 1)` | `(ram, 0x8e66d4, 1)` | Direct copy/assignment of a value |
| 118 | `0x6d1a4b` | **COPY** | `(ram, 0x8e6814, 1)` | `(ram, 0x8e6814, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |