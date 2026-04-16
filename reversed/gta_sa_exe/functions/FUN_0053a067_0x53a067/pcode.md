# P-code Listing: `FUN_0053a067`

> **Function:** `FUN_0053a067` | **Entry:** `0x53a067` | **Total ops:** 261

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004012d0` | `0x5e3960` | — | [method.md](../thunk_FUN_004012d0_0x5e3960/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00539360` | `0x539360` | — | [method.md](../FUN_00539360_0x539360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x53a069` | **CBRANCH** | `` | `(ram, 0x53a0c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53a06d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e3960, 8)` | Direct function call |
| 3 | `0x53a06d` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53a06d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x53a072` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x53a074` | **CBRANCH** | `` | `(ram, 0x53a0a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x53a077` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x53a07a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x53a07a` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 10 | `0x53a07a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x53a0a7` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer addition |
| 12 | `0x53a0a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x53a0a7` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 14 | `0x53a0a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x53a0a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x53a0ae` | **CBRANCH** | `` | `(ram, 0x53a0cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x53a0b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x53a0b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x53a0b4` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 20 | `0x53a0b4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x53a0c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x53a0c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x53a0c9` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 24 | `0x53a0c9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x53a0cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x53a0ce` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x53a0d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 28 | `0x53a0d0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 29 | `0x53a0d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x53a0d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x53a0d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000f6, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x53a0d3` | **CBRANCH** | `` | `(ram, 0x53a0e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x53a0d5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x53a0d6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x53a0dc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x53a0dc` | **CBRANCH** | `` | `(ram, 0x53a0d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x53a0e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x53a0e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x53a0e4` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 40 | `0x53a0e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x53a0ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 42 | `0x53a0ea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x53a0ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x53a0ef` | **CBRANCH** | `` | `(ram, 0x53a266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x53a0f5` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x1c, 4), (const, 0x36, 4)` | Integer addition |
| 46 | `0x53a0f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x53a0f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x53a0f8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 49 | `0x53a0fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x53a0fc` | **CBRANCH** | `` | `(ram, 0x53a139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x53a100` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x1c, 4), (const, 0x730, 4)` | Integer addition |
| 52 | `0x53a100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 53 | `0x53a100` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53a100` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53a100` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x53a106` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x53a106` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53a106` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x53a112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x53a114` | **CBRANCH** | `` | `(ram, 0x53a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x53a116` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x1c, 4), (const, 0x598, 4)` | Integer addition |
| 62 | `0x53a116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x53a116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 64 | `0x53a116` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x53a11f` | **CBRANCH** | `` | `(ram, 0x53a12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x53a123` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0xe, 4)` | Direct function call |
| 67 | `0x53a123` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53a123` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x53a12b` | **BRANCH** | `` | `(ram, 0x53a165, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x53a12f` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0xd, 4)` | Direct function call |
| 71 | `0x53a12f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53a12f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x53a137` | **BRANCH** | `` | `(ram, 0x53a165, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x53a139` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x53a13b` | **CBRANCH** | `` | `(ram, 0x53a15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x53a141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x53a143` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x1c, 4), (const, 0x490, 4)` | Integer addition |
| 78 | `0x53a143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 79 | `0x53a143` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53a143` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53a143` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x53a149` | **CBRANCH** | `` | `(ram, 0x53a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x53a151` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0xf, 4)` | Direct function call |
| 84 | `0x53a151` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53a151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x53a159` | **BRANCH** | `` | `(ram, 0x53a165, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x53a15b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x53a15d` | **CBRANCH** | `` | `(ram, 0x53a165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x53a15f` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x1c, 4), (const, 0x164, 4)` | Integer addition |
| 90 | `0x53a15f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 91 | `0x53a15f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53a15f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x53a15f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x53a165` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x53a165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x53a165` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x53a165` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x53a165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x53a168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x53a16a` | **CBRANCH** | `` | `(ram, 0x53a171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x53a16c` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 102 | `0x53a16c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x53a16f` | **BRANCH** | `` | `(ram, 0x53a174, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x53a171` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 105 | `0x53a171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x53a174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 107 | `0x53a174` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x53a176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x53a176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x53a17a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x53a17a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x53a17d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x53a17f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf5, 1)` | Bitwise AND |
| | | | | | |
| 114 | `0x53a181` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x11, 1)` | Bitwise OR |
| | | | | | |
| 115 | `0x53a183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 116 | `0x53a183` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53a183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x53a185` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x53a188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011e, 4), (unique, 0x17...` | Store value to memory address |
| 120 | `0x53a188` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53a188` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53a188` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x53a18a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x53a18a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000122, 4), (unique, 0x17...` | Store value to memory address |
| 125 | `0x53a18a` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53a18a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53a18a` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x53a18d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x53a18d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000126, 4), (unique, 0x17...` | Store value to memory address |
| 130 | `0x53a18d` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x53a18d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53a18d` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x53a190` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x53a190` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x53a190` | **PTRADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x53a190` | **PTRADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x6c00, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x53a190` | **PTRADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x6c00, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x53a190` | **PTRADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x6c00, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ea, 4), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4), (const, 0x80, 1)` | Store value to memory address |
| 142 | `0x53a190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 143 | `0x53a197` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x1c, 4), (const, 0x36, 4)` | Integer addition |
| 144 | `0x53a197` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x53a197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x53a19a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 147 | `0x53a19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x53a1a1` | **CBRANCH** | `` | `(ram, 0x53a1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x53a1a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 150 | `0x53a1a5` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x53a1a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x53a1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x53a1ac` | **CBRANCH** | `` | `(ram, 0x53a1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x53a1b4` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91d, 4)` | Integer addition |
| | | | | | |
| 155 | `0x53a1ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x53a1ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4), (register, 0x...` | Store value to memory address |
| 157 | `0x53a1ba` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x53a1ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x53a1ba` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x53a1bd` | **BRANCH** | `` | `(ram, 0x53a202, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x53a1bf` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x1c, 4), (const, 0x36, 4)` | Integer addition |
| 162 | `0x53a1bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x53a1bf` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x53a1bf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x53a1bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x53a1c2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 167 | `0x53a1c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x53a1cd` | **CBRANCH** | `` | `(ram, 0x53a1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x53a1cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 170 | `0x53a1cf` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53a1cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x53a1da` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xbb8, 4)` | Integer addition |
| 173 | `0x53a1da` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 174 | `0x53a1e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x53a1e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000136, 4), (unique, 0x7d...` | Store value to memory address |
| 176 | `0x53a1e4` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53a1e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53a1e4` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x53a1e7` | **BRANCH** | `` | `(ram, 0x53a202, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x53a1e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 181 | `0x53a1e9` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x53a1e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x53a1f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 184 | `0x53a1fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 185 | `0x53a1ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x53a1ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000132, 4), (register, 0x...` | Store value to memory address |
| 187 | `0x53a1ff` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53a1ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53a1ff` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x53a202` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x53a202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| 192 | `0x53a202` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x53a202` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x53a202` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x53a205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x53a208` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x53a20b` | **CBRANCH** | `` | `(ram, 0x53a213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x53a20e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 199 | `0x53a20e` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x53a20e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x53a213` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x53a213` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x53a216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000142, 4), (register, 0x...` | Store value to memory address |
| 204 | `0x53a216` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x53a216` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x53a216` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x53a218` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 208 | `0x53a218` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x53a218` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x53a21d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x53a21d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| 212 | `0x53a21d` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x53a220` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x53a222` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x53a225` | **CBRANCH** | `` | `(ram, 0x53a22d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x53a228` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 217 | `0x53a228` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53a228` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x53a22d` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x53a22d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x53a231` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x53a233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4), (stack, 0x10, 4)` | Store value to memory address |
| 223 | `0x53a233` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x53a233` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x53a233` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x53a235` | **CBRANCH** | `` | `(ram, 0x53a23d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x53a238` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 228 | `0x53a238` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x53a238` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x53a23d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 231 | `0x53a23d` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x53a23d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x53a23f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 1)` | Sign-extend integer to a larger bit-width |
| 234 | `0x53a23f` | **CAST** | `(unique, 0x1000014e, 1)` | `(stack, 0x20, 1)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x53a244` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 236 | `0x53a247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| 237 | `0x53a247` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x53a247` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x53a252` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xb728e0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 240 | `0x53a252` | **CBRANCH** | `` | `(ram, 0x53a256, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x53a254` | **SUBPIECE** | `(register, 0x0, 1)` | `(ram, 0xb728e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 242 | `0x53a256` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x53a256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 244 | `0x53a256` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x20, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x53a256` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53a256` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x53a25b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x53a261` | **CALL** | `` | `(ram, 0x539360, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 249 | `0x53a261` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x53a261` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x53a266` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 252 | `0x53a266` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x53a267` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 254 | `0x53a267` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x53a26a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 256 | `0x53a26a` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 257 | `0x53a26a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 258 | `0x53a26a` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 259 | `0x53a26a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 260 | `0x53a26a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |