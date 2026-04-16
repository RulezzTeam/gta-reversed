# P-code Listing: `FUN_0077429f`

> **Function:** `FUN_0077429f` | **Entry:** `0x77429f` | **Total ops:** 127

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_0077429f` | `0x77429f` | — | [method.md](../FUN_0077429f_0x77429f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7742a8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7742aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7742af` | **CBRANCH** | `` | `(ram, 0x7742b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7742b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7742b3` | **BRANCH** | `` | `(ram, 0x7743c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x7742b8` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7742b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7742b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7742bc` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7742be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7742bf` | **CBRANCH** | `` | `(ram, 0x774389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7742c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7742c8` | **CBRANCH** | `` | `(ram, 0x77437e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7742cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7742d0` | **CBRANCH** | `` | `(ram, 0x77435d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7742d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7742d7` | **CBRANCH** | `` | `(ram, 0x774304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7742da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7742db` | **CBRANCH** | `` | `(ram, 0x7742f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7742e5` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 20 | `0x7742f5` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 21 | `0x7742f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7742f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7742f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77429f, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 24 | `0x7742f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7742ff` | **BRANCH** | `` | `(ram, 0x7743bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x774304` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 27 | `0x774304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x774304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x774307` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x774307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x774307` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 32 | `0x774307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x77430b` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x77430b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x77430b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x77430e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x774315` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 38 | `0x77431c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x774321` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x774325` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x774326` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x774328` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x77432d` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x77432f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x774334` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x774336` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x77433b` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x77433d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x774342` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x774344` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x774349` | **BRANCH** | `` | `(ram, 0x774350, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x77434b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x774350` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x774350` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x774352` | **CBRANCH** | `` | `(ram, 0x7743bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x774352` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x774359` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x774359` | **CBRANCH** | `` | `(ram, 0x77435b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x774359` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x774359` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 61 | `0x774359` | **BRANCH** | `` | `(ram, 0x774359, 1)` | Unconditional jump to target address |
| 62 | `0x774359` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x774359` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000de, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x774359` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x774359` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x774359` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x77435d` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x77435d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x77435d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x774360` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x774360` | **CBRANCH** | `` | `(ram, 0x7743bd, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x774362` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x774362` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x774368` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x77436c` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 76 | `0x77436c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x77436c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x77436f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77429f, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 79 | `0x774374` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 80 | `0x774376` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x774377` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x774377` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x774377` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 84 | `0x774377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x77437a` | **CBRANCH** | `` | `(ram, 0x774362, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x774381` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 87 | `0x774381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x774381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x774384` | **BRANCH** | `` | `(ram, 0x7742f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x77438c` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x77438c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x77438c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 93 | `0x77438c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x77438c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x77438c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x774390` | **CBRANCH** | `` | `(ram, 0x7743aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x774395` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x774399` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 99 | `0x774399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x774399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x77439c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77429f, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 102 | `0x7743a1` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x7743a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7743a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7743a4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7743a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7743a8` | **CBRANCH** | `` | `(ram, 0x77438c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7743aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x7743aa` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7743aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x7743ac` | **CBRANCH** | `` | `(ram, 0x7743bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7743b1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7743b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77429f, 8), (register, 0x18, 4), (unique, 0x6c00, 4)` | Direct function call |
| | | | | | |
| 114 | `0x7743bb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 115 | `0x7743c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7743c0` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 117 | `0x7743c0` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 118 | `0x7743c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x7743c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x7743c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7743c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x7743c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 123 | `0x7743c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x7743c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x7743c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x7743c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |