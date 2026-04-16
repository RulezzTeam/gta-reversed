# P-code Listing: `FUN_007af123`

> **Function:** `FUN_007af123` | **Entry:** `0x7af123` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7af12e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7af130` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 2 | `0x7af130` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7af13c` | **CBRANCH** | `` | `(ram, 0x7af2e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7af142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7af142` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7af147` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer division |
| | | | | | |
| 7 | `0x7af14b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7af150` | **CBRANCH** | `` | `(ram, 0x7af2cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7af156` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7af161` | **BRANCH** | `` | `(ram, 0x7af169, 1)` | Unconditional jump to target address |
| 11 | `0x7af161` | **COPY** | `(unique, 0x100000ed, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 12 | `0x7af161` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7af169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7af169` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ed, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7af169` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000f1, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7af169` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7af169` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7af16f` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x7af16f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x7af16f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7af172` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x7af172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7af172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7af175` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7af175` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7af175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7af175` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7af178` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 29 | `0x7af178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7af178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7af17b` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x7af17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7af17b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7af17e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x7af184` | **CBRANCH** | `` | `(ram, 0x7af2b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7af18a` | **INT_NOTEQUAL** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7af18c` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 38 | `0x7af18c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7af18c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7af18f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 41 | `0x7af18f` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 42 | `0x7af18f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 43 | `0x7af18f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7af192` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 45 | `0x7af192` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7af194` | **CBRANCH** | `` | `(ram, 0x7af1e5, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7af194` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000f5, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7af194` | **MULTIEQUAL** | `(unique, 0x100000de, 4)` | `(unique, 0x100000f9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7af194` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 50 | `0x7af194` | **COPY** | `(unique, 0x100000f9, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7af19e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7af19e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7af1a1` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x100000de, 4), (unique, 0x17200, 4)` | Integer addition |
| 54 | `0x7af1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x7af1a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7af1a7` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x7af1a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7af1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7af1aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x7af1aa` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 61 | `0x7af1aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x7af1aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7af1b0` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 64 | `0x7af1b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7af1b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7af1b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 67 | `0x7af1b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7af1b5` | **CBRANCH** | `` | `(ram, 0x7af1ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7af1b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 70 | `0x7af1ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7af1ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7af1ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7af1be` | **CBRANCH** | `` | `(ram, 0x7af1c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7af1c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 75 | `0x7af1c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7af1c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7af1c8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x1000013d, 4)` | Unsigned integer less-than (<) |
| 78 | `0x7af1c8` | **CBRANCH** | `` | `(ram, 0x7af1d2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7af1c8` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7af1ca` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000141, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 81 | `0x7af1ca` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7af1cd` | **CBRANCH** | `` | `(ram, 0x7af1d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7af1cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 84 | `0x7af1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7af1d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7af1d5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7af1d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 88 | `0x7af1d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7af1d8` | **CBRANCH** | `` | `(ram, 0x7af1dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7af1da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 91 | `0x7af1dd` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100000de, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7af1e0` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 93 | `0x7af1e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 94 | `0x7af1e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x7af1e8` | **CBRANCH** | `` | `(ram, 0x7af2b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7af1f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 97 | `0x7af1f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x7af1f3` | **CBRANCH** | `` | `(ram, 0x7af2b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7af1f3` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 100 | `0x7af1f3` | **COPY** | `(unique, 0x10000109, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x7af1fc` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x7af1fe` | **CBRANCH** | `` | `(ram, 0x7af228, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7af1fe` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7af1fe` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x7af209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7af209` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7af20f` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x100000e7, 4), (unique, 0x17200, 4)` | Integer addition |
| 108 | `0x7af20f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x7af20f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7af212` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x7af212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7af212` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7af215` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x7af215` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 115 | `0x7af215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 116 | `0x7af215` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7af218` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 118 | `0x7af218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x7af218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 120 | `0x7af218` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7af21b` | **CBRANCH** | `` | `(ram, 0x7af220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7af21d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 123 | `0x7af220` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000e7, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x7af223` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x100000e2, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 125 | `0x7af226` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 126 | `0x7af226` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7af228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 128 | `0x7af228` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x7af22b` | **CBRANCH** | `` | `(ram, 0x7af2b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7af231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7af233` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x7af239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7af239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 134 | `0x7af239` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7af23c` | **CBRANCH** | `` | `(ram, 0x7af2b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7af23e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 137 | `0x7af242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7af242` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7af245` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 140 | `0x7af245` | **CBRANCH** | `` | `(ram, 0x7af2b1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7af24a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7af24a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7af24d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7af24f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x7af251` | **CBRANCH** | `` | `(ram, 0x7af26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7af253` | **LOAD** | `(unique, 0x10000155, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7af253` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7af253` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7af259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x7af25b` | **LOAD** | `(unique, 0x10000159, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7af25b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7af25b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7af25e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 154 | `0x7af25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 155 | `0x7af25e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7af25e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x7af260` | **CBRANCH** | `` | `(ram, 0x7af26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7af262` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 159 | `0x7af263` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7af266` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 161 | `0x7af268` | **CBRANCH** | `` | `(ram, 0x7af25e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x7af26a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 163 | `0x7af26a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x7af26c` | **CBRANCH** | `` | `(ram, 0x7af2b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7af26e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7af26e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7af274` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 168 | `0x7af274` | **CBRANCH** | `` | `(ram, 0x7af2b4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7af279` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x7af27b` | **CBRANCH** | `` | `(ram, 0x7af284, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7af27d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 172 | `0x7af282` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 173 | `0x7af282` | **CBRANCH** | `` | `(ram, 0x7af287, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7af284` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 175 | `0x7af287` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7af289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x7af28b` | **CBRANCH** | `` | `(ram, 0x7af2b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7af28f` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 179 | `0x7af292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7af292` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7af292` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7af292` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x7af298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7af298` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x7af29b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 186 | `0x7af29b` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 187 | `0x7af29b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 188 | `0x7af29b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7af29e` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 190 | `0x7af29e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 191 | `0x7af29e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 192 | `0x7af29e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7af2a1` | **CBRANCH** | `` | `(ram, 0x7af2a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7af2a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 195 | `0x7af2a6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 196 | `0x7af2a7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 197 | `0x7af2aa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 198 | `0x7af2ad` | **CBRANCH** | `` | `(ram, 0x7af292, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7af2b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 200 | `0x7af2b9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 201 | `0x7af2bc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 202 | `0x7af2bf` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7af2c2` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer subtraction |
| 204 | `0x7af2c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x7af2c5` | **CBRANCH** | `` | `(ram, 0x7af163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7af2cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x7af2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x7af2d3` | **CBRANCH** | `` | `(ram, 0x7af2e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7af2d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x7af2d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 211 | `0x7af2d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x7af2d8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x7af2dc` | **CBRANCH** | `` | `(ram, 0x7af2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x7af2de` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x7af2df` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 216 | `0x7af2e1` | **CBRANCH** | `` | `(ram, 0x7af2d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7af2e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 218 | `0x7af2e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7af2e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x7af2e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_DIV** | Unsigned integer division |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |