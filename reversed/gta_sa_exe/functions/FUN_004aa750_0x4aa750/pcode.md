# P-code Listing: `FUN_004aa750`

> **Function:** `FUN_004aa750` | **Entry:** `0x4aa750` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004dcf20` | `0x4dcf20` | — | [method.md](../FUN_004dcf20_0x4dcf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa762` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x4aa762` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x4aa762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4aa765` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x4aa765` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4aa768` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x4aa768` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 7 | `0x4aa768` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4aa76d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4aa76d` | **CBRANCH** | `` | `(ram, 0x4aa76f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4aa76d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x4aa76d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x4aa76d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x4aa76d` | **BRANCH** | `` | `(ram, 0x4aa76d, 1)` | Unconditional jump to target address |
| 14 | `0x4aa76d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4aa76d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4aa76d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4aa76d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4aa76d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4aa76d` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 20 | `0x4aa76d` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4aa76f` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 22 | `0x4aa76f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4aa76f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4aa774` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 25 | `0x4aa777` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 26 | `0x4aa777` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 27 | `0x4aa777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4aa77f` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 29 | `0x4aa782` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 30 | `0x4aa782` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x4aa782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4aa785` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 33 | `0x4aa785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x4aa785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4aa789` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 36 | `0x4aa789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x4aa789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4aa78d` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 39 | `0x4aa78d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4aa78d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4aa791` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 42 | `0x4aa791` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x4aa791` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4aa795` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 45 | `0x4aa795` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e8, 2)` | Store value to memory address |
| 46 | `0x4aa795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4aa799` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 48 | `0x4aa799` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3e8, 2)` | Store value to memory address |
| 49 | `0x4aa799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4aa79d` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 51 | `0x4aa79d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x4aa79d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4aa7a0` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 54 | `0x4aa7a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x4aa7a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4aa7a3` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 57 | `0x4aa7a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x4aa7a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4aa7a6` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x62, 4)` | Integer addition |
| 60 | `0x4aa7a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 61 | `0x4aa7a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4aa7a9` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 63 | `0x4aa7a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x4aa7a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4aa7ac` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 66 | `0x4aa7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4aa7ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x4aa7ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4aa7af` | **CBRANCH** | `` | `(ram, 0x4aa7d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4aa7b4` | **CALL** | `(unique, 0x100000f8, 4)` | `(ram, 0x72f420, 8), (const, 0x14, 4), (const, 0x0, 4)` | Direct function call |
| 71 | `0x4aa7b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4aa7bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x4aa7be` | **CBRANCH** | `` | `(ram, 0x4aa7c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4aa7c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x4aa7c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4aa7c5` | **BRANCH** | `` | `(ram, 0x4aa7c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x4aa7c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4aa7c9` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 79 | `0x4aa7c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 80 | `0x4aa7c9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4aa7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4aa7cc` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 83 | `0x4aa7cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4aa7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4aa7cf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 86 | `0x4aa7cf` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 87 | `0x4aa7cf` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4aa7d4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x4aa7d4` | **CBRANCH** | `` | `(ram, 0x4aa7d6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4aa7d4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 91 | `0x4aa7d4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x4aa7d4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 93 | `0x4aa7d4` | **BRANCH** | `` | `(ram, 0x4aa7d4, 1)` | Unconditional jump to target address |
| 94 | `0x4aa7d4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4aa7d4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4aa7d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4aa7d4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4aa7d4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4aa7d4` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 100 | `0x4aa7d4` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4aa7d8` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 102 | `0x4aa7d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4aa7d8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x4aa7d8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4aa7d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4aa7dc` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 107 | `0x4aa7e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 108 | `0x4aa7e5` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 109 | `0x4aa7e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 110 | `0x4aa7e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4aa7e8` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 112 | `0x4aa7e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x4aa7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4aa7f0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 115 | `0x4aa7f0` | **CBRANCH** | `` | `(ram, 0x4aa81f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4aa7f2` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 117 | `0x4aa7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4aa7f2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4aa7f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4aa7f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x4aa7f5` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 122 | `0x4aa7f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 123 | `0x4aa7f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4aa7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x4aa7fa` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 126 | `0x4aa7fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4aa7fa` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 128 | `0x4aa7fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4aa7fd` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 130 | `0x4aa7fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4aa7fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4aa800` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 133 | `0x4aa800` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 134 | `0x4aa800` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 135 | `0x4aa800` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4aa803` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 137 | `0x4aa803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4aa803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4aa806` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 140 | `0x4aa806` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 141 | `0x4aa806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 142 | `0x4aa806` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4aa809` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 144 | `0x4aa809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x4aa809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4aa80c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x4aa80c` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 148 | `0x4aa80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x4aa80c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4aa80f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x4aa813` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x4aa813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x4aa813` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 154 | `0x4aa813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4aa816` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Integer addition |
| 156 | `0x4aa816` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x4aa816` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 158 | `0x4aa816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4aa81a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 160 | `0x4aa81d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 161 | `0x4aa81d` | **CBRANCH** | `` | `(ram, 0x4aa7f2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x4aa823` | **CALL** | `` | `(ram, 0x4dcf20, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 163 | `0x4aa82b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4aa82e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |