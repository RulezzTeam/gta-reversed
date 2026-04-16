# P-code Listing: `FUN_00666780`

> **Function:** `FUN_00666780` | **Entry:** `0x666780` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00661bb0` | `0x661bb0` | — | [method.md](../FUN_00661bb0_0x661bb0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_00666360` | `0x666360` | — | [method.md](../FUN_00666360_0x666360/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00609ff0` | `0x609ff0` | — | [method.md](../FUN_00609ff0_0x609ff0/method.md) | No |
| `FUN_0069dcd0` | `0x69dcd0` | — | [method.md](../FUN_0069dcd0_0x69dcd0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f0b0` | `0x69f0b0` | — | [method.md](../FUN_0069f0b0_0x69f0b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x666783` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x666783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x666783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x666786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x666788` | **CBRANCH** | `` | `(ram, 0x66678e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x66678b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x66678b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x66678b` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x666796` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x661bb0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x666796` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x66679e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6667a0` | **CBRANCH** | `` | `(ram, 0x6667a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6667a2` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 13 | `0x6667a2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6667a2` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 15 | `0x6667a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 16 | `0x6667a2` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6667a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6667a6` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x6667a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6667a6` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (ram, 0x96918a, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6667a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6667a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x6667ab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6667ad` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x6667ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6667ad` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x6667ad` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6667ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6667b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6667b5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2d6, 4)` | Signed integer less-than (<) |
| 31 | `0x6667b5` | **CBRANCH** | `` | `(ram, 0x666928, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6667bb` | **CBRANCH** | `` | `(ram, 0x666913, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6667c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x6667c6` | **CBRANCH** | `` | `(ram, 0x666874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6667cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x6667d1` | **CBRANCH** | `` | `(ram, 0x66681b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6667d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x6667d6` | **CBRANCH** | `` | `(ram, 0x6669c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6667dc` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x6667dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6667dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x666801` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000020c, 4), (stack, 0x4,...` | Direct function call |
| 43 | `0x666801` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x666801` | **COPY** | `(unique, 0x1000020c, 4)` | `(const, 0x86fc4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x66680e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| 46 | `0x66680e` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x666818` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x666818` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x66682f` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xc5, 4), (const, 0x0, 4), (c...` | Direct function call |
| 50 | `0x66682f` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x666834` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x666834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x666834` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x666837` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 55 | `0x666837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x666837` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x66683d` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x66683d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x66683d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x666840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x666842` | **CBRANCH** | `` | `(ram, 0x666849, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x666844` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 63 | `0x666844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x666847` | **BRANCH** | `` | `(ram, 0x66684c, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x666849` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x666849` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x66684c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 68 | `0x66684c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x66684e` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x66684e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x666851` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 72 | `0x666851` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x666853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x666853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x666856` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x666856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 77 | `0x666856` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x666856` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x666859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x666859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x66685d` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 82 | `0x66685d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 83 | `0x66685d` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x66685d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x666867` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0x2d5, 4), (stack, 0x4, 4)` | Direct function call |
| 86 | `0x666867` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x666871` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x666871` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x666874` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer addition |
| 90 | `0x666874` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x666874` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 92 | `0x666874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x666874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x666878` | **CBRANCH** | `` | `(ram, 0x6668e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x66687f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96918a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x666881` | **CBRANCH** | `` | `(ram, 0x6668fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x666885` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 98 | `0x666885` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x66688f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609ff0, 8)` | Direct function call |
| 100 | `0x66688f` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x666894` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x0, 4), (const, 0xb8, 4)` | Integer addition |
| 102 | `0x666894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x666894` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x66689b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 105 | `0x66689b` | **CBRANCH** | `` | `(ram, 0x6668fe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x66689f` | **CALL** | `` | `(ram, 0x69dcd0, 8), (const, 0x0, 4)` | Direct function call |
| 107 | `0x66689f` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x6668b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000208, 4)` | Direct function call |
| 109 | `0x6668b1` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6668b1` | **COPY** | `(unique, 0x10000208, 4)` | `(const, 0x86fc44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x6668c0` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4), (const, 0x7d0, 4)...` | Direct function call |
| 112 | `0x6668c0` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x6668d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000204, 4)` | Direct function call |
| 114 | `0x6668d2` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6668d2` | **COPY** | `(unique, 0x10000204, 4)` | `(const, 0x86fc3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x6668e1` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4), (const, 0xbb8, 4)...` | Direct function call |
| 117 | `0x6668e1` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6668e9` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (ram, 0x96918a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x6668f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| 120 | `0x6668f1` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x6668fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x6668fb` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6668fe` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (ram, 0x96918a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x666906` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0x2bc, 4), (stack, 0x4, 4)` | Direct function call |
| 125 | `0x666906` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x666910` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x666910` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x66691b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0x2c0, 4), (stack, 0x4, 4)` | Direct function call |
| 129 | `0x66691b` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x666925` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 131 | `0x666925` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x666928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x66692d` | **CBRANCH** | `` | `(ram, 0x666987, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x66692f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x666932` | **CBRANCH** | `` | `(ram, 0x6669c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x66694c` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xc0, 4), (const, 0x0, 4), (c...` | Direct function call |
| 137 | `0x66694c` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x66695b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000200, 4)` | Direct function call |
| 139 | `0x66695b` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x66695b` | **COPY** | `(unique, 0x10000200, 4)` | `(const, 0x86fc34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x66696a` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4), (const, 0x1388, 4...` | Direct function call |
| 142 | `0x66696a` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x66697a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0xcb, 4), (stack, 0x4, 4)` | Direct function call |
| 144 | `0x66697a` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x666984` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x666984` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x666987` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 148 | `0x666987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x666987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6669af` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000210, 4), (stack, 0x4,...` | Direct function call |
| 151 | `0x6669af` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6669af` | **COPY** | `(unique, 0x10000210, 4)` | `(const, 0x86fc4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x6669bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x666360, 8), (const, 0x398, 4), (stack, 0x4, 4)` | Direct function call |
| 154 | `0x6669bc` | **INDIRECT** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x6669c3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6669c3` | **MULTIEQUAL** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1), (ram, 0x96918a, 1), (ram, 0x96918a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x6669c4` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x6669c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 159 | `0x6669c8` | **COPY** | `(ram, 0x96918a, 1)` | `(ram, 0x96918a, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |