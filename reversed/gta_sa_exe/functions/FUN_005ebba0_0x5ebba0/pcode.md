# P-code Listing: `FUN_005ebba0`

> **Function:** `FUN_005ebba0` | **Entry:** `0x5ebba0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005eb6f0` | `0x5eb6f0` | — | [method.md](../FUN_005eb6f0_0x5eb6f0/method.md) | No |
| `FUN_005eb5b0` | `0x5eb5b0` | — | [method.md](../FUN_005eb5b0_0x5eb5b0/method.md) | No |
| `FUN_005eb590` | `0x5eb590` | — | [method.md](../FUN_005eb590_0x5eb590/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebba4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5ebba6` | **CBRANCH** | `` | `(ram, 0x5ebbae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5ebba8` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x5ebba8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5ebba8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5ebba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5ebbac` | **CBRANCH** | `` | `(ram, 0x5ebbb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5ebbae` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5ebbb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 9 | `0x5ebbb3` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 10 | `0x5ebbb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5ebbb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ebbbf` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 13 | `0x5ebbc6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5ebbc9` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5ebbcc` | **BRANCH** | `` | `(ram, 0x5ebbfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x5ebbce` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5ebbd1` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5ebbd3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5ebbd6` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5ebbd8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5ebbdb` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5ebbdd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5ebbe0` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x5ebbe2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 25 | `0x5ebbe5` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x5ebbe7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| | | | | | |
| 27 | `0x5ebbea` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x5ebbec` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5ebbf2` | **BRANCH** | `` | `(ram, 0x5ebbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5ebbf4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| | | | | | |
| 31 | `0x5ebbfb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (unique, 0x6800, 4), (unique, 0x6800,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5ebc01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb6f0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 33 | `0x5ebc08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5ebc0a` | **CBRANCH** | `` | `(ram, 0x5ebc14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5ebc0e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5ebc11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 37 | `0x5ebc14` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x5ebc14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5ebc14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5ebc17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5ebc19` | **CBRANCH** | `` | `(ram, 0x5ebc1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5ebc1b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5ebc1d` | **BRANCH** | `` | `(ram, 0x5ebc27, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x5ebc1f` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 45 | `0x5ebc1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5ebc1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5ebc22` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x5ebc24` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 49 | `0x5ebc27` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5ebc29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb5b0, 8)` | Direct function call |
| | | | | | |
| 51 | `0x5ebc30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x5ebc32` | **CBRANCH** | `` | `(ram, 0x5ebc0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5ebc36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5eb590, 8)` | Direct function call |
| | | | | | |
| 54 | `0x5ebc3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x5ebc46` | **CBRANCH** | `` | `(ram, 0x5ebc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5ebc4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0xeb, 4)` | Direct function call |
| | | | | | |
| 57 | `0x5ebc53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x5ebc56` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5ebc5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 60 | `0x5ebc62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0xea, 4)` | Direct function call |
| | | | | | |
| 61 | `0x5ebc67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5ebc69` | **CBRANCH** | `` | `(ram, 0x5ebc7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5ebc6b` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x5ebc6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5ebc6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5ebc6e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5ebc6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5ebc71` | **CBRANCH** | `` | `(ram, 0x5ebc7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5ebc75` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5ebc7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 71 | `0x5ebc80` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5ebc83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |