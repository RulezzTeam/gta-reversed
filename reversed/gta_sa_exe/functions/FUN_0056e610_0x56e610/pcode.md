# P-code Listing: `FUN_0056e610`

> **Function:** `FUN_0056e610` | **Entry:** `0x56e610` | **Total ops:** 333

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00559fa0` | `0x559fa0` | — | [method.md](../FUN_00559fa0_0x559fa0/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969174, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x56e61a` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x56e620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x56e620` | **INT_AND** | `(unique, 0x10000118, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x56e627` | **CBRANCH** | `` | `(ram, 0x56e63a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x56e629` | **INT_OR** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 6 | `0x56e635` | **COPY** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x56e63a` | **MULTIEQUAL** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x56e63a` | **MULTIEQUAL** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x56e63c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x56e63c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56e63c` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56e63c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x56e63c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x56e63c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x56e63c` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56e63c` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x56e63c` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56e63c` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56e63c` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x56e644` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 21 | `0x56e644` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x56e644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 23 | `0x56e644` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x56e64c` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x56e657` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba82e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x56e659` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x56e664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x56e666` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x56e671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x56e673` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x56e679` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 32 | `0x56e679` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x56e679` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x56e679` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x56e679` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x56e679` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x56e679` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x56e679` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x56e679` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x56e679` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x56e679` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x56e679` | **COPY** | `(unique, 0x1000016a, 1)` | `(ram, 0xb9b8f2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x56e67e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x56e680` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x56e686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x56e686` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x56e68c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x56e68e` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x56e694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x56e696` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x56e698` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x56e69e` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 53 | `0x56e69e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x56e69e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x56e6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x56e6a6` | **CBRANCH** | `` | `(ram, 0x56e823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x56e6b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70153, 1), (ram, 0xb9b8f2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x56e6b8` | **CBRANCH** | `` | `(ram, 0x56e6d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x56e6bc` | **LOAD** | `(unique, 0x1000015a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x56e6bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x56e6bc` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x56e6c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x56e6c6` | **CBRANCH** | `` | `(ram, 0x56e6cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x56e6c8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x56e6cd` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| 66 | `0x56e6cd` | **MULTIEQUAL** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x56e6ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000173, 4), (register, 0x...` | Store value to memory address |
| 68 | `0x56e6ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x56e6ce` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x56e6ce` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x56e6ce` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x56e6ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x56e6ce` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x56e6d5` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (ram, 0x969174, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (ram, 0xb9b8f1, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x56e6d5` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x56e6d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x56e6d5` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000015e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x56e6de` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Signed integer less-than (<) |
| 94 | `0x56e6de` | **CBRANCH** | `` | `(ram, 0x56e809, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x56e6e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70153, 1), (unique, 0x1000016a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x56e6ea` | **CBRANCH** | `` | `(ram, 0x56e822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x56e702` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x151, 4), (const, 0x0, 4), (...` | Direct function call |
| 98 | `0x56e702` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x56e702` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x56e702` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x56e702` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x56e702` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x56e702` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x56e702` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x56e702` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x56e702` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x56e702` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x56e707` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x56e709` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x6e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x56e70b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x56e712` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (const, 0x190, 4), (...` | Direct function call |
| 112 | `0x56e712` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x56e712` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x56e712` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x56e712` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x56e712` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x56e712` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x56e712` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x56e712` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x56e712` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x56e712` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x56e712` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x56e712` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x56e712` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x56e71c` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 126 | `0x56e71c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x56e71c` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x56e71c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x56e71c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x56e71c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x56e71c` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x56e71c` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x56e71c` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x56e71c` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x56e71c` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x56e726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x56e728` | **CBRANCH** | `` | `(ram, 0x56e754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x56e73a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000134, 4), (const, 0x1,...` | Direct function call |
| 139 | `0x56e73a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x56e73a` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x56e73a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x56e73a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x56e73a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x56e73a` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x56e73a` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x56e73a` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x56e73a` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x56e73a` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x56e73a` | **COPY** | `(unique, 0x10000134, 4)` | `(const, 0x865028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x56e740` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 151 | `0x56e740` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x56e740` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x56e740` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x56e740` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x56e740` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x56e740` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x56e740` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x56e740` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x56e740` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x56e740` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x56e748` | **COPY** | `(ram, 0xb9b8f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x56e74f` | **BRANCH** | `` | `(ram, 0x56e810, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x56e756` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x56e758` | **CALL** | `(unique, 0x10000177, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 165 | `0x56e758` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x56e758` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x56e758` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x56e758` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x56e758` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x56e758` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x56e758` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x56e758` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x56e758` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x56e758` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x56e758` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000177, 10)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x56e75d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 177 | `0x56e768` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 178 | `0x56e76b` | **CBRANCH** | `` | `(ram, 0x56e7a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x56e774` | **CALL** | `` | `(ram, 0x559fa0, 8), (const, 0x15, 4), (const, 0x41c80000, 4)` | Direct function call |
| 180 | `0x56e774` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x56e774` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x56e774` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x56e774` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x56e774` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x56e774` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x56e774` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x56e774` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x56e774` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x56e774` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x56e782` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x15, 4), (c...` | Direct function call |
| 191 | `0x56e782` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x56e782` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x56e782` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x56e782` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x56e782` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x56e782` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x56e782` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x56e782` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x56e782` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x56e782` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x56e78f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x56e791` | **COPY** | `(unique, 0x10000124, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x56e793` | **CBRANCH** | `` | `(ram, 0x56e7a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x56e795` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x56e795` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x56e795` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000162, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 207 | `0x56e79b` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Integer addition |
| | | | | | |
| 208 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (ram, 0x969174, 1), (ram, 0x969174, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (ram, 0xb9b8f1, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x56e7a4` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x56e7a4` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000125, 1), (unique, 0x10000124, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x56e7a6` | **CALL** | `(unique, 0x10000181, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 220 | `0x56e7a6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x56e7a6` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x56e7a6` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x56e7a6` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x56e7a6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000181, 10)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x56e7ab` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 232 | `0x56e7b6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 233 | `0x56e7b9` | **CBRANCH** | `` | `(ram, 0x56e7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x56e7c3` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x56e7c3` | **INT_ZEXT** | `(register, 0x8, 2)` | `(ram, 0xb9b8f1, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x56e7c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x56e7c3` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000166, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 238 | `0x56e7ca` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (unique, 0x1000018b, 2)` | Signed integer less-than-or-equal (<=) |
| 239 | `0x56e7ca` | **CBRANCH** | `` | `(ram, 0x56e7d0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 240 | `0x56e7ca` | **CAST** | `(unique, 0x1000018b, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x56e7cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x56e7ce` | **CBRANCH** | `` | `(ram, 0x56e7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x56e7d7` | **CALL** | `` | `(ram, 0x559fa0, 8), (const, 0x17, 4), (const, 0x41c80000, 4)` | Direct function call |
| 244 | `0x56e7d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x56e7d7` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x56e7d7` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x56e7d7` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x56e7e5` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x0, 4), (const, 0x17, 4), (c...` | Direct function call |
| 255 | `0x56e7e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x56e7e5` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x56e7e5` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x56e7e5` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x56e7ed` | **BRANCH** | `` | `(ram, 0x56e810, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x56e7f1` | **CBRANCH** | `` | `(ram, 0x56e810, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 267 | `0x56e7f1` | **BOOL_NEGATE** | `(unique, 0x10000126, 1)` | `(unique, 0x10000123, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 268 | `0x56e7f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x56e7f5` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 270 | `0x56e7f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x56e7f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x56e7fb` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x56e801` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 274 | `0x56e801` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 275 | `0x56e801` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56e801` | **INDIRECT** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56e801` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x56e801` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x56e801` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x56e801` | **INDIRECT** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x56e801` | **INDIRECT** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56e801` | **INDIRECT** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x56e801` | **INDIRECT** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x56e801` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x56e801` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x56e807` | **BRANCH** | `` | `(ram, 0x56e810, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x56e809` | **COPY** | `(ram, 0xb9b8f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x56e810` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x56e810` | **MULTIEQUAL** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (ram, 0x969174, 1), (ram, 0x969174, 1...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (ram, 0xb9b8f1, 1), (ram, 0xb9b8f1, 1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x56e810` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x56e815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70153, 1), (ram, 0xb9b8f2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x56e81b` | **CBRANCH** | `` | `(ram, 0x56e822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x56e81d` | **COPY** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x56e823` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x56e823` | **MULTIEQUAL** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1), (ram, 0x969174, 1), (ram, 0x969174, 1...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1), (ram, 0xb9b8f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1), (ram, 0xb9b8f1, 1), (ram, 0xb9b8f1, 1...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1), (ram, 0xb9b8f2, 1...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4), (ram, 0xb9b8f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x56e823` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x56e824` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 312 | `0x56e824` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 313 | `0x56e824` | **COPY** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1)` | Direct copy/assignment of a value |
| 314 | `0x56e824` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 315 | `0x56e824` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 316 | `0x56e824` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 317 | `0x56e824` | **COPY** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1)` | Direct copy/assignment of a value |
| 318 | `0x56e824` | **COPY** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1)` | Direct copy/assignment of a value |
| 319 | `0x56e824` | **COPY** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1)` | Direct copy/assignment of a value |
| 320 | `0x56e824` | **COPY** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4)` | Direct copy/assignment of a value |
| 321 | `0x56e824` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 322 | `0x56e824` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 323 | `0x56e824` | **COPY** | `(ram, 0x969174, 1)` | `(ram, 0x969174, 1)` | Direct copy/assignment of a value |
| 324 | `0x56e824` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 325 | `0x56e824` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 326 | `0x56e824` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 327 | `0x56e824` | **COPY** | `(ram, 0xb9b8f0, 1)` | `(ram, 0xb9b8f0, 1)` | Direct copy/assignment of a value |
| 328 | `0x56e824` | **COPY** | `(ram, 0xb9b8f1, 1)` | `(ram, 0xb9b8f1, 1)` | Direct copy/assignment of a value |
| 329 | `0x56e824` | **COPY** | `(ram, 0xb9b8f2, 1)` | `(ram, 0xb9b8f2, 1)` | Direct copy/assignment of a value |
| 330 | `0x56e824` | **COPY** | `(ram, 0xb9b8f4, 4)` | `(ram, 0xb9b8f4, 4)` | Direct copy/assignment of a value |
| 331 | `0x56e824` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| 332 | `0x56e824` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |