# P-code Listing: `FUN_00504f80`

> **Function:** `FUN_00504f80` | **Entry:** `0x504f80` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00503ce0` | `0x503ce0` | — | [method.md](../FUN_00503ce0_0x503ce0/method.md) | No |
| `FUN_00504470` | `0x504470` | — | [method.md](../FUN_00504470_0x504470/method.md) | No |
| `FUN_00504610` | `0x504610` | — | [method.md](../FUN_00504610_0x504610/method.md) | No |
| `FUN_005046f0` | `0x5046f0` | — | [method.md](../FUN_005046f0_0x5046f0/method.md) | No |
| `FUN_005047c0` | `0x5047c0` | — | [method.md](../FUN_005047c0_0x5047c0/method.md) | No |
| `FUN_00503500` | `0x503500` | — | [method.md](../FUN_00503500_0x503500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x504f89` | **CBRANCH** | `` | `(ram, 0x50523f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x504f9f` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3 | `0x504fc4` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x34, 4), (c...` | Direct function call |
| 4 | `0x504fc4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x504fca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x504fca` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x504feb` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x34, 4), (c...` | Direct function call |
| 8 | `0x504feb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x504ff1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x504ff1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x505015` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x4c, 4), (c...` | Direct function call |
| 12 | `0x505015` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x50501b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x50501b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x50503c` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x21, 4), (c...` | Direct function call |
| 16 | `0x50503c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x505042` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x505042` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x505063` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x1d, 4), (c...` | Direct function call |
| 20 | `0x505063` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x505069` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x505069` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x50508a` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x1d, 4), (c...` | Direct function call |
| 24 | `0x50508a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x505090` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x505090` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5050b1` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x1d, 4), (c...` | Direct function call |
| 28 | `0x5050b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5050b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x5050b7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5050d8` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x34, 4), (c...` | Direct function call |
| 32 | `0x5050d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5050de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x5050de` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5050ff` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x34, 4), (c...` | Direct function call |
| 36 | `0x5050ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x505105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 38 | `0x505105` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x50510c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x505111` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x505119` | **BRANCH** | `` | `(ram, 0x50512c, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x50511f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f6e147b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x505124` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f4b2fec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x50512c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x50512c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x505139` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x49, 4), (c...` | Direct function call |
| 47 | `0x505139` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x50513f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x50513f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x505142` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 51 | `0x505142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x505142` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x505148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x50514a` | **CBRANCH** | `` | `(ram, 0x505167, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x505162` | **CALL** | `` | `(ram, 0x504470, 8), (stack, 0x8, 4), (const, 0x53, 4), (c...` | Direct function call |
| 56 | `0x505162` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x505167` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x50516c` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 59 | `0x50516c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 60 | `0x50516c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50516c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x505173` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x505173` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x505176` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 65 | `0x505176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x505176` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x50517c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x50517e` | **CBRANCH** | `` | `(ram, 0x50519b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x505196` | **CALL** | `` | `(ram, 0x504610, 8), (stack, 0x8, 4), (const, 0x1c, 4), (s...` | Direct function call |
| 70 | `0x505196` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x50519b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x5051a1` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 73 | `0x5051a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 74 | `0x5051a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5051a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5051a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x5051a8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5051ab` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 79 | `0x5051ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x5051ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5051b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x5051b3` | **CBRANCH** | `` | `(ram, 0x5051d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5051cb` | **CALL** | `` | `(ram, 0x504610, 8), (stack, 0x8, 4), (const, 0x9, 4), (st...` | Direct function call |
| 84 | `0x5051cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x5051d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x5051d6` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 87 | `0x5051d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 88 | `0x5051d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5051d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5051dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x5051dd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5051ed` | **CALL** | `` | `(ram, 0x5046f0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (co...` | Direct function call |
| 93 | `0x5051ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5051f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 95 | `0x5051f3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x505217` | **CALL** | `` | `(ram, 0x503ce0, 8), (stack, 0x8, 4), (const, 0x31, 4), (c...` | Direct function call |
| 97 | `0x505217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x50521d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x50521d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x505228` | **CALL** | `` | `(ram, 0x5047c0, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 101 | `0x505228` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x50522e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x50522e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x50523a` | **CALL** | `` | `(ram, 0x503500, 8), (const, 0x40, 4), (stack, 0xc, 4)` | Direct function call |
| 105 | `0x50523a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x50523f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x505240` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x505240` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 109 | `0x505240` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 110 | `0x505240` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x505240` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 112 | `0x505240` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |