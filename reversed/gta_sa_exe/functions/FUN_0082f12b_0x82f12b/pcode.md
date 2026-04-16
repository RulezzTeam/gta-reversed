# P-code Listing: `FUN_0082f12b`

> **Function:** `FUN_0082f12b` | **Entry:** `0x82f12b` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__store_num` | `0x82f0b2` | — | [method.md](../FID_conflict_store_num_0x82f0b2/method.md) | No |
| `FUN_0082f36b` | `0x82f36b` | — | [method.md](../FUN_0082f36b_0x82f36b/method.md) | No |
| `FUN_00835932` | `0x835932` | — | [method.md](../FUN_00835932_0x835932/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82f05c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1 | `0x82f05c` | **INT_NOTEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x82f062` | **CBRANCH** | `` | `(ram, 0x82f07a, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 3 | `0x82f062` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x82f062` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x82f065` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000019b, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x82f067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x82f069` | **CBRANCH** | `` | `(ram, 0x82f079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82f06b` | **LOAD** | `(unique, 0x100001e9, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x82f06b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x82f06d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| | | | | | |
| 11 | `0x82f06f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x82f06f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x82f06f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x82f071` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000019b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x82f072` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 16 | `0x82f072` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x82f072` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x82f074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x82f07b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x82f131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x82f13a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 1), (const, 0x5b, 1)` | Signed integer less-than (<) |
| 22 | `0x82f13a` | **CBRANCH** | `` | `(ram, 0x82f236, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x82f140` | **CBRANCH** | `` | `(ram, 0x82f2ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82f146` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x82f149` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 1), (const, 0x4e, 1)` | Signed integer less-than (<) |
| 26 | `0x82f149` | **CBRANCH** | `` | `(ram, 0x82f1be, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x82f14b` | **CBRANCH** | `` | `(ram, 0x82f1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82f14d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x82f150` | **CBRANCH** | `` | `(ram, 0x82f1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x82f152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x82f155` | **CBRANCH** | `` | `(ram, 0x82f19b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x82f157` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x42, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x82f158` | **CBRANCH** | `` | `(ram, 0x82f186, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x82f15a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x48, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x82f15d` | **CBRANCH** | `` | `(ram, 0x82f17c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x82f15f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x49, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x82f160` | **CBRANCH** | `` | `(ram, 0x82f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x82f186` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x82f186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x82f186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x82f18c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 42 | `0x82f18c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x82f18c` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 44 | `0x82f18c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x82f18c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x82f19b` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x82f19b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x82f19b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x82f1a1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 50 | `0x82f1a1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x82f1a1` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 52 | `0x82f1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 53 | `0x82f1a1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x82f1a5` | **BRANCH** | `` | `(ram, 0x82f190, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x82f1a7` | **LOAD** | `(unique, 0x100001d5, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 56 | `0x82f1a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x82f1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x25, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x82f1ac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 59 | `0x82f1ac` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x82f1ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 61 | `0x82f1ae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 62 | `0x82f1ae` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x82f1ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 64 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 68 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x82f1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x82f1be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x82f1c1` | **CBRANCH** | `` | `(ram, 0x82f22d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x82f1c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x82f1c5` | **CBRANCH** | `` | `(ram, 0x82f207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x82f1c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x57, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x82f1c9` | **CBRANCH** | `` | `(ram, 0x82f1f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x82f1cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x82f1cc` | **CBRANCH** | `` | `(ram, 0x82f2a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x82f1d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x59, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x82f1d3` | **CBRANCH** | `` | `(ram, 0x82f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x82f1ee` | **CALL** | `` | `(ram, 0x82f0b2, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 83 | `0x82f236` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x82f239` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x6d, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 85 | `0x82f239` | **CBRANCH** | `` | `(ram, 0x82f2d8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x82f23f` | **CBRANCH** | `` | `(ram, 0x82f2ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x82f245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x82f248` | **CBRANCH** | `` | `(ram, 0x82f2bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x82f24a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x82f24b` | **CBRANCH** | `` | `(ram, 0x82f2ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x82f24d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x63, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x82f24e` | **CBRANCH** | `` | `(ram, 0x82f274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x82f250` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x82f251` | **CBRANCH** | `` | `(ram, 0x82f267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x82f253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x82f256` | **CBRANCH** | `` | `(ram, 0x82f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x82f274` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x82f289` | **CALL** | `` | `(ram, 0x82f36b, 8), (stack, 0x4, 4), (register, 0x206, 1)` | Direct function call |
| | | | | | |
| 99 | `0x82f291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 100 | `0x82f291` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x82f294` | **CBRANCH** | `` | `(ram, 0x82f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x82f29a` | **LOAD** | `(unique, 0x100001c1, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 103 | `0x82f29a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x82f29c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 105 | `0x82f29f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 106 | `0x82f29f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x82f29f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x82f2a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 109 | `0x82f2a1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 110 | `0x82f2a1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x82f2a9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x82f2ab` | **BRANCH** | `` | `(ram, 0x82f326, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x82f2ad` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 114 | `0x82f2ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x82f2ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x82f2b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 117 | `0x82f2b3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x82f2b3` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 119 | `0x82f2b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 120 | `0x82f2b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x82f2b7` | **BRANCH** | `` | `(ram, 0x82f190, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x82f2bc` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x82f2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x82f2bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x82f2c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x82f2c2` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 127 | `0x82f2c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 128 | `0x82f2c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x82f2c5` | **BRANCH** | `` | `(ram, 0x82f190, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x82f2d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x82f2db` | **CBRANCH** | `` | `(ram, 0x82f348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x82f2dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x82f2e0` | **CBRANCH** | `` | `(ram, 0x82f33a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x82f2e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x82f2e3` | **CBRANCH** | `` | `(ram, 0x82f318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x82f2e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x79, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x82f2e6` | **CBRANCH** | `` | `(ram, 0x82f308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x82f2e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x82f2e9` | **CBRANCH** | `` | `(ram, 0x82f1b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x82f2ef` | **CALL** | `` | `(ram, 0x835932, 8)` | Direct function call |
| | | | | | |
| 141 | `0x82f2f6` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 142 | `0x82f2f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x82f2f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x82f2f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x82f2f9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 146 | `0x82f2fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 147 | `0x82f2fc` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0x8e3b78, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x82f2fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000192, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x82f303` | **BRANCH** | `` | `(ram, 0x82f190, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x82f318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x82f322` | **CBRANCH** | `` | `(ram, 0x82f336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x82f324` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x82f326` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x82f329` | **CALL** | `` | `(ram, 0x82f36b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 155 | `0x82f336` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x82f338` | **BRANCH** | `` | `(ram, 0x82f326, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x82f348` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x82f348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x82f348` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x82f355` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 161 | `0x82f355` | **CBRANCH** | `` | `(ram, 0x82f35f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x82f357` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 163 | `0x82f357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x82f357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x82f35d` | **BRANCH** | `` | `(ram, 0x82f365, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x82f35f` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 167 | `0x82f35f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x82f35f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x82f365` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |