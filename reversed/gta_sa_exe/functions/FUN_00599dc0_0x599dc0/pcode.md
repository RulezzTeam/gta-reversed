# P-code Listing: `FUN_00599dc0`

> **Function:** `FUN_00599dc0` | **Entry:** `0x599dc0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591920` | `0x591920` | — | [method.md](../FUN_00591920_0x591920/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00599bb0` | `0x599bb0` | — | [method.md](../FUN_00599bb0_0x599bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599dc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x599dcc` | **CBRANCH** | `` | `(ram, 0x599dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x599dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x599dd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x599dd5` | **CBRANCH** | `` | `(ram, 0x599ddc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x599dd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x599ddc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x599deb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x591920, 8), (stack, 0x8, 4), (stack, 0xc, 4), (re...` | Direct function call |
| 8 | `0x599deb` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x599df7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 10 | `0x599df7` | **CBRANCH** | `` | `(ram, 0x599e04, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x599dfb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x599e01` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x599e01` | **COPY** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x599e05` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 15 | `0x599e05` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x599e23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x599e23` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x599e2d` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 4), (const, 0x2, 4)` | Integer addition |
| 19 | `0x599e2d` | **INT_2COMP** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 20 | `0x599e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x599e36` | **CBRANCH** | `` | `(ram, 0x599e3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x599e3e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| 23 | `0x599e3e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x599e40` | **CBRANCH** | `` | `(ram, 0x599e46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x599e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x599e49` | **CBRANCH** | `` | `(ram, 0x599e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x599e49` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x599e4b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x599e4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f2, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x599e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x599e54` | **CBRANCH** | `` | `(ram, 0x599ecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x599e5e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x32, 4), (ram, 0xbb3de4, 4)` | Signed integer less-than (<) |
| 33 | `0x599e5e` | **CBRANCH** | `` | `(ram, 0x599e79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x599e6b` | **CALL** | `` | `(ram, 0x599bb0, 8), (const, 0x0, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 35 | `0x599e6b` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x599e70` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x599e76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x599e76` | **COPY** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x599e7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xbb3de4, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 40 | `0x599e7c` | **CBRANCH** | `` | `(ram, 0x599e97, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x599e89` | **CALL** | `` | `(ram, 0x599bb0, 8), (const, 0x3, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 42 | `0x599e89` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x599e8e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x599e94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x599e94` | **COPY** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x599e9c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xbb3de4, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 47 | `0x599e9c` | **CBRANCH** | `` | `(ram, 0x599eb5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x599ea7` | **CALL** | `` | `(ram, 0x599bb0, 8), (const, 0x6, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 49 | `0x599ea7` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x599eac` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x599eb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x599eb2` | **COPY** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x599ebe` | **CALL** | `` | `(ram, 0x599bb0, 8), (const, 0x9, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 54 | `0x599ebe` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x599ec3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x599ec9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x599ec9` | **COPY** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x599ed6` | **CALL** | `` | `(ram, 0x599bb0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 59 | `0x599ed6` | **INDIRECT** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x599edb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x599ee1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x599ee1` | **COPY** | `(ram, 0xbb3de4, 4)` | `(ram, 0xbb3de4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |